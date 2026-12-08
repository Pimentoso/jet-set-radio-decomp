/* Straight-line functions with calls and guards (batch gen_ic): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o258_int { char p[0x258]; int v; };
struct o25C_int { char p[0x25C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o548_int { char p[0x548]; int v; };
struct o550_int { char p[0x550]; int v; };
struct o558_int { char p[0x558]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o584_int { char p[0x584]; int v; };
struct o5AC_int { char p[0x5AC]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c014650(int);
int FUN_8c01714c(int);
int FUN_8c017350(void);
int FUN_8c021254(int);
int FUN_8c029088(int, int);
int FUN_8c0422ec(void);
int FUN_8c0520fc(int);
int FUN_8c052388(int, int, int, int);
int player_ground_start(int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be738(int, int);
int FUN_8c0c1194(int, int, int);
int FUN_8c0c4a40(float);
int FUN_8c0ca87c(float, float);
int FUN_8c236c9a(int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int njControl3D(int);
int njSetTexture(int);
int FUN_8c030750(int a4, int a5, int a6, int a7);
int FUN_8c014a28(int a4);
int FUN_8c030870(int a4, int a5, int a6, int a7);
int FUN_8c01a450(int a4);
int FUN_8c0446d4(int a4);
int FUN_8c045a24(int a4);
int FUN_8c01a3b4(int a4, int a5);
int FUN_8c051410(int a4, float f4);
float FUN_8c051398(int a4, int a5);
int FUN_8c04319c(int a4, int a5, int a6, int a7);
int FUN_8c0155bc(int a4);
int FUN_8c0148d0(int a4);
int FUN_8c045eb8(int a4);
int FUN_8c047078(int a4);
int FUN_8c016154(int a4);
int FUN_8c014f88(int a4);
int FUN_8c0151d4(int a4);
int FUN_8c03092c(int a4, int a5, int a6, int a7);
int FUN_8c014d1c(int a4);

int FUN_8c030750(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t0;

    t0 = (((struct o70_int *)(a4))->v);
    t1 = _jtActionGet(0x89F);
    if (t1 != 0) {
        FUN_8c0b408c(t1);
    }
    t1 = _jtActionGet(0x8A0);
    if (t1 != 0) {
        FUN_8c0b408c(t1);
    }
    t1 = _jtActionGet(0x8A1);
    if (t1 != 0) {
        FUN_8c0b408c(t1);
    }
    t1 = _jtActionGet(0x8A3);
    if (t1 != 0) {
        FUN_8c0b408c(t1);
    }
    t1 = _jtActionGet(0x8A4);
    if (t1 != 0) {
        FUN_8c0b408c(t1);
    }
    t1 = _jtActionGet(0x8A7);
    if (t1 != 0) {
        FUN_8c0b408c(t1);
    }
    t1 = _jtActionGet(0x8A5);
    if (t1 != 0) {
        FUN_8c0b408c(t1);
    }
    t1 = _jtActionGet(0x8A8);
    if (t1 != 0) {
        FUN_8c0b408c(t1);
    }
    t1 = _jtActionGet(0x8A6);
    if (t1 != 0) {
        FUN_8c0b408c(t1);
    }
    t1 = _jtActionGet(0x8AC);
    if (t1 != 0) {
        FUN_8c0b408c(t1);
    }
    t1 = *(int *)(((t0 << 2) + 0x8C176DE8));
    t0 = t1;
    if (t1 != 0) {
        return (((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7));
    }
    return t0;
}

int FUN_8c014a28(int a4)
{
    int stk[21];
    register int t2;
    register int t3;
    register int t1;
    register int t0;
    register int t8;
    register int t15;
    register int t22;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x7);
    t22 = t0;
    if (t0 == 0) {
        t1 = 0xA;
        t2 = 0x8C106454;
        t3 = ((int)stk + 4);
        for (;;) {
            t4 = *(int *)((t2 + 0x0));
            t2 = (t2 + 0x4);
            t1 = (t1 - 0x1);
            *(unsigned int *)((t3 + 0x0)) = t4;
            t5 = *(int *)((t2 + 0x0));
            t2 = (t2 + 0x4);
            *(unsigned int *)((t3 + 0x4)) = t5;
            t3 = (t3 + 0x8);
            if (t1 == 0) {
                break;
            }
        }
        FUN_8c014650(0x9);
        (((struct o8C_uint *)(a4))->v) = (((((struct o8C_int *)(a4))->v)) + 0x1);
        t8 = (((struct o8C_int *)(a4))->v);
        if (t8 == 3) {
            (((struct o8C_uint *)(a4))->v) = 0x4;
        } else {
            if ((unsigned int)t8 > (unsigned int)0x4) {
                (((struct o8C_uint *)(a4))->v) = 0x0;
            }
        }
        t15 = (((struct o8C_int *)(a4))->v);
        if (t15 != 4) {
            _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((t15 << 2) << 2) + (((int)stk + 0) + 0x4)), 0x0);
        }
        _jtActionSet(a4, 0x8C017518, 0x8C0176F0, 0x0, 0x0, 0x8C, 0xE, 0x0);
        (((struct oA8_uint *)(a4))->v) = 0x8C014B10;
        return 0xA8;
    }
    return t22;
}

int FUN_8c030870(int a4, int a5, int a6, int a7)
{

    register int v0_4;
    register int v0_5;
    register int v0_0;
    register int v0_7;
    register int v0_1;
    register int v0_6;
    register int v0_2;
    register int v0_3;
    v0_6 = a4;
    v0_1 = a5;
    v0_2 = a6;
    v0_3 = a7;
    v0_5 = *(int *)0x8C2EB698;
    v0_4 = (v0_5);
    v0_0 = (v0_6);
    if ((v0_5 != 0)) goto L_8C0308FE;
    v0_7 = (((struct o6C_int *)(v0_0))->v);
    v0_4 = (v0_7);
    v0_5 = (((((struct o70_int *)(v0_0))->v)));
    if ((v0_7 == 0)) goto L_8C03089C;
    if ((v0_4 == 1)) goto L_8C0308B8;
    if ((v0_4 == 2)) goto L_8C0308EA;
    L_8C0308FE:;
    return v0_4;
    L_8C0308EA:;
    v0_7 = *(int *)(((v0_5 << 2) + 0x8C176E20));
    v0_4 = (v0_7);
    v0_5 = ((v0_5 << 2));
    if ((v0_7 == 0)) goto L_8C0308F8;
    v0_1 = ((int (*)(int, int, int, int))(v0_4))(v0_6, v0_1, v0_2, v0_3);
    L_8C0308F8:;
    v0_4 = ((FUN_8c0b408c(v0_0)));
    goto L_8C0308FE;
    L_8C0308B8:;
    v0_6 = *(int *)(((v0_5 << 2) + 0x8C176E3C));
    v0_4 = (v0_6);
    v0_5 = ((v0_5 << 2));
    if ((v0_6 == 0)) goto L_8C0308D6;
    v0_1 = (int)(((int (*)(int, int, int, int))(v0_4))(v0_0, v0_1, v0_2, v0_3)) < 0;
    if (v0_1) goto L_8C0308D6;
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    L_8C0308D6:;
    v0_4 = ((FUN_8c0b3e84(v0_0, 0x8C0309A0, 0x8C030958, 0x8C030980, 0x58)));
    goto L_8C0308FE;
    L_8C03089C:;
    v0_7 = *(int *)(((v0_5 << 2) + 0x8C176E04));
    v0_4 = (v0_7);
    if ((v0_7 == 0)) goto L_8C0308AC;
    v0_4 = ((int (*)(int, int, int, int))(v0_4))(v0_6, v0_1, v0_2, v0_3);
    L_8C0308AC:;
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    goto L_8C0308B8;
}

int FUN_8c01a450(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0ca87c(25.0f, 1000.0f);
    t1 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o50_int *)(a4))->v)));
        FUN_8c0c1194(((((struct o54_int *)(a4))->v)), ((((struct o4C_int *)(a4))->v)), 0x0);
        if (((((struct o58_int *)(a4))->v)) != 0) {
            njControl3D(0x0);
            FUN_8c0c1194(((((struct o58_int *)(a4))->v)), ((((struct o4C_int *)(a4))->v)), 0x5);
        }
        t0 = (((struct o60_int *)(a4))->v);
        t1 = t0;
        if (t0 != 0) {
            njControl3D(0x0);
            njSetTexture(((((struct o5C_int *)(a4))->v)));
            return (FUN_8c0c1194(((((struct o60_int *)(a4))->v)), ((((struct o4C_int *)(a4))->v)), 0x2));
        }
    }
    return t1;
}

int FUN_8c0446d4(int a4)
{
    int stk[4];
    register int t0;
    register float u1;
    register int t12;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t12 = t0;
    if (t0 != 0) {
        *(float *)(((int)stk + 0)) = 0.0f;
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        (((struct oC_float *)(((int)stk + 0)))->v) = 0.0f;
        u1 = (((struct o58_float *)(a4))->v);
        if (4.0f > u1) {
            *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((u1 / 4.0f) + -1.0f);
            njControl3D(0x820);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            FUN_8c272f2c(((int)stk + 0));
        } else {
            njControl3D(0x0);
        }
        return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o50_int *)(a4))->v)), 0x0, ((((struct o54_float *)(a4))->v))));
    }
    return t12;
}

int FUN_8c045a24(int a4)
{
    int stk[4];
    register int t0;
    register int t9;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t9 = t0;
    if (t0 != 0) {
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct o4C_float *)(a4))->v)) + -1.0f);
        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o8_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct oC_float *)(((int)stk + 0)))->v) = 0.0f;
        njControl3D(0x820);
        FUN_8c272f22(0xFFFFFFFF, 0x800);
        FUN_8c272f2c(((int)stk + 0));
        return (FUN_8c0b93c4(((((struct o50_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x0, ((((struct o58_float *)(a4))->v))));
    }
    return t9;
}

int FUN_8c01a3b4(int a4, int a5)
{
    (((struct o50_uint *)(a5))->v) = ((((struct o548_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o550_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = (FUN_8c0be738(((((struct o54_int *)(a5))->v)), ((((struct o584_int *)(a4))->v))));
    (((struct o58_uint *)(a5))->v) = ((((struct o558_int *)(a4))->v));
    if (((((struct o258_int *)(a4))->v)) != 0) {
        (((struct o5C_uint *)(a5))->v) = ((((struct o25C_int *)(a4))->v));
        (((struct o60_uint *)(a5))->v) = ((((struct oBC_int *)(((((struct o258_int *)(a4))->v))))->v));
    } else {
        (((struct o5C_uint *)(a5))->v) = 0x0;
        (((struct o60_uint *)(a5))->v) = 0x0;
    }
    return 0x60;
}

int FUN_8c051410(int a4, float f4)
{
    register int t9;
    register int t16;

    FUN_8c0c4a40(f4);
    njControl3D(0x400);
    if (((((struct o50_int *)(a4))->v)) != 0) {
        njSetTexture(((((struct o58_int *)(a4))->v)));
        FUN_8c236c9a(((((struct o50_int *)(a4))->v)));
    }
    t9 = (((struct o4C_int *)(a4))->v);
    t16 = t9;
    if (t9 != 0) {
        *(unsigned char *)((((((struct o5C_int *)(a4))->v)) + 0x0)) = ((((struct o64_int *)(a4))->v));
        njSetTexture(((((struct o54_int *)(a4))->v)));
        return (FUN_8c236c9a(((((struct o4C_int *)(a4))->v))));
    }
    return t16;
}

float FUN_8c051398(int a4, int a5)
{
    register float u6;
    register float u8;
    register float u9;

    (((struct o4C_uint *)(a5))->v) = ((((struct o70_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct o74_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o78_int *)(a4))->v));
    (((struct o58_uint *)(a5))->v) = ((((struct o7C_int *)(a4))->v));
    (((struct o5C_uint *)(a5))->v) = ((((struct o80_int *)(a4))->v));
    (((struct o60_uint *)(a5))->v) = ((((struct o84_int *)(a4))->v));
    u6 = (((struct o88_float *)(a4))->v);
    u8 = 2.14748365e+09f;
    u9 = u6;
    if (u6 > 2.14748365e+09f) {
        u8 = -4.2949673e+09f;
        u9 = (u6 + -4.2949673e+09f);
    }
    (((struct o64_uint *)(a5))->v) = (int)u9;
    return u8;
}

int FUN_8c04319c(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t5;
    register int t1;
    register int t4;
    register int t6;
    register int t10;

    t1 = *(int *)((((FUN_8c052388(a4, (((int)stk + 0) + 0x4), ((int)stk + 0), 0x1)) << 2) + 0x8C1802E8));
    t5 = 0;
    if (t1 != 0) {
        t4 = ((int (*)(int, int, int, int, float))(t1))(a4, (*(int *)(((int)stk + 4))), a6, a7, (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
        if (t4 == 0) {
            t5 = 1;
        }
    } else {
        t5 = 1;
    }
    if (t5) {
        t6 = (((struct o5AC_int *)(a4))->v);
        t10 = t6;
        if (t6 != 0) {
            (((struct oA4_uint *)(a4))->v) = 0x1;
            return (player_ground_start(a4, 0x1));
        }
    } else {
        return t4;
    }
    return t10;
}

int FUN_8c0155bc(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x7);
    t1 = t0;
    if (t0 == 0) {
        t0 = FUN_8c0422ec();
        _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((t0 << 2) << 2) + 0x8C105B84), 0x0);
        (((struct oA8_uint *)(a4))->v) = 0x8C015634;
        return 0xA8;
    }
    return t1;
}

int FUN_8c0148d0(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x7);
    t2 = t0;
    if (t0 == 0) {
        _jtActionSet(a4, 0x8C024314, 0x8C0244C8, 0x8C02430C, 0x8C024310, 0x70, 0x10, 0x0);
        (((struct oA8_uint *)(a4))->v) = 0x8C014934;
        *(unsigned int *)0x8C2EB98C = 0x1;
        return 0x1;
    }
    return t2;
}

int FUN_8c045eb8(int a4)
{
    register int t0;
    register int t6;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t6 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o50_int *)(a4))->v)), 0x1, ((((struct o54_float *)(a4))->v))));
    }
    return t6;
}

int FUN_8c047078(int a4)
{
    register int t0;
    register int t6;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t6 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o50_int *)(a4))->v)), 0x1, ((((struct o54_float *)(a4))->v))));
    }
    return t6;
}

int FUN_8c016154(int a4)
{
    register int t0;
    register int t3;

    t0 = _jtActionGet(0x7);
    t3 = t0;
    if (t0 == 0) {
        FUN_8c017350();
        FUN_8c029088(a4, 0x1);
        (((struct oA8_uint *)(a4))->v) = 0x8C016194;
        return 0xA8;
    }
    return t3;
}

int FUN_8c014f88(int a4)
{
    register int t0;
    register int t3;

    t0 = _jtActionGet(0x7);
    t3 = t0;
    if (t0 == 0) {
        FUN_8c017350();
        FUN_8c021254(a4);
        (((struct oA8_uint *)(a4))->v) = 0x8C014FC4;
        return 0xA8;
    }
    return t3;
}

int FUN_8c0151d4(int a4)
{
    register int t0;
    register int t3;

    t0 = _jtActionGet(0x7);
    t3 = t0;
    if (t0 == 0) {
        FUN_8c017350();
        FUN_8c0520fc(a4);
        (((struct oA8_uint *)(a4))->v) = 0x8C015210;
        return 0xA8;
    }
    return t3;
}

int FUN_8c03092c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o70_int *)(a4))->v);
    t2 = t0;
    if (t0 == 1) {
        t0 = *(int *)(((t1 << 2) + 0x8C176E58));
        t1 = t0;
        if (t0 != 0) {
            t1 = (((int (*)(int, int, int, int))(t0))(a4, a5, a6, a7));
        }
        return t1;
    }
    return t2;
}

int FUN_8c014d1c(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x7);
    t2 = t0;
    if (t0 == 0) {
        FUN_8c01714c(0x7);
        (((struct oA8_uint *)(a4))->v) = 0x8C014D50;
        return 0xA8;
    }
    return t2;
}
