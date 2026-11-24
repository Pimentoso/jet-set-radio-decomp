/* Straight-line functions with calls and guards (batch gen_gj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o60_short { char p[0x60]; short v; };
struct o60_ushort { char p[0x60]; unsigned short v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_short { char p[0x68]; short v; };
struct o68_ushort { char p[0x68]; unsigned short v; };
struct o6A_short { char p[0x6A]; short v; };
struct o6A_ushort { char p[0x6A]; unsigned short v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
int ADXB_EndDecode(int);
int ADXB_EvokeDecode(int);
int ADXPD_ExecHndl(int);
int ADXT_Stop(int, int);
int FUN_8c29b3d0(int);
int FUN_8c29b896(int);
int FUN_8c29bf0c(int);
int FUN_8c29da52(int);
int FUN_8c29daba(int);
int adxt_RcvrReplay(int, int);
int gdFsChangeDir(void);
int gdFsClose(int);
int gdFsGetFileSctSize(int, int);
int gdFsOpen(int, int);
int gdFsRead(int, int, int);
int sbExitSystem(void);
int syBtExit(void);
int syTmrCountToMicro(int);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int FUN_8c29d74c(int a4, int a5, int a6, int a7);
int FUN_8c298ac0(int a4, int a5, int a6, int a7);
int FUN_8c2a57bc(int a4, int a5);

int FUN_8c29d74c(int a4, int a5, int a6, int a7)
{
    int stk[7];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_2 = a4;
    v0_0 = *(signed char *)((v0_2 + 0x1));
    v0_5 = syTmrGetCount();
    v0_3 = syTmrDiffCount((*(int *)0x8C2AFD08), v0_5);
    v0_1 = (int)((int)((((int)((int)0xF4240 / (int)(*(int *)((v0_2 + 0x38))))) << 2) << 1) / (int)0xA);
    v0_6 = (int)(syTmrCountToMicro(v0_3)) >= (int)v0_1;
    v0_4 = (v0_1);
    v0_1 = (0x8C29C4F0);
    v0_3 = (v0_0);
    v0_0 = (0x0);
    v0_1 = (v0_2);
    v0_2 = (v0_5);
    if (v0_6) goto L_8C29D798;
    L_8C29D944:;
    return v0_4;
    L_8C29D798:;
    *(unsigned int *)0x8C2AFD08 = v0_2;
    if ((v0_3 != 3)) goto L_8C29D812;
    if (((*(signed char *)((v0_1 + 0x72))) != 0)) goto L_8C29D812;
    v0_2 = (FUN_8c29b3d0((*(int *)((v0_1 + 0x4))))) == 3;
    if (v0_2) goto L_8C29D812;
    v0_4 = FUN_8c29b896((*(int *)((v0_1 + 0x4))));
    v0_2 = (v0_4);
    if ((((((struct o64_int *)(v0_1))->v)) != v0_4)) goto L_8C29D7E2;
    (((struct o68_ushort *)(v0_1))->v) = (((((struct o68_short *)(v0_1))->v)) + 0x1);
    v0_4 = *(int *)((v0_1 + 0x38));
    if (((int)((((struct o68_short *)(v0_1))->v)) <= (int)((v0_4 << 2) + v0_4))) goto L_8C29D7E6;
    (((struct o60_ushort *)(v0_1))->v) = 0xFFFFFFFE;
    L_8C29D7E6:;
    (((struct o64_uint *)(v0_1))->v) = v0_2;
    if ((((((struct o60_short *)(v0_1))->v)) == 0)) goto L_8C29D816;
    v0_4 = *(signed char *)((v0_1 + 0x6D));
    v0_2 = (v0_4);
    if ((v0_4 == 1)) goto L_8C29D802;
    if ((v0_2 != 2)) goto L_8C29D806;
    L_8C29D802:;
    ADXT_Stop(v0_1, R5);
    L_8C29D806:;
    if (((*(signed char *)((v0_1 + 0x6D))) == 0)) goto L_8C29D816;
    (((struct o60_ushort *)(v0_1))->v) = v0_0;
    L_8C29D812:;
    (((struct o68_ushort *)(v0_1))->v) = v0_0;
    L_8C29D816:;
    if (((int)v0_3 < (int)0x1)) goto L_8C29D8BA;
    if (((int)v0_3 > (int)0x3)) goto L_8C29D8BA;
    if (((*(signed char *)((v0_1 + 0x72))) != 0)) goto L_8C29D8BA;
    v0_2 = (FUN_8c29b3d0((*(int *)((v0_1 + 0x4))))) == 3;
    if (v0_2) goto L_8C29D8BA;
    if (((*(int *)((v0_1 + 0x14))) == 0)) goto L_8C29D84C;
    v0_2 = *(int *)((v0_1 + 0x14));
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    v0_2 = ((((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((v0_2 + 0x0))) + 0x24)))))(v0_2, 0x1, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24))));
    L_8C29D84E:;
    if (((int)v0_2 >= (int)0x40)) goto L_8C29D8BA;
    (((struct o6A_ushort *)(v0_1))->v) = (((((struct o6A_short *)(v0_1))->v)) + 0x1);
    if ((v0_3 != 3)) goto L_8C29D876;
    v0_2 = *(int *)((v0_1 + 0x38));
    if (((int)((((struct o6A_short *)(v0_1))->v)) > (int)((v0_2 << 2) + v0_2))) goto L_8C29D888;
    L_8C29D88E:;
    v0_4 = (0x60);
    if ((((((struct o60_short *)(v0_1))->v)) == 0)) goto L_8C29D8BE;
    v0_2 = *(signed char *)((v0_1 + 0x6D));
    v0_4 = (v0_2);
    if ((v0_2 != 1)) goto L_8C29D8A6;
    ADXT_Stop(v0_1, R5);
    L_8C29D8AE:;
    v0_4 = (0x6D);
    if (((*(signed char *)((v0_1 + 0x6D))) == 0)) goto L_8C29D8BE;
    (((struct o60_ushort *)(v0_1))->v) = v0_0;
    L_8C29D8BA:;
    (((struct o6A_ushort *)(v0_1))->v) = v0_0;
    v0_4 = (0x6A);
    L_8C29D8BE:;
    if (((*(int *)((v0_1 + 0x8))) == 0)) goto L_8C29D944;
    v0_2 = FUN_8c29bf0c((*(int *)((v0_1 + 0x8))));
    v0_4 = (v0_2);
    if ((v0_2 != 4)) goto L_8C29D944;
    v0_2 = *(signed char *)((v0_1 + 0x6D));
    v0_4 = (v0_2);
    if ((v0_2 != 1)) goto L_8C29D92C;
    ADXT_Stop(v0_1, R5);
    L_8C29D934:;
    v0_4 = (0x6D);
    if (((*(signed char *)((v0_1 + 0x6D))) == 0)) goto L_8C29D944;
    (((struct o60_ushort *)(v0_1))->v) = v0_0;
    (((struct o6A_ushort *)(v0_1))->v) = v0_0;
    v0_4 = (0x6A);
    goto L_8C29D944;
    L_8C29D92C:;
    if ((v0_4 != 2)) goto L_8C29D934;
    adxt_RcvrReplay(v0_1, R5);
    goto L_8C29D934;
    L_8C29D8A6:;
    if ((v0_4 != 2)) goto L_8C29D8AE;
    adxt_RcvrReplay(v0_1, R5);
    goto L_8C29D8AE;
    L_8C29D888:;
    (((struct o60_ushort *)(v0_1))->v) = 0xFFFFFFFF;
    goto L_8C29D88E;
    L_8C29D876:;
    v0_2 = *(int *)((v0_1 + 0x38));
    if (((int)((((struct o6A_short *)(v0_1))->v)) <= (int)(((v0_2 << 2) + v0_2) << 2))) goto L_8C29D88E;
    goto L_8C29D888;
    L_8C29D84C:;
    v0_2 = (v0_0);
    goto L_8C29D84E;
    L_8C29D7E2:;
    (((struct o68_ushort *)(v0_1))->v) = v0_0;
    goto L_8C29D7E6;
}

int FUN_8c298ac0(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t2;
    register int t5;
    register int t14;
    register int t30;
    register int t18;

    if ((*(int *)((a4 + 0x4))) == 1) {
        t2 = FUN_8c29da52((*(int *)((a4 + 0x8))));
        if (t2 == 0) {
            t5 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o88_int *)(a4))->v))))(((((struct o8C_int *)(a4))->v)), ((a4 + 0x50) + 0x20), ((a4 + 0x50) + 0x24), ((a4 + 0x50) + 0x28), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            ADXB_EvokeDecode(a4);
            *(unsigned int *)((a4 + 0x4)) = 0x2;
        }
    }
    t14 = *(int *)((a4 + 0x4));
    t30 = t14;
    if (t14 == 2) {
        ADXPD_ExecHndl((*(int *)((a4 + 0x8))));
        t18 = FUN_8c29da52((*(int *)((a4 + 0x8))));
        t30 = t18;
        if (t18 == 3) {
            ADXB_EndDecode(a4);
            FUN_8c29daba((*(int *)((a4 + 0x8))));
            t30 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))(((((struct o90_int *)(a4))->v))))(((((struct o94_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            *(unsigned int *)((a4 + 0x4)) = 0x3;
        }
    }
    return t30;
}

int FUN_8c2a57bc(int a4, int a5)
{
    int stk[3];
    register int t2;
    register int t11;
    register int t6;
    register int t18;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    gdFsChangeDir();
    t2 = gdFsOpen((*(int *)(((int)stk + 8))), 0x0);
    t11 = 0xFFFFFFFF;
    if (t2 != 0) {
        gdFsGetFileSctSize(t2, ((int)stk + 0));
        t6 = gdFsRead(t2, (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))));
        t11 = 0x0;
        if (t6 != 0) {
            t11 = 0xFFFFFFFF;
        }
        gdFsClose(t2);
    }
    sbExitSystem();
    if (t11 != 0) {
        syBtExit();
    }
    t18 = ((int (*)(void))((*(int *)(((int)stk + 4)))))();
    return 0x1;
}
