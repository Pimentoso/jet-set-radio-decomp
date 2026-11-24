/* Straight-line functions with calls and guards (batch gen_eb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o71_uchar { char p[0x71]; unsigned char v; };
struct o74_float { char p[0x74]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
int FUN_8c0143b8(void);
int FUN_8c014418(void);
int FUN_8c014434(void);
int FUN_8c0a861c(int, float);
int FUN_8c0a86b4(int, int);
int FUN_8c0a9600(int);
int FUN_8c0c2c60(void);
float FUN_8c0c35b8(int);
int FUN_8c0c5dc0(void);
int FUN_8c0ca8a4(int, float);
int FUN_8c0cbb24(void);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
int FUN_8c27e730(void);
int FUN_8c27e74e(void);
int FUN_8c29496c(int, int);
int FUN_8c29b180(void);
int FUN_8c29b3d0(int);
int FUN_8c29b906(int);
int FUN_8c29c5fe(int);
int FUN_8c2a5826(void);
int buIsFormat(int);
int gdFsGetDrvStat(void);
int gdFsGetStat(int);
int gdFsGetSysHn(void);
int gdFsReqDrvStat(void);
int get_vmstime(int, int);
int jtTranslate(float, float, float);
int memset(int, int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njSubVector(int, int);
int njUserInit(int, int, int, int);
int pdExecPeripheralServer(void);
int set_file_info(int, int, int, int);
int syBtExit(void);
int thunk_FUN_8c21f444(int);
int thunk_mwRnaSetPlaySw(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int vmsfs_findnext_ex(int a4, int a5, int a6);
int FUN_8c0a8820(int a4);
int mainInit(int a4, int a5, int a6, int a7);
int adxt_stat_prep(int a4, int a5, int a6, int a7);
float FUN_8c0486d0(int a4);

int vmsfs_findnext_ex(int a4, int a5, int a6)
{
    int stk[13];

    register int R2;
    register int R3;
    register int R7;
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
    v0_5 = a4;
    v0_6 = a5;
    v0_7 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    *(unsigned int *)(((int)stk + 4)) = (v0_5 * 0x148);
    v0_1 = (v0_5);
    v0_2 = (((v0_5 * 0x148) + 0x8C3407F8));
    v0_0 = (v0_7);
    if (((*(signed char *)((((v0_5 * 0x148) + 0x8C3407F8) + 0x2))) == 0)) goto L_8C29326E;
    v0_3 = (vmsio_isready(v0_1)) != 0;
    if (v0_3) goto L_8C293258;
    vmsfs_unmount(v0_1);
    L_8C29326E:;
    v0_1 = (0xFFFFFF01);
    L_8C293350:;
    return v0_1;
    L_8C293258:;
    v0_3 = (vmsio_ismount(v0_1)) == 0;
    if (v0_3) goto L_8C29326E;
    if (((*(signed char *)((((*(int *)(((int)stk + 4))) + 0x8C3407F8) + 0x8))) != 0)) goto L_8C293274;
    goto L_8C29326E;
    L_8C293274:;
    v0_3 = (int)(buIsFormat(v0_1)) >= 0;
    if (v0_3) goto L_8C293284;
    v0_1 = (0xFFFFFF03);
    goto L_8C293350;
    L_8C293284:;
    v0_6 = *(int *)((v0_2 + 0x18));
    v0_5 = (FUN_8c29496c(v0_1, (*(int *)((v0_2 + 0x18)))));
    v0_3 = (0x0);
    v0_4 = (0x0);
    v0_1 = (0x1);
    v0_5 = v0_5;
    v0_6 = (v0_6);
    L_8C2932E0:;
    if (!(((int)v0_6 < (int)(*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x30)))))) goto L_8C2932E8;
    *(unsigned int *)((v0_2 + 0x18)) = ((*(int *)((v0_2 + 0x18))) + 0x1);
    v0_8 = *(signed char *)((v0_5 + 0x0));
    v0_7 = ((unsigned char)v0_8);
    R7 = (v0_8);
    if (((unsigned char)v0_8 == 51)) goto L_8C2932AE;
    if ((v0_7 != 0xCC)) goto L_8C2932DC;
    goto L_8C2932AE;
    L_8C2932E8:;
    if ((v0_4 != 0)) goto L_8C2932F2;
    v0_1 = (0xFFFFFF05);
    goto L_8C293350;
    L_8C2932F2:;
    v0_6 = *(int *)(((int)stk + 0));
    v0_4 = ((v0_6 + 0xC));
    v0_6 = (v0_6);
    v0_7 = ((v0_5 + 0x4));
    L_8C293304:;
    if (((unsigned int)v0_6 < (unsigned int)v0_4)) goto L_8C2932FE;
    *(unsigned char *)((v0_4 + 0x0)) = v0_3;
    set_file_info(v0_5, (((int)stk + 0) + 0x8), v0_7, R7);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)(((int)stk + 48))) * ((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x2C))) + 0x1));
    *(unsigned short *)((v0_0 + 0x4)) = (*(int *)(((int)stk + 48)));
    *(unsigned char *)((v0_0 + 0x6)) = (*(signed char *)(((int)stk + 12)));
    *(unsigned char *)((v0_0 + 0x7)) = (*(signed char *)(((int)stk + 18)));
    *(unsigned short *)((v0_0 + 0x8)) = (*(short *)(((int)stk + 16)));
    if (((*(int *)(((int)stk + 12))) != 0xCC)) goto L_8C29333E;
    v0_1 = (v0_1);
    L_8C293340:;
    *(unsigned char *)((v0_0 + 0x6)) = v0_1;
    get_vmstime((v0_0 + 0xA), (((int)stk + 0) + 0x28));
    v0_1 = (0x0);
    goto L_8C293350;
    L_8C29333E:;
    v0_1 = (v0_3);
    goto L_8C293340;
    L_8C2932FE:;
    *(unsigned char *)((v0_6 + 0x0)) = (*(signed char *)((v0_7 + 0x0)));
    v0_6 = ((v0_6 + 0x1));
    v0_7 = ((v0_7 + 0x1));
    goto L_8C293304;
    L_8C2932AE:;
    v0_4 = (v0_1);
    goto L_8C2932E8;
    L_8C2932DC:;
    v0_5 = ((v0_5 + 0x20));
    v0_6 = ((v0_6 + 0x1));
    goto L_8C2932E0;
}

int FUN_8c0a8820(int a4)
{
    int stk[3];
    register int t1;
    register int t3;
    register float u7;
    register float u8;
    register float u9;
    register float u11;
    register float u12;
    register float t13;
    register int t15;
    register int t16;
    register int t21;
    register int t23;
    register int t28;
    register int t33;
    register int t38;
    register int t40;

    t1 = (((struct oD4_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t3 = *(int *)((t1 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t1 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t1 + 0x8)));
    njSubVector(((int)stk + 0), (((((struct o6C_int *)(a4))->v)) + 0x6C));
    u7 = (((struct o4_float *)(((int)stk + 0)))->v);
    u8 = *(float *)(((int)stk + 0));
    u9 = (((struct o8_float *)(((int)stk + 0)))->v);
    u11 = (u7 * u7);
    u12 = (u9 * u9);
    t13 = FUN_8c104fac(((((u8 * u8)) + u11) + u12));
    FUN_8c0a861c(a4, t13);
    t15 = FUN_8c0a86b4(a4, ((int)stk + 0));
    t16 = 0x0;
    if (t15 != 0) {
        t16 = 0x1;
    }
    FUN_8c105520((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0));
    t21 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oCC_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xCC) + 0x4)) = t21;
    *(unsigned int *)(((a4 + 0xCC) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t23 = (((struct o6C_int *)(a4))->v);
    (((struct o6C_float *)(t23))->v) = ((((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) * ((((struct o84_float *)(t23))->v)))) + ((((struct o6C_float *)(t23))->v)));
    t28 = (((struct o6C_int *)(a4))->v);
    (((struct o70_float *)(t28))->v) = (((((((struct o4_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(t28))->v)))) + ((((struct o70_float *)(t28))->v)));
    t33 = (((struct o6C_int *)(a4))->v);
    (((struct o74_float *)(t33))->v) = (((((((struct o8_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(t33))->v)))) + ((((struct o74_float *)(t33))->v)));
    t38 = (((struct o6C_int *)(a4))->v);
    t40 = *(int *)(((t38 + 0x6C) + 0x4));
    (((struct oA4_uint *)(a4))->v) = ((((struct o6C_int *)(t38))->v));
    *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t40;
    *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)(((t38 + 0x6C) + 0x8)));
    FUN_8c0a9600(a4);
    return t16;
}

int mainInit(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;

    (((struct o8_uint *)0x8C2EB980)->v) = 0x0;
    (((struct o0_uint *)0x8C2EB980)->v) = 0x0;
    (((struct o4_uint *)0x8C2EB980)->v) = 0x0;
    njUserInit(0x8C2EB980, a5, a6, a7);
    (((struct o8_uint *)0x8C2EB980)->v) = 0x1;
    t3 = 0x8C2EB988;
    for (;;) {
        if ((((((struct o4_int *)0x8C2EB980)->v)) == 0) && (t0 = (((struct o0_int *)0x8C2EB980)->v), t0 == 0)) {
            t4 = FUN_8c0143b8();
            if ((int)t4 >= 0) {
                t4 = FUN_8c0cbb24();
                if (t4 == 0) {
                    t4 = FUN_8c0c5dc0();
                    if (t4 == 0) {
                        FUN_8c27e730();
                    }
                    if (((((struct oC_int *)0x8C2EB980)->v)) != 0) {
                        FUN_8c27e74e();
                    }
                    pdExecPeripheralServer();
                    t4 = gdFsGetDrvStat();
                    if (t4 == 6) {
                        t3 = 0x8C2EB980;
                        *(unsigned int *)((t3 + 0x0)) = 0x1;
                    }
                    continue;
                }
                break;
            }
            break;
        }
        break;
    }
    t0 = FUN_8c0cbb24();
    if ((t0 != 0) && ((t1 = (((struct o0_int *)0x8C2EB980)->v), t1 == 0) && (t2 = (((struct o4_int *)0x8C2EB980)->v), t2 == 0))) {
        FUN_8c014434();
        for (;;) {
            gdFsReqDrvStat();
            t0 = gdFsGetSysHn();
            for (;;) {
                t1 = gdFsGetStat(t0);
                if (t1 == 1) {
                    break;
                }
            }
            t0 = gdFsGetDrvStat();
            if (t0 != 6) {
                if ((unsigned int)0x1 >= (unsigned int)(t0 - 1)) {
                    break;
                }
                continue;
            }
            FUN_8c014418();
            return (syBtExit());
        }
        FUN_8c2a5826();
    }
    FUN_8c014418();
    return (syBtExit());
}

int adxt_stat_prep(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t1;
    register int t11;
    register int t7;
    register int t10;
    register int t25;
    register int t45;
    register int t26;
    register int t27;
    register int t41;
    register int t29;
    register int t30;
    register int t31;
    register int t34;
    register int t40;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0x4)));
    t1 = *(int *)((a4 + 0xC));
    *(unsigned int *)(((int)stk + 4)) = (thunk_FUN_8c21f444(t1));
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c29b180());
    t11 = 0;
    if ((int)(*(int *)(((int)stk + 4))) < (int)((((struct o48_int *)(a4))->v))) {
        t7 = FUN_8c29b906((*(int *)(((int)stk + 0))));
        if ((int)(*(int *)(((int)stk + 8))) > (int)t7) {
            t10 = FUN_8c29b3d0((*(int *)((a4 + 0x4))));
            if (t10 == 3) {
                t11 = 1;
            }
        } else {
            t11 = 1;
        }
    } else {
        t11 = 1;
    }
    if (t11) {
        if ((*(signed char *)((a4 + 0x70))) == 0) {
            if ((*(signed char *)((a4 + 0x72))) == 0) {
                thunk_mwRnaSetPlaySw(t1, 0x1);
            }
            *(unsigned char *)((a4 + 0x1)) = 0x3;
        }
        (((struct o71_uchar *)(a4))->v) = 0x1;
    }
    t25 = FUN_8c29b3d0((*(int *)((a4 + 0x4))));
    t45 = t25;
    if (t25 == 3) {
        t26 = FUN_8c29c5fe(a4);
        t27 = (((struct o48_int *)(a4))->v);
        t41 = 0x48;
        if ((int)t26 > 0) {
            t29 = (a4 + 0x18);
            t30 = 0x0;
            for (;;) {
                t31 = *(int *)((t29 + 0x0));
                t29 = (t29 + 0x4);
                t34 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t31 + 0x0))) + 0x18)))))(t31, 0x0, ((t27 * t26) << 1), (((int)stk + 0) + 0xC), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                memset((*(int *)(((int)stk + 12))), 0x0, (*(int *)(((int)stk + 16))));
                t40 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t31 + 0x0))) + 0x20)))))(t31, 0x1, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t30 = (t30 + 0x1);
                if ((int)t30 >= (int)t26) {
                    break;
                }
            }
            t41 = t40;
        }
        t45 = t41;
    }
    return t45;
}

float FUN_8c0486d0(int a4)
{

    register int R2;
    register int R5;
    register int R6;
    register int R7;
    register int R12;
    register int R13;
    register float F0;
    register float F1;
    register float F4;
    register float F5;
    register float F6;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_0 = a4;
    v0_2 = *(int *)(((v0_0 << 2) + 0x8C1BBDE0));
    v0_4 = (0x8C1BBDE0);
    v0_1 = (v0_2);
    v0_0 = ((v0_0 << 2));
    if ((v0_2 == 0)) goto L_8C048790;
    v0_2 = (0xFFFFFFFE);
    v0_3 = (v0_0);
    L_8C04878A:;
    v0_5 = *(int *)((v0_1 + 0x0));
    v0_4 = (v0_5);
    if (!(((int)v0_5 > (int)v0_2))) goto L_8C048790;
    FUN_8c0c2c60();
    v0_5 = *(int *)((v0_3 + 0x8C180C00));
    v0_4 = (v0_5);
    if ((v0_5 == 0)) goto L_8C048710;
    v0_4 = (((int (*)(int, int, int, int, float, float, float))(v0_4))(v0_0, R5, R6, R7, ((((struct o4_float *)(v0_1))->v)), ((((struct oC_float *)(v0_1))->v)), F6)) != 0;
    if (v0_4) goto L_8C048710;
    v0_1 = ((v0_1 + 0x28));
    goto L_8C04878A;
    L_8C048790:;
    return F0;
    L_8C048710:;
    if (((int)(*(int *)((v0_1 + 0x0))) >= 0)) goto L_8C04871A;
    v0_1 = ((v0_1 + 0x28));
    goto L_8C04878A;
    L_8C04871A:;
    v0_5 = *(int *)((v0_1 + 0x0));
    v0_4 = (v0_5);
    F0 = ((FUN_8c0c35b8((v0_1 + 0x4))));
    if (((int)v0_5 < 0)) goto L_8C048746;
    R12 = ((*(int *)(((v0_4 << 2) + 0x8C1BC3FC))));
    R13 = ((*(int *)(((v0_4 << 2) + 0x8C1BC230))));
    v0_4 = ((v0_4 << 2));
    if (((*(float *)(((v0_3 + 0x8C180D70) + 0x0))) > F0)) goto L_8C048746;
    R12 = ((*(int *)((v0_4 + 0x8C1BC794))));
    R13 = ((*(int *)((v0_4 + 0x8C1BC5C8))));
    L_8C048746:;
    njSetTexture(R12);
    njPushMatrix(0x0);
    jtTranslate(((((struct o4_float *)(v0_1))->v)), ((((struct o8_float *)(v0_1))->v)), ((((struct oC_float *)(v0_1))->v)));
    njRotateXYZ(0x0, (*(int *)((v0_1 + 0x10))), (*(int *)((v0_1 + 0x14))), (*(int *)((v0_1 + 0x18))));
    FUN_8c0ca8a4(R13, (*(float *)(((v0_3 + 0x8C180CB8) + 0x0))));
    njPopMatrix(0x1);
    v0_1 = ((v0_1 + 0x28));
    goto L_8C04878A;
}
