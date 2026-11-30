/* Straight-line functions with calls and guards (batch gen_jf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_float { char p[0xD4]; float v; };
int FUN_8c034f18(void);
int FUN_8c034f74(int);
int FUN_8c03e358(void);
int FUN_8c03e3a0(int, int);
int FUN_8c0422e0(void);
int FUN_8c0422f8(void);
int FUN_8c042310(void);
int FUN_8c05eaa8(int);
int FUN_8c08ba38(int, int, int, int);
int FUN_8c08e164(int, int);
int FUN_8c0ab198(void);
int FUN_8c0b93c4(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0c3df8(int);
int FUN_8c0ca8a4(int, float);
int FUN_8c0ca95c(int, float);
int FUN_8c0ceb18(int, int);
int FUN_8c0df000(int);
int FUN_8c0df04c(int, int);
int FUN_8c0df140(int);
int FUN_8c0df170(int, int);
int FUN_8c0e9e20(void);
int FUN_8c0e9e8c(void);
int FUN_8c236c9a(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int njControl3D(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njScale(int, float, float, float);
int njSetTexture(int);
int njTranslateEx(int);
int thunk_FUN_8c059d28_8c05dce0(int, int);
int vStopPuru2Pack(void);
int FUN_8c0338bc(int a4);
void FUN_8c0ced1c(int a4);
int FUN_8c0315b8(int a4);
int FUN_8c05dbcc(int a4, int a5, int a6, int a7);
void FUN_8c06fe18(int a4);
void FUN_8c08dffc(int a4, int a5);
int FUN_8c0e712c(int a4, int a5, int a6);
float FUN_8c0def20(int a4, int a5, float f4);
void FUN_8c0e3894(int a4, int a5);
int FUN_8c05eabc(int a4);

/* manual: sets up the menu record: picks the entry at +0x80 from the character's list (8C179EFC, by +0xAC) with the slot the
   stage answer names (1 to 20; the others use the slot at +0xA0), then clears its counters and the three tasks' words. */
#define MENU_LIST ((int *)*(int *)(0x8C179EFC + (*(int *)(a4 + 0xAC) << 2)))
int FUN_8c0338bc(int a4)
{
    int t;
    int state;

    *(int *)(a4 + 0xAC) = FUN_8c034f18();
    *(int *)(a4 + 0x6C) = 0x0;
    *(float *)(a4 + 0x70) = 24.0f;
    *(float *)(a4 + 0x74) = 356.0f;
    *(int *)(a4 + 0x98) = FUN_8c0422f8();
    *(int *)(a4 + 0x9C) = FUN_8c042310();
    *(int *)(a4 + 0x78) = 0x0;
    *(int *)(a4 + 0xA0) = FUN_8c034f74(*(int *)(a4 + 0xAC));
    switch (FUN_8c0422e0()) {
    case 5:
    case 10:
        *(int *)(a4 + 0x80) = MENU_LIST[0];
        break;
    case 3:
    case 7:
    case 9:
        *(int *)(a4 + 0x80) = MENU_LIST[1];
        break;
    case 1:
    case 6:
        *(int *)(a4 + 0x80) = MENU_LIST[2];
        break;
    case 2:
        *(int *)(a4 + 0x80) = MENU_LIST[3];
        break;
    case 11:
    case 15:
    case 18:
        *(int *)(a4 + 0x80) = MENU_LIST[4];
        break;
    case 20:
        *(int *)(a4 + 0x80) = MENU_LIST[5];
        break;
    default:
        state = *(int *)(a4 + 0x98);
        if (state == 7 || state == 8) {
            switch (*(int *)(a4 + 0xAC)) {
            case 0:
            case 1:
                *(int *)(a4 + 0x80) = MENU_LIST[4];
                break;
            case 2:
                *(int *)(a4 + 0x80) = MENU_LIST[5];
                break;
            }
        }
        *(int *)(a4 + 0x80) = MENU_LIST[*(int *)(a4 + 0xA0)];
        break;
    }
    *(int *)(a4 + 0x94) = *(int *)(0x8C1799C4 + (*(int *)(a4 + 0xAC) << 2));
    *(int *)(a4 + 0x84) = 0x0;
    *(int *)(a4 + 0x88) = 0x0;
    *(int *)(a4 + 0x8C) = 0x0;
    *(int *)(a4 + 0x90) = 0x0;
    t = _jtActionGet(0x56);
    if (t != 0) {
        *(int *)(t + 0x194) = 0x0;
    }
    t = _jtActionGet(0x5A);
    if (t != 0) {
        *(int *)(t + 0xC4) = 0x0;
    }
    t = _jtActionGet(0x22);
    if (t != 0) {
        *(int *)(t + 0xA0) = 0x0;
    }
    return vStopPuru2Pack();
}
#undef MENU_LIST

/* manual: draws the object when bit 0 of its flags (+0x6C) is set, then acts on its state (+0xB4): 12 draws it scaled by 1.5,
   97 to 111 draw it as it is; other states do nothing. */
void FUN_8c0ced1c(int a4)
{
    int stk[3];
    int state;

    FUN_8c0e9e8c();
    if (*(int *)(a4 + 0x6C) & 0x1) {
        njSetTexture(*(int *)(a4 + 0xD0));
        njPushMatrix(0x0);
        FUN_8c0ceb18((int)stk, a4);
        njTranslateEx((int)stk);
        FUN_8c236c9a(*(int *)(a4 + 0xC8));
        njPopMatrix(0x1);
    }
    state = *(int *)(a4 + 0xB4);
    if (state == 12) {
        FUN_8c0e9e20();
        FUN_8c08ba38(0x6, (a4 + 0xC8), 0x0, (a4 + 0xCC));
        njPushMatrix(0x0);
        njScale(0x0, 1.5f, 1.5f, 1.5f);
        FUN_8c0b93c4(*(int *)(a4 + 0xC8), *(int *)(a4 + 0xCC), 0x0, *(float *)(a4 + 0xD4));
        njPopMatrix(0x1);
    } else if (state >= 97 && state <= 111) {
        FUN_8c0e9e8c();
        FUN_8c08ba38(0x7, (a4 + 0xC8), 0x0, (a4 + 0xCC));
        FUN_8c0b93c4(*(int *)(a4 + 0xC8), *(int *)(a4 + 0xCC), 0x1, *(float *)(a4 + 0xD4));
    }
}

int FUN_8c0315b8(int a4)
{
    register int t2;
    register int t3;
    register int t4;
    register int t0;
    register int t5;
    register float u0;
    register float u1;
    register int t1;

    t0 = *(int *)(((a4 << 2) + 0x8C107310));
    t1 = 0x8C107310;
    if (t0 != 0) {
        t2 = (a4 << 2);
        t3 = t0;
        for (;;) {
            t0 = *(int *)((t3 + 0x0));
            if ((int)t0 <= (int)0xFFFFFFFE) {
                break;
            }
            t4 = (*(int *)((t3 + 0x0)));
            if ((int)t4 >= 0) {
                t2 = t3;
                t2 = (t2 + 0x4);
                u0 = 422500.0f;
                u1 = (FUN_8c0c35b8(t2));
                if (u1 > u0) {
                    t3 = (t3 + 0x28);
                } else {
                    t2 = t3;
                    t2 = (t2 + 0x4);
                    t5 = FUN_8c0c3df8(t2);
                    if (t5 == 0) {
                        t3 = (t3 + 0x28);
                    } else {
                        u0 = (*(float *)0x8C2E4ABC);
                        u0 = (u0 * 90000.0f);
                        if (u0 > u1) {
                            t5 = (*(int *)(((t4 << 2) + 0x8C1083AC)));
                            t2 = (*(int *)(((t4 << 2) + 0x8C108484)));
                        } else {
                            t5 = (*(int *)(((t4 << 2) + 0x8C10855C)));
                            t2 = (*(int *)(((t4 << 2) + 0x8C108634)));
                        }
                        njSetTexture(t2);
                        FUN_8c27a9f8();
                        t2 = t3;
                        t2 = (t2 + 0x4);
                        njTranslateEx(t2);
                        t2 = 0x0;
                        njRotateXYZ(t2, (*(int *)((t3 + 0x10))), (*(int *)((t3 + 0x14))), (*(int *)((t3 + 0x18))));
                        if (((int)t4 <= (int)0x34) && ((int)t4 >= (int)0x2E)) {
                            t4 = (t4 - 0x2E);
                            t4 = (t4 << 2);
                            switch (t4) {
                                default:
                                {
                                }
                                    break;
                            }
                            t2 = 0x4000;
                            njControl3D(t2);
                            t2 = t5;
                            FUN_8c0ca95c(t2, (*(float *)0x8C2E4A1C));
                        } else {
                            t2 = t5;
                            FUN_8c0ca8a4(t2, (*(float *)0x8C2E4A1C));
                        }
                        FUN_8c27a8a0();
                        t3 = (t3 + 0x28);
                    }
                }
            } else {
                t3 = (t3 + 0x28);
            }
        }
        return t0;
    }
    return t1;
}

int FUN_8c05dbcc(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
    register int t4;
    register int t6;
    register int t5;
    register int t8;
    register int t9;
    register int t2;
    register int t7;
    register int t3;

    t2 = (((struct o0_int *)0x8C2C6F68)->v);
    t3 = 0x8C2C6F68;
    if (t2 != 0) {
        t4 = (((struct o8_int *)0x8C2C6F68)->v);
        (((struct o20_uint *)0x8C2C6F68)->v) = ((((struct o4_int *)0x8C2C6F68)->v));
        (((struct o24_uint *)0x8C2C6F68)->v) = t4;
        (((struct o28_uint *)0x8C2C6F68)->v) = ((((struct oC_int *)0x8C2C6F68)->v));
        (((struct o2C_uint *)0x8C2C6F68)->v) = ((((struct o10_int *)0x8C2C6F68)->v));
        (((struct o30_uint *)0x8C2C6F68)->v) = ((((struct o14_int *)0x8C2C6F68)->v));
        (((struct o34_uint *)0x8C2C6F68)->v) = ((((struct o18_int *)0x8C2C6F68)->v));
        (((struct o38_uint *)0x8C2C6F68)->v) = ((((struct o1C_int *)0x8C2C6F68)->v));
        t4 = FUN_8c03e358();
        (((struct o4_uint *)0x8C2C6F68)->v) = (t4 + (FUN_8c0ab198()));
        t4 = 0x0;
        t5 = 0x0;
        for (;;) {
            t6 = FUN_8c03e3a0(a4, t5);
            t5 = (t5 + 0x1);
            *(unsigned int *)((t4 + 0x8C2C6F70)) = t6;
            t4 = (t4 + 0x4);
            if ((unsigned int)0x6 <= (unsigned int)t5) {
                break;
            }
        }
        t4 = t6;
        t5 = t2;
        for (;;) {
            t2 = *(int *)((t5 + 0x0));
            if ((int)t2 < 0) {
                break;
            }
            t6 = (*(int *)((t5 + 0x4)));
            t4 = t6;
            if (((unsigned int)t6 <= (unsigned int)0x6) && ((int)t6 >= 0)) {
                t4 = (t4 << 2);
                switch (t4) {
                    case 0:
                    case 4:
                    case 8:
                    case 12:
                    case 16:
                    {
                        t6 = (t6 << 2);
                        t4 = (*(int *)((t5 + 0x0)));
                        if (((int)t4 > (int)(*(int *)((t6 + 0x8C2C6F8C)))) && (t0 = *(int *)((t6 + 0x8C2C6F70)), (int)t0 >= (int)t4)) {
                            thunk_FUN_8c059d28_8c05dce0(a4, (*(int *)((t5 + 0x8))));
                        } else {
                            t7 = t4;
                            t8 = t6;
                        }
                        t9 = t7;
                        t7 = t8;
                    }
                        break;
                    case 20:
                    {
                        t9 = t4;
                        t7 = t6;
                    }
                        break;
                    default:
                    {
                        t4 = (*(int *)((t5 + 0x0)));
                        if (((int)t4 > (int)((((struct o20_int *)0x8C2C6F68)->v))) && (t1 = (((struct o4_int *)0x8C2C6F68)->v), (int)t1 >= (int)t4)) {
                            thunk_FUN_8c059d28_8c05dce0(a4, (*(int *)((t5 + 0x8))));
                        } else {
                            t8 = t4;
                            t7 = t6;
                        }
                        t9 = t8;
                    }
                        break;
                }
                t8 = t9;
                t9 = t7;
            } else {
                t8 = t4;
                t9 = t6;
            }
            t5 = (t5 + 0xC);
            t4 = t8;
            t6 = t9;
        }
        return t2;
    }
    return t3;
}

void FUN_8c06fe18(int a4)
{
    if ((unsigned int)a4 <= (unsigned int)0x4) {
        if (a4 != 4) {
        } else {
            (((struct o4_uint *)0x8C2C74F0)->v) = (((((struct o4_int *)0x8C2C74F0)->v)) + 0x1);
            return;
        }
    } else {
        if (((unsigned int)a4 <= (unsigned int)0x20) && ((unsigned int)a4 >= (unsigned int)0x17)) {
            switch (((a4 - 0x17) << 2)) {
                case 0:
                {
                    (((struct o14_uint *)0x8C2C74F0)->v) = (((((struct o14_int *)0x8C2C74F0)->v)) + 0x1);
                    return;
                }
                case 4:
                {
                    (((struct o20_uint *)0x8C2C74F0)->v) = (((((struct o20_int *)0x8C2C74F0)->v)) + 0x1);
                    return;
                }
                case 8:
                {
                    (((struct o24_uint *)0x8C2C74F0)->v) = (((((struct o24_int *)0x8C2C74F0)->v)) + 0x1);
                    return;
                }
                case 12:
                {
                    (((struct o0_uint *)0x8C2C74F0)->v) = (((((struct o0_int *)0x8C2C74F0)->v)) + 0x1);
                    (((struct o2C_uint *)0x8C2C74F0)->v) = (((((struct o2C_int *)0x8C2C74F0)->v)) + 0x1);
                    return;
                }
                case 16:
                {
                    (((struct o4_uint *)0x8C2C74F0)->v) = (((((struct o4_int *)0x8C2C74F0)->v)) + 0x1);
                    (((struct o2C_uint *)0x8C2C74F0)->v) = (((((struct o2C_int *)0x8C2C74F0)->v)) + 0x1);
                    return;
                }
                case 20:
                {
                    (((struct o1C_uint *)0x8C2C74F0)->v) = (((((struct o1C_int *)0x8C2C74F0)->v)) + 0x1);
                    return;
                }
                case 24:
                {
                    (((struct oC_uint *)0x8C2C74F0)->v) = (((((struct oC_int *)0x8C2C74F0)->v)) + 0x1);
                    (((struct o38_uint *)0x8C2C74F0)->v) = (((((struct o38_int *)0x8C2C74F0)->v)) + 0x1);
                    return;
                }
                case 28:
                {
                    (((struct o28_uint *)0x8C2C74F0)->v) = (((((struct o28_int *)0x8C2C74F0)->v)) + 0x1);
                    return;
                }
                case 32:
                {
                    return;
                }
                default:
                {
                    (((struct o3C_uint *)0x8C2C74F0)->v) = (((((struct o3C_int *)0x8C2C74F0)->v)) + 0x1);
                    return;
                }
            }
        }
    }
    *(unsigned int *)((((a4 << 2) + 0x8C2C74F0) + 0x0)) = ((*(int *)((((a4 << 2) + 0x8C2C74F0) + 0x0))) + 0x1);
}

void FUN_8c08dffc(int a4, int a5)
{
    register int t0;

    t0 = _jtActionGet(0x1A);
    if (t0 != 0) {
        if ((*(int *)0x8C2AFEA0) == 0) {
            if ((unsigned int)a4 <= (unsigned int)0xD) {
                if ((unsigned int)a4 >= (unsigned int)0x5) {
                    switch (((a4 - 0x5) << 2)) {
                        case 0:
                        {
                            if ((a5 & 0x10000) != 0) {
                                FUN_8c08e164(t0, 0x4);
                            } else {
                                FUN_8c08e164(t0, 0x1);
                            }
                        }
                            break;
                        case 4:
                        {
                            if ((a5 & 0x10000) != 0) {
                                FUN_8c08e164(t0, 0x2);
                            }
                        }
                            break;
                        case 8:
                        {
                            if ((a5 & 0x10000) != 0) {
                                FUN_8c08e164(t0, 0x3);
                            }
                        }
                            break;
                        case 12:
                        {
                            if ((a5 & 0x10000) != 0) {
                                FUN_8c08e164(t0, 0x0);
                            } else {
                                FUN_8c08e164(t0, 0x5);
                            }
                        }
                            break;
                        case 16:
                        case 20:
                        case 24:
                        case 28:
                        {
                        }
                            break;
                        default:
                        {
                            if ((a5 & 0x10000) != 0) {
                                FUN_8c08e164(t0, 0x7);
                            } else {
                                FUN_8c08e164(t0, 0x6);
                            }
                        }
                            break;
                    }
                }
            }
        }
    }
}

int FUN_8c0e712c(int a4, int a5, int a6)
{
    register int t0;
    register int t2;
    register int t1;
    register int t3;

    if ((int)a5 <= (int)0x1B) {
        if ((int)a5 >= (int)0x1B) {
            t0 = (_jtSndActSeSet(0x0, a4, a6, 0x10, a5, 0xFFFFFFFF));
        } else {
            t1 = 0x0;
            if (((int)a5 <= (int)0xC) && ((int)a5 >= (int)0x7)) {
                t2 = 0x0;
                if ((a5 != 7) && ((a5 != 8) && (a5 != 12))) {
                } else {
                    t2 = (_jtSndActSeSet(0x0, a4, a6, 0x11, a5, 0xFFFFFFFF));
                }
                t1 = t2;
            }
            t0 = t1;
        }
        return t0;
    } else {
        if ((int)a5 <= (int)0x1C) {
            t0 = 0x0;
            if (a5 != 28) {
            } else {
                t0 = (_jtSndActSeSet(0x0, a4, a6, 0x10, a5, 0xFFFFFFFF));
            }
            t2 = t0;
        } else {
            t0 = 0x0;
            if (((int)a5 <= (int)0x2C) && ((int)a5 >= (int)0x1D)) {
                switch (((a5 - 0x1D) << 2)) {
                    case 0:
                    case 4:
                    case 8:
                    case 12:
                    case 16:
                    case 20:
                    case 52:
                    case 56:
                    case 60:
                    {
                        t3 = (_jtSndActSeSet(0x0, a4, a6, 0x10, a5, 0xFFFFFFFF));
                    }
                        break;
                    default:
                    {
                        t3 = 0x0;
                    }
                        break;
                }
                t0 = t3;
            }
            t2 = t0;
        }
        return t2;
    }
    return t1;
}

float FUN_8c0def20(int a4, int a5, float f4)
{

    register int v0_1;
    register int v0_3;
    register int v0_2;
    register int v0_0;
    register float w0_1;
    register int R13;
    register int v0_4;
    register float w0_0;
    register float w0_2;
    register float F0;
    register int FPUL_;
    v0_1 = a4;
    v0_0 = a5;
    w0_0 = f4;
    v0_2 = R13;
    R13 = (v0_0);
    w0_1 = (w0_0);
    if ((v0_1 == 0)) goto L_8C0DEFE2;
    v0_1 = *(int *)((v0_1 + 0x0));
    v0_1 = (v0_1);
    L_8C0DEFDA:;
    v0_3 = *(int *)((v0_1 + 0x0));
    v0_4 = (v0_3);
    v0_2 = (v0_3);
    if (!((v0_3 != 16))) goto L_8C0DEFE2;
    v0_3 = (*(int *)((v0_1 + 0x4))) != R13;
    if (v0_3) goto L_8C0DEFD8;
    v0_3 = *(int *)((v0_1 + 0x8));
    F0 = ((w0_1 + -1.20000005f));
    w0_2 = (-1.20000005f);
    w0_2 = ((float)v0_3);
    FPUL_ = (v0_3);
    if ((!((float)v0_3 > (w0_1 + -1.20000005f)))) goto L_8C0DEFD8;
    if ((w0_2 > w0_1)) goto L_8C0DEFD8;
    if (((int)v0_2 > (int)0x10)) goto L_8C0DEFD4;
    v0_4 = (0x1);
    if (((int)v0_2 < (int)0x1)) goto L_8C0DEFD4;
    switch ((((v0_2 - v0_4) << 2))) { case 0: goto L_8C0DEFA8; case 4: goto L_8C0DEFA8; case 8: goto L_8C0DEFA8; case 12: goto L_8C0DEFB2; case 16: goto L_8C0DEFB2; case 20: goto L_8C0DEFB2; case 24: goto L_8C0DEFB2; case 28: goto L_8C0DEFB2; case 32: goto L_8C0DEFB2; case 36: goto L_8C0DEFB2; case 40: goto L_8C0DEFD8; case 44: goto L_8C0DEFBC; case 48: goto L_8C0DEFBC; case 52: goto L_8C0DEFC6; case 56: goto L_8C0DEFC6; case 60: goto L_8C0DEFD0; }
    goto L_8C0DEFD8;
    L_8C0DEFE2:;
    return F0;
    L_8C0DEFD8:;
    v0_1 = ((v0_1 + 0x1C));
    goto L_8C0DEFDA;
    L_8C0DEFD0:;
    goto L_8C0DEFE2;
    L_8C0DEFC6:;
    FUN_8c0df170(v0_1, v0_0);
    goto L_8C0DEFD8;
    L_8C0DEFBC:;
    FUN_8c0df140(v0_1);
    goto L_8C0DEFD8;
    L_8C0DEFB2:;
    FUN_8c0df04c(v0_1, v0_0);
    goto L_8C0DEFD8;
    L_8C0DEFA8:;
    FUN_8c0df000(v0_1);
    goto L_8C0DEFD8;
    L_8C0DEFD4:;
    goto L_8C0DEFD4;
}

/* manual: walks a stream of tagged halfwords (the tag is the low byte) to the first tag 8 and puts a5 into the low 13 bits
   of the word after it; FF ends the stream. Tags 0 to 3 are one halfword; 17 to 23, 64 and 65 carry a count and are skipped
   by it; any other tag stays where it is, for ever, as the original does. */
void FUN_8c0e3894(int a4, int a5)
{
    short *p;

    if (a4 == 0) {
        return;
    }
    p = *(short **)(a4 + 4);
    for (;;) {
        switch (*p & 0xFF) {
        case 0xFF:
            return;
        case 0:
        case 1:
        case 2:
        case 3:
            p++;
            break;
        case 8:
            p[1] &= 0xE000;
            p[1] |= a5;
            return;
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 64:
        case 65:
            p += p[1] + 2;
            break;
        }
    }
}

int FUN_8c05eabc(int a4)
{
    register int t0;
    register int t15;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t10;

    t0 = (((struct o6C_int *)(a4))->v);
    t15 = 0x0;
    if (((int)t0 <= (int)0x7) && ((int)t0 >= (int)0x3)) {
        switch (((t0 - 0x3) << 2)) {
            case 0:
            {
                FUN_8c05eaa8(a4);
                (((struct o30C_uint *)(t2))->v) = 0x0;
            }
                break;
            case 4:
            {
                FUN_8c05eaa8(a4);
                (((struct o30C_uint *)(t4))->v) = 0x1;
            }
                break;
            case 8:
            {
                FUN_8c05eaa8(a4);
                (((struct o30C_uint *)(t6))->v) = 0x2;
            }
                break;
            case 12:
            {
                FUN_8c05eaa8(a4);
                (((struct o30C_uint *)(t8))->v) = 0x3;
            }
                break;
            default:
            {
                FUN_8c05eaa8(a4);
                (((struct o30C_uint *)(t10))->v) = 0x4;
            }
                break;
        }
        return 0x1;
    }
    return t15;
}
