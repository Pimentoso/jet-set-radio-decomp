/* Straight-line functions with calls and guards (batch gen_ix): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oF4_int { char p[0xF4]; int v; };
int ADXT_GetTime(int, int, int);
int FUN_8c013de0(int, int);
int FUN_8c029088(int, int);
int FUN_8c02be98(int, int, int);
int FUN_8c02f3c0(int, float);
int FUN_8c034f18(void);
int FUN_8c0361ec(void);
int FUN_8c04231c(void);
int FUN_8c04fba8(void);
int FUN_8c0697d8(int);
int FUN_8c069910(int);
int FUN_8c06dbec(int);
int FUN_8c06f608(int, int, int);
int FUN_8c06f830(int, int);
int FUN_8c0b1324(int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0baad0(int, int, float, float, float, float);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c2c34(int);
int FUN_8c0c2c54(void);
int FUN_8c0c65d8(int, int, int, int, float, float, float, float, float, float);
int FUN_8c0cd3a8(int);
int FUN_8c0fcff0(int, float, float);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c236c9a(int);
float FUN_8c272f90(int);
int FUN_8c27a488(int, int, int);
float FUN_8c27cc70(int);
float FUN_8c27f3ec(int);
int FUN_8c29c522(int);
int FUN_8c29c5c2(int);
int _jtActionGet(int);
int check_valid(int);
int jtTranslate(float, float, float);
int jtZeroMemory(int, int);
int njColorBlendingMode(int, int);
int njControl3D(int);
int njPopMatrix(int);
int njPushMatrix(int);
int ntInfExit(void);
int ntInfInit(int, int, int);
int game_rand(void);
int syMalloc(int);
int thunk_FUN_8c059d28_8c05ddb8(int, int);
int thunk_FUN_8c059d28_8c06988c(int, int);
int thunk_FUN_8c059d28_8c0699c4(int, int);
int thunk_FUN_8c059d28_8c069aa0(int, int);
int thunk_FUN_8c059d28_8c0de290(int, int);
int thunk_syFree(int);
int thunk_syFree_8c0b6ebc(int);
int thunk_syFree_8c0b75f8(int);
int thunk_syFree_8c0b78c4(int);
int thunk_syFree_8c0c9904(int);
int FUN_8c05b8e0(int a4);
int FUN_8c05bbec(int a4);
int FUN_8c035000(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4, float f5);
int FUN_8c02cbe0(int a4);
int FUN_8c0697f0(int a4);
int FUN_8c069928(int a4);
int FUN_8c0c6f20(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c08f158(int a4);
int FUN_8c06e680(int a4, int a5, int a6, float f4);
int FUN_8c028da0(int a4, int a5, int a6, float f4);
int FUN_8c0de214(int a4);
int FUN_8c028d30(int a4, int a5, float f4);
int FUN_8c0b2a0c(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0d1228(int a4, float f4, float f5);
int FUN_8c069a48(int a4);
int FUN_8c0cc970(int a4);
int FUN_8c05791c(int a4);
int FUN_8c05dd58(int a4);
int FUN_8c0b1234(int a4, int a5);
int FUN_8c0fd654(void);
int FUN_8c059314(int a4);
int FUN_8c06b564(int a4);
int FUN_8c0b12cc(int a4, int a5, int a6);
float FUN_8c0ca748(int a4);
int FUN_8c0918ac(int a4);
int FUN_8c0a0630(int a4);
int FUN_8c0a0664(int a4);
int FUN_8c0581e4(int a4);
int FUN_8c05c658(int a4);
int FUN_8c05cd24(int a4);
int FUN_8c06a6a4(int a4);
int FUN_8c0e59a8(int a4);
int FUN_8c0f13c4(int a4);
int FUN_8c0f18e8(int a4);
int FUN_8c04e04c(int a4);
int FUN_8c08a374(int a4);
int FUN_8c0915b4(int a4);
int FUN_8c0dc00c(int a4);
int FUN_8c0dc43c(int a4);
int FUN_8c0ebea0(int a4);
int ntInfIsNetworkInfo(int a4, int a5, int a6);

int FUN_8c05b8e0(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        t1 = t0;
        if (t0 != 1) {
        } else {
            (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) - 1);
            t0 = (((struct o84_int *)(a4))->v);
            t1 = t0;
            if ((int)t0 < 0) {
                t1 = (FUN_8c0b408c(a4));
            }
        }
        return t1;
    } else {
        u0 = (FUN_8c27cc70((int)((float)(((((struct o84_int *)(a4))->v)) << 14) / 10.0f)));
        u0 *= -300.0f;
        (((struct o78_float *)(a4))->v) = (u0 + 100.0f);
        FUN_8c27cc70((int)((float)(((((struct o84_int *)(a4))->v)) << 14) / 10.0f));
        (((struct o7C_float *)(a4))->v) = 96.0f;
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) - 1);
        t1 = 0x84;
        if ((int)((((struct o84_int *)(a4))->v)) < 0) {
            (((struct o84_uint *)(a4))->v) = 0xC;
            (((struct o78_float *)(a4))->v) = 100.0f;
            (((struct o7C_float *)(a4))->v) = 96.0f;
            (((struct o80_float *)(a4))->v) = -2.0f;
            (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
            t1 = 0x6C;
        }
        return t1;
    }
    return t0;
}

int FUN_8c05bbec(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        t1 = t0;
        if (t0 != 1) {
        } else {
            (((struct o8C_uint *)(a4))->v) = (((((struct o8C_int *)(a4))->v)) - 1);
            t0 = (((struct o8C_int *)(a4))->v);
            t2 = t0;
            if ((int)t0 < 0) {
                t2 = (FUN_8c0b408c(a4));
            }
            t1 = t2;
        }
        return t1;
    } else {
        u0 = (FUN_8c27cc70((int)((float)(((((struct o88_int *)(a4))->v)) << 14) / 10.0f)));
        u0 *= -300.0f;
        (((struct o7C_float *)(a4))->v) = (u0 + 100.0f);
        FUN_8c27cc70((int)((float)(((((struct o88_int *)(a4))->v)) << 14) / 10.0f));
        (((struct o80_float *)(a4))->v) = 140.0f;
        (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) - 1);
        t1 = (((struct o88_int *)(a4))->v);
        t2 = t1;
        if ((int)t1 < 0) {
            (((struct o7C_float *)(a4))->v) = 100.0f;
            (((struct o80_float *)(a4))->v) = 140.0f;
            (((struct o84_float *)(a4))->v) = -2.0f;
            (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
            t2 = 0x6C;
        }
        return t2;
    }
    return t0;
}

int FUN_8c035000(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4, float f5)
{
    register float u0;
    register float u1;
    register int t0;

    FUN_8c0c2c54();
    FUN_8c034f18();
    njPushMatrix(0x0);
    u0 = (((((struct oC_float *)(((((struct o80_int *)(a4))->v))))->v)) * 0.0120000001f);
    u1 = (*(float *)&a10 * (0.0102399997f - u0));
    u1 = -u1;
    jtTranslate((*(float *)&a8 * (0.0102399997f - u0)), u1, f5);
    u0 = (((struct oC_float *)(((((struct o80_int *)(a4))->v))))->v);
    FUN_8c104670(((f4 * 0.0350000001f) / u0), ((f4 * 0.0350000001f) / u0), (0.0350000001f / u0));
    FUN_8c1045f8(a5);
    if (a7 == 0) {
        FUN_8c02f3c0(a6, -0.5f);
    } else {
        t0 = FUN_8c013de0(((((struct o88_int *)(a4))->v)), (unsigned short)(*(short *)((a7 + 0x2))));
        FUN_8c0baad0(a6, a7, (float)t0, 0.0f, 0.0f, 1.0f);
    }
    return (njPopMatrix(0x1));
}

int FUN_8c02cbe0(int a4)
{
    int stk[2];

    register int v0_1;
    register int v0_4;
    register int v0_2;
    register int v0_0;
    register int v0_3;
    register int v0_5;
    v0_1 = a4;
    v0_4 = ((FUN_8c27a488(((int)stk + 0), (v0_1 + 0x3E8), 0x8)));
    v0_0 = (v0_1);
    v0_2 = (0x8);
    v0_1 = (0x0);
    if (((int)0x8 <= (int)0x0)) goto L_8C02CC18;
    v0_4 = (((int)stk + 0));
    L_8C02CC04:;
    if (((signed char)(*(signed char *)((v0_1 + v0_4))) != 0)) goto L_8C02CC12;
    *(unsigned int *)((v0_0 + 0x0)) = 0x0;
    v0_4 = (0x0);
    L_8C02CC7C:;
    return v0_4;
    L_8C02CC12:;
    v0_3 = (int)v0_2 > (int)(v0_1 + 0x1);
    v0_1 = ((v0_1 + 0x1));
    if (v0_3) goto L_8C02CC04;
    L_8C02CC18:;
    v0_2 = (0x3E7);
    if (((int)0x3E7 < 0)) goto L_8C02CC7C;
    v0_3 = (0x3E8);
    L_8C02CC20:;
    v0_1 = FUN_8c013de0(v0_2, 0x8);
    v0_4 = *(signed char *)((v0_1 + ((int)stk + 0)));
    *(unsigned char *)((v0_1 + ((int)stk + 0))) = ((((int)(signed char)v0_4 >> 3) & 0x1F) | (((((signed char)v0_4 << 2) << 2) << 1) & 0xE0));
    v0_4 = *(signed char *)((v0_1 + ((int)stk + 0)));
    v0_1 = ((v0_2 + (signed char)v0_4));
    if (((int)(v0_2 + (signed char)v0_4) >= 0)) goto L_8C02CC5C;
    v0_1 = ((v0_1 + v0_3));
    L_8C02CC62:;
    v0_4 = *(signed char *)((v0_0 + v0_2));
    *(unsigned char *)((v0_0 + v0_2)) = (*(signed char *)((v0_0 + v0_1)));
    v0_5 = (int)(v0_2 - 1) >= 0;
    *(unsigned char *)((v0_0 + v0_1)) = ((*(signed char *)((v0_0 + v0_2))) ^ v0_4);
    v0_4 = (v0_1);
    v0_2 = ((v0_2 - 1));
    if (v0_5) goto L_8C02CC20;
    goto L_8C02CC7C;
    L_8C02CC5C:;
    if (((unsigned int)v0_1 < (unsigned int)v0_3)) goto L_8C02CC62;
    v0_1 = ((v0_1 - v0_3));
    goto L_8C02CC62;
}

int FUN_8c0697f0(int a4)
{

    register int v0_3;
    register int v0_2;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    v0_3 = a4;
    v0_4 = *(int *)0x8C2C7010;
    v0_2 = (0x8C2C7010);
    v0_0 = (v0_3);
    v0_1 = (v0_4);
    if ((v0_4 == 0)) goto L_8C069878;
    L_8C069872:;
    v0_4 = *(int *)((v0_1 + 0x0));
    v0_3 = (v0_4);
    if (!((v0_4 != 0))) goto L_8C069878;
    if ((v0_3 == 0)) goto L_8C069870;
    v0_4 = *(int *)((v0_3 + 0x0));
    v0_2 = (v0_4);
    if ((v0_4 == 2)) goto L_8C069816;
    if ((v0_2 == 3)) goto L_8C069844;
    goto L_8C069870;
    L_8C069878:;
    return v0_2;
    L_8C069870:;
    v0_1 = ((v0_1 + 0x10));
    goto L_8C069872;
    L_8C069844:;
    v0_2 = *(int *)(((v0_3 + 0x4) + 0x18));
    v0_3 = (v0_2);
    if ((v0_2 == 0)) goto L_8C06986C;
    *(volatile int *)((v0_1 + 0x4));
    v0_3 = FUN_8c0697d8(v0_3);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C069870;
    v0_3 = *(int *)((v0_1 + 0x8));
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C069870;
    *(unsigned int *)((v0_1 + 0x8)) = 0x1;
    v0_2 = ((thunk_FUN_8c059d28_8c06988c(v0_0, (*(int *)((v0_1 + 0xC))))));
    goto L_8C069870;
    L_8C06986C:;
    *(unsigned int *)((v0_1 + 0x8)) = 0x0;
    v0_2 = (0x0);
    goto L_8C069870;
    L_8C069816:;
    v0_2 = *(int *)(((v0_3 + 0x4) + 0x4));
    v0_3 = (v0_2);
    if ((v0_2 == 0)) goto L_8C06983E;
    *(volatile int *)((v0_1 + 0x4));
    v0_3 = FUN_8c0697d8(v0_3);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C069870;
    v0_3 = *(int *)((v0_1 + 0x8));
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C069870;
    *(unsigned int *)((v0_1 + 0x8)) = 0x1;
    v0_2 = ((thunk_FUN_8c059d28_8c06988c(v0_0, (*(int *)((v0_1 + 0xC))))));
    goto L_8C069870;
    L_8C06983E:;
    *(unsigned int *)((v0_1 + 0x8)) = 0x0;
    v0_2 = (0x0);
    goto L_8C069870;
}

int FUN_8c069928(int a4)
{

    register int v0_3;
    register int v0_2;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    v0_3 = a4;
    v0_4 = *(int *)0x8C2C7018;
    v0_2 = (0x8C2C7018);
    v0_0 = (v0_3);
    v0_1 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0699B0;
    L_8C0699AA:;
    v0_4 = *(int *)((v0_1 + 0x0));
    v0_3 = (v0_4);
    if (!((v0_4 != 0))) goto L_8C0699B0;
    if ((v0_3 == 0)) goto L_8C0699A8;
    v0_4 = *(int *)((v0_3 + 0x0));
    v0_2 = (v0_4);
    if ((v0_4 == 2)) goto L_8C06994E;
    if ((v0_2 == 3)) goto L_8C06997C;
    goto L_8C0699A8;
    L_8C0699B0:;
    return v0_2;
    L_8C0699A8:;
    v0_1 = ((v0_1 + 0x10));
    goto L_8C0699AA;
    L_8C06997C:;
    v0_2 = *(int *)(((v0_3 + 0x4) + 0x18));
    v0_3 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0699A4;
    *(volatile int *)((v0_1 + 0x4));
    v0_3 = FUN_8c069910(v0_3);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0699A8;
    v0_3 = *(int *)((v0_1 + 0x8));
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C0699A8;
    *(unsigned int *)((v0_1 + 0x8)) = 0x1;
    v0_2 = ((thunk_FUN_8c059d28_8c0699c4(v0_0, (*(int *)((v0_1 + 0xC))))));
    goto L_8C0699A8;
    L_8C0699A4:;
    *(unsigned int *)((v0_1 + 0x8)) = 0x0;
    v0_2 = (0x0);
    goto L_8C0699A8;
    L_8C06994E:;
    v0_2 = *(int *)(((v0_3 + 0x4) + 0x4));
    v0_3 = (v0_2);
    if ((v0_2 == 0)) goto L_8C069976;
    *(volatile int *)((v0_1 + 0x4));
    v0_3 = FUN_8c069910(v0_3);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0699A8;
    v0_3 = *(int *)((v0_1 + 0x8));
    v0_2 = (v0_3);
    if ((v0_3 != 0)) goto L_8C0699A8;
    *(unsigned int *)((v0_1 + 0x8)) = 0x1;
    v0_2 = ((thunk_FUN_8c059d28_8c0699c4(v0_0, (*(int *)((v0_1 + 0xC))))));
    goto L_8C0699A8;
    L_8C069976:;
    *(unsigned int *)((v0_1 + 0x8)) = 0x0;
    v0_2 = (0x0);
    goto L_8C0699A8;
}

int FUN_8c0c6f20(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[19];
    register int t1;
    register int t2;
    register int t18;
    register int t11;
    register int t10;
    register int t26;

    stk[9] = a8;
    stk[10] = a9;
    if (a7 != 0) {
        t18 = a7;
        if ((a7 != 1) && (a7 != 2)) {
            t11 = 0xFFFFFFFE;
            if ((unsigned int)(a7 - 2) > (unsigned int)0x0) {
                t1 = 0x0;
                t2 = 0x0;
                for (;;) {
                    t10 = FUN_8c0c65d8(a4, a5, a8, (*(int *)(((((int)stk + 4) + 0x24) + 0x0))), (*(float *)((a6 + 0x0))), ((((struct o4_float *)(a6))->v)), (*(float *)((((a6 + 0x8) + t1) + 0x0))), (*(float *)((((a6 + 0xC) + t1) + 0x0))), (*(float *)((((a6 + 0x10) + t1) + 0x0))), (*(float *)((((a6 + 0x14) + t1) + 0x0))));
                    t2 = (t2 + 0x1);
                    t1 = (t1 + 0x8);
                    if ((unsigned int)(a7 - 2) <= (unsigned int)t2) {
                        break;
                    }
                }
                t11 = t10;
            }
            t18 = t11;
        }
        return t18;
    }
    return t26;
}


int FUN_8c06e680(int a4, int a5, int a6, float f4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register int t1;

    t0 = (((struct oF4_int *)(a4))->v);
    u0 = (((struct o6C_float *)(a4))->v);
    u1 = (((struct oB8_float *)(t0))->v);
    u2 = (((struct o4_float *)((t0 + 0xB8)))->v);
    u3 = (((struct o4_float *)((a4 + 0x6C)))->v);
    u4 = (((struct o8_float *)((t0 + 0xB8)))->v);
    u5 = (((struct o8_float *)((a4 + 0x6C)))->v);
    u6 = ((u1 - u0) * (u1 - u0));
    u0 = ((u2 - u3) * (u2 - u3));
    u1 = ((u4 - u5) * (u4 - u5));
    if (((u6 + u0) + u1) > (f4 * f4)) {
        *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x0)) = ((((struct o8C_int *)(a4))->v));
        *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x8)) = 0x0;
        *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x4)) = (((*(int *)(((*(int *)0x8C2C7234) + 0x4))) + (((((struct o8C_int *)(a4))->v)) * 0x2C)) + 0x18);
        *(unsigned int *)(((*(int *)((((((struct o90_int *)(a4))->v)) + 0xC))) + 0x0)) = 0xFFFFFFFF;
        return 0x0;
    } else {
        return (FUN_8c06f608(a4, ((t0 + 0xB8) + 0x8), a6));
    }
    return t1;
}

int FUN_8c028da0(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t6;
    register int t1;
    int t3;
    register int t2;
    register int t4;
    register int t5;

    t0 = 0x0;
    t1 = a4;
    t2 = a5;
    t3 = 0x0;
    for (;;) {
        t4 = *(int *)((t1 + 0x0));
        if (t4 == 0) {
            break;
        }
        t0 = (*(int *)((t2 + 0x0)));
        if ((t0 != 0) && (t3 == a6)) {
            t5 = (*(int *)((t0 + 0x0)));
            t0 = (*(short *)((t5 + 0x2)));
            if ((int)(int)f4 >= (int)(unsigned short)t0) {
                t6 = (unsigned short)t0;
                t0 = 0x8C013DE0;
                t0 = (FUN_8c013de0((int)f4, t6));
                t6 = t0;
            } else {
                t6 = (int)f4;
            }
            t0 = 0x8C0B93C4;
            t0 = (FUN_8c0b93c4((*(int *)((t4 + 0x0))), t5, 0x1, (float)t6));
            t0 = 0x0;
        } else {
            t0 = 0x8C236C9A;
            t0 = (FUN_8c236c9a((*(int *)((t4 + 0x0)))));
            t0 = 0x1;
        }
        t2 = (t2 + 0x4);
        t1 = (t1 + 0x4);
        t3 = (t3 + 0x1);
    }
    return t0;
}

int FUN_8c0de214(int a4)
{

    register int v0_3;
    register int v0_0;
    register int v0_4;
    register int v0_2;
    register int v0_1;
    v0_1 = a4;
    v0_3 = (((struct o4_int *)0x8C2FE7A0)->v);
    v0_0 = (v0_3);
    v0_1 = (v0_1);
    v0_2 = (((((struct o0_int *)0x8C2FE7A0)->v)));
    if ((v0_3 == 0)) goto L_8C0DE278;
    v0_3 = (((struct o6C_int *)(v0_0))->v);
    v0_0 = ((v0_3 & 0x1));
    if (((v0_3 & 0x1) == 0)) goto L_8C0DE272;
    if ((v0_2 == 0)) goto L_8C0DE278;
    L_8C0DE268:;
    v0_4 = *(int *)((v0_2 + 0x0));
    v0_3 = (v0_4);
    if (!((v0_4 != 0))) goto L_8C0DE278;
    v0_4 = *(int *)0x8C1D0D58;
    v0_0 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0DE266;
    if ((v0_3 == 0)) goto L_8C0DE266;
    v0_4 = *(int *)((v0_3 + 0x0));
    v0_0 = (v0_4);
    if ((v0_4 != 31)) goto L_8C0DE266;
    v0_3 = *(int *)(((v0_3 + 0x4) + 0x4));
    v0_0 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0DE266;
    v0_3 = *(int *)((v0_2 + 0x4));
    v0_0 = (v0_3);
    if ((v0_3 != 0)) goto L_8C0DE266;
    *(unsigned int *)((v0_2 + 0x4)) = 0x1;
    v0_0 = ((thunk_FUN_8c059d28_8c0de290(v0_1, (*(int *)((v0_2 + 0x8))))));
    goto L_8C0DE266;
    L_8C0DE278:;
    return v0_0;
    L_8C0DE266:;
    v0_2 = ((v0_2 + 0xC));
    goto L_8C0DE268;
    L_8C0DE272:;
    *(unsigned int *)0x8C1D0D58 = 0x1;
    v0_0 = (0x1);
    goto L_8C0DE278;
}

int FUN_8c028d30(int a4, int a5, float f4)
{
    register int t0;
    register int t5;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0x0;
    t1 = a4;
    t2 = a5;
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        if (t3 == 0) {
            break;
        }
        t0 = (*(int *)((t2 + 0x0)));
        if (t0 != 0) {
            t4 = (*(int *)((t0 + 0x0)));
            t0 = (*(short *)((t4 + 0x2)));
            if ((int)(int)f4 >= (int)(unsigned short)t0) {
                t5 = (unsigned short)t0;
                t0 = 0x8C013DE0;
                t0 = (FUN_8c013de0((int)f4, t5));
                t5 = t0;
            } else {
                t5 = (int)f4;
            }
            t0 = 0x8C0B93C4;
            t0 = (FUN_8c0b93c4((*(int *)((t3 + 0x0))), t4, 0x1, (float)t5));
            t0 = 0x0;
        } else {
            t0 = 0x8C236C9A;
            t0 = (FUN_8c236c9a((*(int *)((t3 + 0x0)))));
            t0 = 0x1;
        }
        t2 = (t2 + 0x4);
        t1 = (t1 + 0x4);
    }
    return t0;
}

int FUN_8c0b2a0c(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];
    register int t15;
    register int t6;

    t15 = 0x0;
    if (a4 != 0) {
        *(unsigned int *)((a5 + 0x0)) = (FUN_8c29c522((*(int *)((a4 + 0x0)))));
        t15 = 0x0;
        if ((int)(*(int *)((a5 + 0x0))) >= (int)0x2) {
            ADXT_GetTime((*(int *)((a4 + 0x0))), a6, ((int)stk + 0));
            t6 = FUN_8c29c5c2((*(int *)((a4 + 0x0))));
            *(unsigned int *)((a7 + 0x0)) = (FUN_8c013de0((*(int *)((a6 + 0x0))), t6));
            *(unsigned int *)((a8 + 0x0)) = (t6 - (*(int *)((a7 + 0x0))));
            return 0x1;
        }
    }
    return t15;
}

int FUN_8c0d1228(int a4, float f4, float f5)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = t0;
    if (t0 == 4) {
        if (((*(int *)0x8C2FCB80) & 0x1F) != 0) {
            t0 = *(int *)0x8C2EB97C;
            FUN_8c0c1760((int)(320.0f - ((float)(short)(*(short *)(((t0 << 1) + 0x8C1CFF50))) / 2.0f)), 0xF0, (*(int *)(((t0 << 2) + 0x8C1CFF5C))), -1.5f);
        }
        t0 = *(int *)0x8C2FCB80;
        *(unsigned int *)0x8C2FCB80 = (t0 + 0x1);
        return (t0 + 0x1);
    }
    return t1;
}

int FUN_8c069a48(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)0x8C2C7020;
    if (t0 != 0) {
        t1 = 0x8C2C7020;
        t2 = a4;
        t3 = t0;
        for (;;) {
            t0 = *(int *)((t3 + 0x0));
            if (t0 == 0) {
                break;
            }
            t1 = (*(int *)((t3 + 0x4)));
            t4 = t2;
            if ((t1 == 0) && (t0 != 0)) {
                t1 = (*(int *)((t0 + 0x0)));
                t4 = t2;
                if (t1 == 12) {
                    t1 = (*(int *)(((t0 + 0x4) + 0xC)));
                    t4 = t2;
                    if (t1 != 0) {
                        t1 = (*(int *)(((t0 + 0x4) + 0x8)));
                        if (t1 == 1) {
                            t1 = 0x1;
                            *(unsigned int *)((t3 + 0x4)) = t1;
                            t2 = a4;
                            t1 = 0x8C069AA0;
                            t1 = (thunk_FUN_8c059d28_8c069aa0(t2, (*(int *)((t3 + 0xC)))));
                        } else {
                            t0 = t2;
                        }
                        t4 = t0;
                    }
                }
            }
            t3 = (t3 + 0x10);
            t2 = t4;
        }
        return t1;
    } else {
        return 0x8C2C7020;
    }
    return t0;
}

int FUN_8c0cc970(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;

    if ((int)a4 >= 0) {
        t0 = 0x17;
        if ((int)a4 >= (int)0x17) {
        } else {
            t1 = FUN_8c0cd3a8(a4);
            if (t1 != 0) {
                t1 = FUN_8c04231c();
                t2 = t1;
                if (t1 == 0) {
                    t1 = FUN_8c04fba8();
                    t3 = _jtActionGet(t1);
                    FUN_8c06f830(t3, a4);
                    *(unsigned char *)((a4 + 0x8C2FCAC0)) = 0x1;
                    *(unsigned char *)((a4 + 0x8C2FCAD7)) = 0x1;
                    t2 = 0x8C2FCAD7;
                }
                t1 = t2;
            } else {
                t2 = FUN_8c04fba8();
                t3 = _jtActionGet(t2);
                FUN_8c06f830(t3, a4);
                *(unsigned char *)((a4 + 0x8C2FCAC0)) = 0x1;
                *(unsigned char *)((a4 + 0x8C2FCAD7)) = 0x1;
                t1 = 0x8C2FCAD7;
            }
            t0 = t1;
        }
        return t0;
    }
    return t1;
}

int FUN_8c05791c(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    t0 = (((struct oC4_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b6ebc(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = *(int *)((t0 + 0x1C));
    t2 = (t1 & 0x8);
    if ((t1 & 0x8) != 0) {
        *(unsigned int *)((t0 + 0x1C)) = (t1 & 0xFFFFFFF7);
        t0 = (((struct o6C_int *)(a4))->v);
        *(unsigned int *)((t0 + 0x20)) = 0x0;
        return t0;
    }
    return t2;
}

int FUN_8c05dd58(int a4)
{
    int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t2;
    register int t5;

    t1 = (((struct o0_int *)0x8C2C6FA8)->v);
    t2 = 0x8C2C6FA8;
    if (t1 != 0) {
        (((struct o8_uint *)0x8C2C6FA8)->v) = ((((struct o4_int *)0x8C2C6FA8)->v));
        (((struct o4_uint *)0x8C2C6FA8)->v) = (FUN_8c0361ec());
        t3 = 0x8C2C6FAC;
        t4 = t1;
        for (;;) {
            t1 = *(int *)((t4 + 0x0));
            if ((int)t1 < 0) {
                break;
            }
            t3 = (*(int *)((t4 + 0x0)));
            if (((int)t3 > (int)((((struct o8_int *)0x8C2C6FA8)->v))) && (t0 = (((struct o4_int *)0x8C2C6FA8)->v), (int)t0 >= (int)t3)) {
                thunk_FUN_8c059d28_8c05ddb8(a4, (*(int *)((t4 + 0x4))));
            } else {
                t5 = t3;
            }
            t4 = (t4 + 0x8);
            t3 = t5;
        }
        return t1;
    }
    return t2;
}

int FUN_8c0b1234(int a4, int a5)
{
    register int t4;
    register int t3;
    register int t6;
    register int t5;

    njControl3D(0x0);
    njColorBlendingMode(0x0, 0x8);
    t3 = *(int *)((a5 + 0x4));
    t6 = (njColorBlendingMode(0x1, 0x6));
    if ((int)t3 > 0) {
        t4 = 0x0;
        for (;;) {
            t5 = FUN_8c0b1324(a4, a5, t4);
            t4 = (t4 + 0x1);
            if ((int)t3 <= (int)t4) {
                break;
            }
        }
        return t5;
    }
    return t6;
}

int FUN_8c0fd654(void)
{
    register int t0;
    register int t1;

    t0 = game_rand();
    t1 = 0x8C0FD6A4;
    if (1.0f > (((float)t0 / 32768.0f) * 150.0f)) {
        t0 = game_rand();
        return (FUN_8c0fcff0((int)(((float)t0 / 32768.0f) * 2.0f), 0.0f, 1.0f));
    }
    return t1;
}

int FUN_8c059314(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct oA4_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x30)) = 0x0;
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = *(int *)((t0 + 0x28));
    t2 = (t1 & 0x8);
    if ((t1 & 0x8) != 0) {
        *(unsigned int *)((t0 + 0x28)) = (t1 & 0xFFFFFFF7);
        t0 = (((struct o6C_int *)(a4))->v);
        *(unsigned int *)((t0 + 0x2C)) = 0x0;
        return t0;
    }
    return t2;
}

int FUN_8c06b564(int a4)
{
    register int t0;

    t0 = (((struct o98_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8(t0);
    }
    t0 = (((struct o9C_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    t0 = (((struct oA8_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0c9904(t0);
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0b12cc(int a4, int a5, int a6)
{
    njControl3D(0x0);
    njColorBlendingMode(0x0, 0x8);
    njColorBlendingMode(0x1, 0x6);
    return (FUN_8c0b1324(a4, a5, a6));
}

float FUN_8c0ca748(int a4)
{
    register int t0;
    register float t3;

    t0 = *(int *)((a4 + 0x1C));
    (((struct o0_float *)0x8C2FCA28)->v) = (1.0f / (FUN_8c272f90((int)((float)(t0 >> 1) * 1.20000005f))));
    t3 = FUN_8c27f3ec((int)((float)(t0 >> 1) * 1.20000005f));
    (((struct o4_float *)0x8C2FCA28)->v) = t3;
    return t3;
}

int FUN_8c0918ac(int a4)
{
    register int t0;

    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8(t0);
    }
    t0 = (((struct oC4_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8(t0);
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0a0630(int a4)
{
    register int t0;

    t0 = (((struct o78_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o70_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c0a0664(int a4)
{
    register int t0;

    t0 = (((struct o78_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o74_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c0581e4(int a4)
{
    register int t0;

    t0 = (((struct o9C_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c05c658(int a4)
{
    register int t0;

    t0 = (((struct oA4_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c05cd24(int a4)
{
    register int t0;

    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o70_int *)(a4))->v)) + 0x30)) = 0x0;
    return 0x0;
}

int FUN_8c06a6a4(int a4)
{
    register int t0;

    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c0e59a8(int a4)
{
    register int t0;

    t0 = (((struct oC0_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c0f13c4(int a4)
{
    register int t0;

    t0 = (((struct o9C_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c0f18e8(int a4)
{
    register int t0;

    t0 = (((struct oA4_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    FUN_8c0c2c34((*(int *)((a4 + 0x4))));
    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x24)) = 0x0;
    return 0x0;
}

int FUN_8c04e04c(int a4)
{
    register int t0;

    t0 = (((struct oBC_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c08a374(int a4)
{
    register int t0;

    t0 = (((struct oE8_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree(t0);
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0915b4(int a4)
{
    register int t0;

    t0 = (((struct o94_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b75f8(t0);
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0dc00c(int a4)
{
    register int t0;

    t0 = (((struct oBC_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0dc43c(int a4)
{
    register int t0;

    t0 = (((struct oBC_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    return (FUN_8c0c2c34((*(int *)((a4 + 0x4)))));
}

int FUN_8c0ebea0(int a4)
{
    register int t0;

    t0 = (((struct o8C_int *)(a4))->v);
    if (t0 != 0) {
        thunk_syFree_8c0b78c4(t0);
    }
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int ntInfIsNetworkInfo(int a4, int a5, int a6)
{
    register int t1;

    ntInfInit(0x0, 0x0, a6);
    t1 = check_valid(0x0);
    ntInfExit();
    return t1;
}
