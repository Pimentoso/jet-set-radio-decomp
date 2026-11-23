/* Straight-line functions with calls and guards (batch gen_cj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o72_uchar { char p[0x72]; unsigned char v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
int FUN_8c02d5bc(int);
int FUN_8c0423cc(void);
int FUN_8c0423dc(void);
int FUN_8c0b30a8(void);
int FUN_8c0b3308(void);
int FUN_8c0b37c0(void);
int FUN_8c0b408c(int);
int FUN_8c0c5c90(void);
int FUN_8c0c5dc0(void);
int FUN_8c0dac54(int);
int FUN_8c0fda7c(void);
int FUN_8c0fdab4(void);
int FUN_8c28eb40(int);
int FUN_8c29c522(int);
int _jtActionGet(int);
int kmiWriteRegister(int, int);
int mwRnaAdjustBuf(int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaGetSfreq(int);
int mwlRnaAddRdPos(int, int, int, int);
int syFree(void);
int thunk_FUN_8c059d28_8c09b5ec(void);
int thunk_mwRnaSetPlaySw(int, int);
int FUN_8c0da0ac(void);
int kmSetCheapShadowMode(int a4);
int mwRnaSetBitPerSmpl(int a4, int a5, int a6, int a7);
int ADXT_Pause(int a4, int a5);
int FUN_8c09b584(int a4);
int mwRnaSetOutVol(int a4, int a5, int a6, int a7);
int FUN_8c0143b8(void);
int mwRnaGetTime(int a4, int a5, int a6, int a7);
int send_message_in_current_mode(int a4);
int FUN_8c02ec9c(void);
int FUN_8c02ed10(void);
int FUN_8c0ef8b8(void);

int FUN_8c0da0ac(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)0x8C2CBB20;
    t1 = 0x8C2CBB20;
    if (t0 != 0) {
        t2 = t0;
        for (;;) {
            t3 = (((struct oBC_int *)(t2))->v);
            t4 = (((struct oAC_int *)(t2))->v);
            if (t4 != 0) {
                FUN_8c0dac54(t4);
            }
            t4 = (((struct oB8_int *)(t2))->v);
            if (t4 != 0) {
                (((struct oBC_uint *)(t4))->v) = ((((struct oBC_int *)(t2))->v));
                t4 = (((struct oBC_int *)(t2))->v);
                if (t4 != 0) {
                    (((struct oB8_uint *)(t4))->v) = ((((struct oB8_int *)(t2))->v));
                }
            } else {
                *(unsigned int *)0x8C2CBB20 = ((((struct oBC_int *)(t2))->v));
                t4 = (((struct oBC_int *)(t2))->v);
                if (t4 != 0) {
                    (((struct oB8_uint *)(t4))->v) = 0x0;
                }
            }
            t0 = syFree();
            t2 = t3;
            if (t3 == 0) {
                break;
            }
        }
        t1 = t0;
    }
    return t1;
}

int kmSetCheapShadowMode(int a4)
{
    if ((int)a4 < 0) {
        *(unsigned int *)0x8C2AADA0 = 0x1;
    } else {
        *(unsigned int *)0x8C2AADA0 = 0x0;
    }
    kmiWriteRegister(0x74, (((0x1 - (*(int *)0x8C2AADA0)) << 8) | (unsigned char)a4));
    return 0x0;
}

int mwRnaSetBitPerSmpl(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;

    if (a4 == 0) {
        t0 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        t1 = *(int *)((a4 + 0x28));
        t0 = *(int *)((a4 + 0x8));
        t3 = (t1 * t0);
        if ((int)(t1 * t0) < 0) {
            t3 = ((t1 * t0) + 0x7);
        }
        *(unsigned int *)((a4 + 0x28)) = ((((int)((int)(((t3 >> 1) >> 1) >> 1) / (int)a5)) << 2) << 1);
        t1 = *(int *)((a4 + 0x38));
        t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x2C)))))(t1, a5, a6, a7);
        *(unsigned int *)((a4 + 0x8)) = a5;
    }
    return t0;
}

int ADXT_Pause(int a4, int a5)
{
    int t0;

    t0 = FUN_8c29c522(a4);
    (((struct o72_uchar *)(a4))->v) = a5;
    if ((t0 != 3) && (t0 != 4)) {
        return t0;
    }
    if (a5 == 1) {
        thunk_mwRnaSetPlaySw((*(int *)((a4 + 0xC))), 0x0);
        t0 = 0x7A120;
        for (;;) {
            t0 = (t0 - 0x1);
            if (t0 == 0) {
                break;
            }
        }
        return mwRnaAdjustBuf((*(int *)((a4 + 0xC))));
    }
    return thunk_mwRnaSetPlaySw((*(int *)((a4 + 0xC))), 0x1);
}

int FUN_8c09b584(int a4)
{
    int t0;
    register int t1;

    if ((((((struct o4_int *)0x8C2C7968)->v)) == 0) && (t0 = (((struct o0_int *)0x8C2C7968)->v), t0 == 1)) {
        (((struct o4_uint *)0x8C2C7968)->v) = 0x1;
        FUN_8c0423cc();
        t0 = (thunk_FUN_8c059d28_8c09b5ec());
    } else {
        t1 = (((struct o8_int *)0x8C2C7968)->v);
        t0 = t1;
        if (t1 == 0) {
            t1 = (((struct o0_int *)0x8C2C7968)->v);
            t0 = t1;
            if (t1 == 2) {
                (((struct o8_uint *)0x8C2C7968)->v) = 0x1;
                FUN_8c0423dc();
                t0 = (thunk_FUN_8c059d28_8c09b5ec());
            }
        }
    }
    return t0;
}

int mwRnaSetOutVol(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 == 0) {
        t0 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        t1 = 0x0;
        if ((int)a5 >= 0) {
        } else {
            t2 = a5;
            if ((int)a5 <= (int)0xFFFFFC19) {
                t2 = 0xFFFFFC19;
            }
            t1 = t2;
        }
        t2 = *(int *)((a4 + 0x38));
        t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x34)))))(t2, t1, a6, a7);
        (((struct o60_uint *)(a4))->v) = t1;
        t0 = 0x60;
    }
    return t0;
}

int FUN_8c0143b8(void)
{
    register int t8;

    FUN_8c0b30a8();
    FUN_8c0b3308();
    if ((*(int *)0x8C2EB98C) != 0) {
        FUN_8c0fda7c();
        FUN_8c0b37c0();
        FUN_8c0fdab4();
    }
    t8 = FUN_8c0c5dc0();
    if (t8 != 0) {
        FUN_8c0c5c90();
    }
    return 0x0;
}

int mwRnaGetTime(int a4, int a5, int a6, int a7)
{
    register int t5;

    if (a4 == 0) {
        t5 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        mwlRnaAddRdPos(a4, a5, a6, a7);
        *(unsigned int *)((a5 + 0x0)) = (((((struct o4C_int *)(a4))->v)) - (*(int *)((a4 + 0x34))));
        t5 = mwRnaGetSfreq(a4);
        *(unsigned int *)((a6 + 0x0)) = t5;
    }
    return t5;
}

int send_message_in_current_mode(int a4)
{
    register int t1;
    register int t3;
    register int t0;

    t1 = a4;
    for (;;) {
        if ((*(signed char *)((t1 + 0x0))) == 0) {
            break;
        }
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t0 = (FUN_8c28eb40(t3));
    }
    return t0;
}

int FUN_8c02ec9c(void)
{
    _jtActionGet(0x297);
    return (FUN_8c02ed10());
}

int FUN_8c02ed10(void)
{
    _jtActionGet(0x297);
    return (FUN_8c02d5bc(0xFFFFFFFF));
}

int FUN_8c0ef8b8(void)
{
    register int t0;

    t0 = _jtActionGet(0x8);
    return (FUN_8c0b408c(t0));
}
