/* Straight-line functions with calls and guards (batch gen_kp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_short { short v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o100_int { char p[0x100]; int v; };
struct o104_int { char p[0x104]; int v; };
struct o108_float { char p[0x108]; float v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o110_float { char p[0x110]; float v; };
struct o114_int { char p[0x114]; int v; };
struct o118_int { char p[0x118]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o168_float { char p[0x168]; float v; };
struct o16C_float { char p[0x16C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o184_int { char p[0x184]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1E0_int { char p[0x1E0]; int v; };
struct o1E0_uint { char p[0x1E0]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o1F0_float { char p[0x1F0]; float v; };
struct o1F4_float { char p[0x1F4]; float v; };
struct o2_short { char p[0x2]; short v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o6F4_uint { char p[0x6F4]; unsigned int v; };
struct o6F8_uint { char p[0x6F8]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibSubAngle(int, int);
int FUN_8c02d310(int, int);
int FUN_8c0422f8(void);
int FUN_8c042644(void);
int FUN_8c04dad4(int, int);
int FUN_8c04dc24(int, int);
int FUN_8c059758(int, int);
int FUN_8c06def0(int, float, float);
int FUN_8c06df7c(int, float, float, float);
int FUN_8c06e274(int, int);
int FUN_8c06fb50(int);
float FUN_8c0722dc(int);
int FUN_8c077640(int);
int FUN_8c07a4d0(int, int, int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c09bc0c(int);
int FUN_8c09cd28(int);
int FUN_8c09cd94(int);
int FUN_8c09d518(int);
int FUN_8c0a07b8(void);
int FUN_8c0a07c4(void);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0badc4(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c2c84(int);
int FUN_8c0c2c90(int);
int FUN_8c0c2cc0(void);
int FUN_8c0c3ccc(int, float);
int FUN_8c0c3e70(float, float);
int FUN_8c0c3e84(float, float);
int FUN_8c0c3e98(float, float);
int FUN_8c0c4264(int, float, float, float, float, float, float, float, float);
int FUN_8c0c4500(int, int, int, int, int, int, int, int, int, int, float, float, float);
int FUN_8c0c54f0(int);
int FUN_8c0c5844(int, int);
int FUN_8c0d8eb4(int, int, float);
int FUN_8c0db0d4(int, int);
int FUN_8c0db244(int, int);
int FUN_8c0ea1dc(int, int, int);
int FUN_8c0ea900(int);
int FUN_8c0ed71c(int);
int FUN_8c0ee2f8(int, int);
int FUN_8c0fc87c(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c22f0aa(int);
int FUN_8c22f0c8(int, int, int);
int FUN_8c23145c(void);
int FUN_8c23151e(void);
int FUN_8c2315d6(void);
int FUN_8c2316e6(void);
int FUN_8c231aa0(void);
int FUN_8c233068(int, int);
int FUN_8c236c9a(int);
int FUN_8c242978(int, int, int, int, float, float, float);
int FUN_8c24b718(int);
float FUN_8c24c8e4(int, int, int, int);
int FUN_8c24cb6e(int, int, int, float);
int FUN_8c24cb98(int, int, int, float);
int FUN_8c273000(int, int, float);
int FUN_8c2766d4(int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
int FUN_8c27c50c(int);
extern void _builtin_prefetch(void *);
int jtTranslate(float, float, float);
int kmiBGPlanePutColor(int, int, int);
int kmiBGPlaneSetPCW(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int rand(void);
int syMalloc(int);
int FUN_8c24b788(int a4, int a5, int a6, int a7, float f4, float f5);
int FUN_8c2426bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c0fe690(int a4, int a5, int a6, int a7);
int FUN_8c0e5e54(int a4);
int FUN_8c07a1b0(int a4);
int FUN_8c231b48(int a4, float f4);
int FUN_8c231ce4(int a4, int a5, float f4);
int FUN_8c22f820(int a4);
int FUN_8c0fa9a4(int a4);
int FUN_8c0c0c9c(int a4, int a5, int a6, int a7);
float FUN_8c08195c(int a4);
int FUN_8c233258(int a4);
int FUN_8c09c3c8(int a4, int a5, int a6, int a7);
int FUN_8c071dc8(int a4);

int FUN_8c24b788(int a4, int a5, int a6, int a7, float f4, float f5)
{
    int stk[16];

    register int v0_7;
    register int v0_2;
    register int v0_3;
    register int v0_6;
    register int v0_8;
    register int R10;
    register int R13;
    register int v0_5;
    register float w0_3;
    register int v0_9;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    register float w0_1;
    register float w0_2;
    register int R0;
    register float F15;
    register int FPUL_;
    register float w0_0;
    v0_8 = a4;
    v0_3 = a5;
    v0_1 = a6;
    v0_0 = a7;
    w0_1 = f4;
    w0_0 = f5;
    *(unsigned int *)(((int)stk + 24)) = v0_8;
    if (((*(int *)((v0_8 + 0x4))) != 0)) goto L_8C24B7AC;
    L_8C24BB98:;
    return R0;
    L_8C24B7AC:;
    v0_2 = *(int *)(((*(int *)(((int)stk + 24))) + 0x0));
    R0 = (v0_2);
    if (((v0_2 & 8) == 0)) goto L_8C24B7B8;
    goto L_8C24BB98;
    L_8C24B7B8:;
    v0_2 = *(int *)(((*(int *)(((*(int *)(((int)stk + 24))) + 0x4))) + 0x0));
    *(unsigned int *)(((int)stk + 28)) = v0_2;
    if (!((v0_2 != 0))) goto L_8C24BB86;
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 28)));
    v0_2 = ((*(int *)(((int)stk + 28))));
    if ((((((struct o0_short *)0x8C330674)->v)) != 0)) goto L_8C24B7DC;
    goto L_8C24BB86;
    L_8C24BB86:;
    v0_0 = ((int (*)(int, int, int, int, float, float))(((((struct o0_int *)0x8C32FC50)->v))))((*(int *)(((*(int *)(((int)stk + 24))) + 0x4))), v0_3, v0_1, v0_0, w0_1, w0_0);
    *(unsigned int *)(((*(int *)(((*(int *)(((int)stk + 24))) + 0x4))) + 0x0)) = (*(int *)(((int)stk + 28)));
    R0 = (v0_0);
    goto L_8C24BB98;
    L_8C24B7DC:;
    v0_3 = *(int *)0x8C3309B4;
    *(unsigned int *)(((int)stk + 32)) = v0_3;
    *(unsigned int *)((v0_3 + 0x0)) = (*(int *)(((*(int *)(((int)stk + 28))) + 0x0)));
    v0_3 = *(int *)(((*(int *)(((int)stk + 28))) + 0x4));
    *(unsigned int *)((((*(int *)(((int)stk + 32))) + 0x4) + 0x0)) = v0_3;
    v0_4 = ((unsigned short)(short)((unsigned int)v0_3 >> 16));
    v0_5 = (0x1);
    if (((*(int *)0x8C2AB030) != 0)) goto L_8C24B810;
    FUN_8c24b718((unsigned short)(*(int *)(((*(int *)(((int)stk + 32))) + 0x0))));
    *(unsigned int *)0x8C2AB030 = v0_5;
    L_8C24B810:;
    *(unsigned int *)(((int)stk + 36)) = 0x0;
    v0_7 = (((struct o10_int *)0x8C32FC50)->v);
    v0_8 = ((*(int *)0x8C3309B4));
    v0_3 = (v0_7);
    v0_6 = (0x0);
    if ((v0_7 == -1)) goto L_8C24B82A;
    R13 = (((v0_3 << 2) + v0_8));
    L_8C24B82A:;
    v0_7 = (((struct o14_int *)0x8C32FC50)->v);
    v0_3 = (v0_7);
    if ((v0_7 == -1)) goto L_8C24B83C;
    R10 = (((v0_3 << 2) + v0_8));
    L_8C24B83C:;
    v0_7 = (((struct o18_int *)0x8C32FC50)->v);
    v0_3 = (v0_7);
    if ((v0_7 == -1)) goto L_8C24B850;
    *(unsigned int *)(((int)stk + 16)) = ((v0_3 << 2) + v0_8);
    L_8C24B850:;
    v0_7 = (0x8C330654);
    w0_2 = (2.14748365e+09f);
    if ((((unsigned short)((((struct o2_short *)0x8C330674)->v)) & 16) == 0)) goto L_8C24B8D2;
    v0_9 = *(int *)((((*(int *)((v0_7 + 0x14))) << 2) + (*(int *)((v0_7 + 0x4)))));
    v0_8 = (v0_9);
    if ((v0_9 == 0)) goto L_8C24B8CC;
    v0_1 = *(int *)((((*(int *)((v0_7 + 0x14))) << 2) + (*(int *)((v0_7 + 0x8)))));
    *(unsigned int *)(((int)stk + 4)) = v0_1;
    w0_3 = (((struct oC_float *)(v0_7))->v);
    v0_3 = (v0_6);
    v0_1 = (v0_1);
    w0_1 = (w0_3);
    if ((!(w0_3 > w0_2))) goto L_8C24B88A;
    w0_3 = ((w0_1 + -4.2949673e+09f));
    L_8C24B88C:;
    *(unsigned int *)(((int)stk + 8)) = (int)w0_3;
    FPUL_ = ((int)w0_3);
    L_8C24B8B0:;
    if (((unsigned int)((*(int *)(((int)stk + 4))) - v0_3) > (unsigned int)v0_5)) goto L_8C24B894;
    w0_3 = FUN_8c24c8e4(v0_8, v0_3, v0_1, (((int)stk + 0) + 0x38));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 56)));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 60)));
    *(unsigned int *)(((int)stk + 36)) = v0_5;
    F15 = (w0_3);
    L_8C24B8CC:;
    *(unsigned int *)((v0_7 + 0x14)) = ((*(int *)((v0_7 + 0x14))) + 0x1);
    L_8C24B8D2:;
    if ((((unsigned short)((((struct o2_short *)0x8C330674)->v)) & 32) == 0)) goto L_8C24B98E;
    v0_3 = *(int *)((v0_7 + 0x14));
    v0_9 = *(int *)(((v0_3 << 2) + (*(int *)((v0_7 + 0x4)))));
    v0_8 = (v0_9);
    v0_3 = ((v0_3 << 2));
    if ((v0_9 == 0)) goto L_8C24B988;
    v0_1 = *(int *)((v0_3 + (*(int *)((v0_7 + 0x8)))));
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    w0_3 = (((struct oC_float *)(v0_7))->v);
    v0_3 = (v0_6);
    v0_1 = (v0_1);
    w0_1 = (w0_3);
    if ((!(w0_3 > w0_2))) goto L_8C24B902;
    w0_3 = ((w0_1 + -4.2949673e+09f));
    L_8C24B904:;
    *(unsigned int *)(((int)stk + 20)) = (int)w0_3;
    FPUL_ = ((int)w0_3);
    L_8C24B966:;
    if (((unsigned int)((*(int *)(((int)stk + 0))) - v0_3) > (unsigned int)v0_5)) goto L_8C24B90C;
    w0_2 = FUN_8c24c8e4(v0_8, v0_3, v0_1, (((int)stk + 0) + 0x30));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((((int)stk + 0) + 0x30) + 0x0)));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((((int)stk + 0) + 0x30) + 0x4)));
    *(unsigned int *)(((int)stk + 36)) = ((*(int *)(((int)stk + 36))) + 0x2);
    w0_2 = (w0_2);
    L_8C24B988:;
    *(unsigned int *)((v0_7 + 0x14)) = ((*(int *)((v0_7 + 0x14))) + 0x1);
    L_8C24B98E:;
    v0_8 = *(int *)(((int)stk + 36));
    R0 = (v0_8);
    v0_5 = (0x8C32FC5C);
    v0_7 = (0x8C24CB6E);
    if ((v0_8 == 1)) goto L_8C24B9AC;
    if ((R0 != 2)) goto L_8C24B9A0;
    *(unsigned int *)(((int)stk + 4)) = v0_6;
    v0_7 = (v0_6);
    if (((int)v0_4 <= 0)) goto L_8C24BB6E;
    L_8C24BAAE:;
    *(float *)((R13 + 0x0)) = (*(float *)((v0_2 + (((((struct o10_int *)0x8C32FC50)->v)) << 2))));
    (((struct o4_float *)(R13))->v) = ((((struct o4_float *)(((((((struct o10_int *)0x8C32FC50)->v)) << 2) + v0_2)))->v));
    (((struct o8_float *)(R13))->v) = ((((struct o8_float *)(((((((struct o10_int *)0x8C32FC50)->v)) << 2) + v0_2)))->v));
    v0_6 = *(int *)((v0_5 + 0x0));
    *(unsigned int *)(((int)stk + 8)) = v0_7;
    FUN_8c24cb98(((*(int *)(((int)stk + 0))) + (v0_7 << 2)), ((*(int *)(((int)stk + 20))) + (v0_7 << 2)), R10, w0_2);
    v0_8 = *(int *)(((int)stk + 4));
    v0_9 = *(int *)((v0_5 + 0x0));
    *(unsigned int *)(((int)stk + 4)) = (v0_8 + 0x1);
    R10 = ((R10 + (v0_9 << 2)));
    v0_2 = ((v0_2 + (v0_9 << 2)));
    R13 = ((R13 + (v0_6 << 2)));
    v0_7 = ((v0_7 + 0x3));
    if (((int)(v0_8 + 0x1) < (int)v0_4)) goto L_8C24BAAE;
    L_8C24BB6E:;
    *(unsigned int *)(((*(int *)(((*(int *)(((int)stk + 24))) + 0x4))) + 0x0)) = (*(int *)(((int)stk + 32)));
    *(unsigned int *)((((((*(int *)((v0_5 + 0x0))) * v0_4) << 2) + (*(int *)(((int)stk + 32)))) + 0x8)) = 0xFF;
    goto L_8C24BB86;
    L_8C24B9A0:;
    if ((R0 != 3)) goto L_8C24B9A8;
    *(unsigned int *)(((int)stk + 12)) = v0_6;
    v0_2 = (v0_6);
    if (((int)v0_4 <= 0)) goto L_8C24BB6E;
    L_8C24BB28:;
    *(unsigned int *)(((int)stk + 16)) = v0_2;
    FUN_8c24cb6e(((*(int *)(((int)stk + 4))) + (v0_2 << 2)), ((*(int *)(((int)stk + 8))) + (v0_2 << 2)), R13, F15);
    v0_6 = *(int *)((v0_5 + 0x0));
    *(unsigned int *)(((int)stk + 16)) = (v0_2 << 2);
    FUN_8c24cb98(((*(int *)(((int)stk + 16))) + (*(int *)(((int)stk + 0)))), ((v0_2 << 2) + (*(int *)(((int)stk + 20)))), R10, w0_2);
    v0_7 = *(int *)(((int)stk + 12));
    v0_8 = *(int *)((v0_5 + 0x0));
    *(unsigned int *)(((int)stk + 12)) = (v0_7 + 0x1);
    R10 = ((R10 + (v0_8 << 2)));
    v0_2 = ((v0_2 + 0x3));
    R13 = ((R13 + (v0_6 << 2)));
    if (((int)(v0_7 + 0x1) < (int)v0_4)) goto L_8C24BB28;
    goto L_8C24BB6E;
    L_8C24B9A8:;
    goto L_8C24BB86;
    L_8C24B9AC:;
    if ((((((struct o18_int *)0x8C32FC50)->v)) == -1)) goto L_8C24BA08;
    R10 = (v0_6);
    v0_2 = (v0_6);
    if (((int)v0_4 > 0)) goto L_8C24B9C0;
    goto L_8C24BB6E;
    L_8C24B9C0:;
    *(unsigned int *)(((int)stk + 0)) = (v0_2 << 2);
    FUN_8c24cb6e(((*(int *)(((int)stk + 0))) + (*(int *)(((int)stk + 4)))), ((v0_2 << 2) + (*(int *)(((int)stk + 8)))), R13, F15);
    v0_6 = *(int *)((v0_5 + 0x0));
    *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((((((struct o18_int *)0x8C32FC50)->v)) << 2) + (*(int *)(((int)stk + 12))))));
    v0_7 = *(int *)((v0_5 + 0x0));
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + (v0_7 << 2));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + (v0_7 << 2));
    v0_7 = (int)(R10 + 0x1) < (int)v0_4;
    R10 = ((R10 + 0x1));
    v0_2 = ((v0_2 + 0x3));
    R13 = ((R13 + (v0_6 << 2)));
    if (v0_7) goto L_8C24B9C0;
    goto L_8C24BB6E;
    L_8C24BA08:;
    if ((((((struct o14_int *)0x8C32FC50)->v)) == -1)) goto L_8C24BA78;
    *(unsigned int *)(((int)stk + 12)) = v0_6;
    *(unsigned int *)(((int)stk + 0)) = v0_6;
    if (((int)v0_4 > 0)) goto L_8C24BA1C;
    goto L_8C24BB6E;
    L_8C24BA1C:;
    v0_6 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 16)) = (v0_6 << 2);
    FUN_8c24cb6e(((*(int *)(((int)stk + 16))) + (*(int *)(((int)stk + 4)))), ((v0_6 << 2) + (*(int *)(((int)stk + 8)))), R13, F15);
    v0_6 = *(int *)((v0_5 + 0x0));
    *(float *)((R10 + 0x0)) = (*(float *)((v0_2 + (((((struct o14_int *)0x8C32FC50)->v)) << 2))));
    (((struct o4_float *)(R10))->v) = ((((struct o4_float *)(((((((struct o14_int *)0x8C32FC50)->v)) << 2) + v0_2)))->v));
    (((struct o8_float *)(R10))->v) = ((((struct o8_float *)(((((((struct o14_int *)0x8C32FC50)->v)) << 2) + v0_2)))->v));
    v0_7 = *(int *)(((int)stk + 12));
    v0_8 = *(int *)((v0_5 + 0x0));
    *(unsigned int *)(((int)stk + 12)) = (v0_7 + 0x1);
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x3);
    R10 = ((R10 + (v0_8 << 2)));
    v0_2 = ((v0_2 + (v0_8 << 2)));
    R13 = ((R13 + (v0_6 << 2)));
    if (((int)(v0_7 + 0x1) < (int)v0_4)) goto L_8C24BA1C;
    goto L_8C24BB6E;
    L_8C24BA78:;
    R10 = (v0_6);
    v0_2 = (v0_6);
    if (((int)v0_4 <= 0)) goto L_8C24BB6E;
    L_8C24BA80:;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    FUN_8c24cb6e(((*(int *)(((int)stk + 4))) + (v0_2 << 2)), ((*(int *)(((int)stk + 8))) + (v0_2 << 2)), R13, F15);
    v0_6 = (int)(R10 + 0x1) < (int)v0_4;
    R10 = ((R10 + 0x1));
    v0_2 = ((v0_2 + 0x3));
    R13 = ((R13 + ((*(int *)((v0_5 + 0x0))) << 2)));
    if (v0_6) goto L_8C24BA80;
    goto L_8C24BB6E;
    L_8C24B90C:;
    v0_9 = *(int *)(((int)stk + 0));
    v0_0 = (((unsigned int)(v0_9 + v0_3) >> 1));
    if (((unsigned int)(*(int *)(((int)stk + 20))) < (unsigned int)(*(int *)(((((((unsigned int)(v0_9 + v0_3) >> 1) << 2) << 1) + v0_8) + 0x0))))) goto L_8C24B964;
    v0_3 = (v0_0);
    goto L_8C24B966;
    L_8C24B964:;
    *(unsigned int *)(((int)stk + 0)) = v0_0;
    goto L_8C24B966;
    L_8C24B902:;
    w0_3 = (w0_1);
    goto L_8C24B904;
    L_8C24B894:;
    v0_9 = *(int *)(((int)stk + 4));
    v0_0 = (((unsigned int)(v0_9 + v0_3) >> 1));
    if (((unsigned int)(*(int *)(((int)stk + 8))) < (unsigned int)(*(int *)(((((((unsigned int)(v0_9 + v0_3) >> 1) << 2) << 1) + v0_8) + 0x0))))) goto L_8C24B8AE;
    v0_3 = (v0_0);
    goto L_8C24B8B0;
    L_8C24B8AE:;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    goto L_8C24B8B0;
    L_8C24B88A:;
    w0_3 = (w0_1);
    goto L_8C24B88C;
}

int FUN_8c2426bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[13];
    register int t6;
    register int t8;
    register int t27;
    register int t25;
    register float u11;
    register float u12;
    register float u13;
    register int t29;
    register int t30;
    register int t24;
    register int t9;
    register int t0;
    register int t10;
    register int t16;
    register int t19;
    register int t26;
    register int t35;
    register int t2;
    register int t3;
    register int t5;
    register int t14;
    register int t15;
    register int t17;
    register int t18;
    register int t21;
    register int t22;
    register int t23;
    register int t28;
    register int t44;
    register int t45;
    register int t46;
    register int t58;
    register int t59;
    register int t60;
    register int t70;
    register int t71;
    register int t72;
    register int t98;
    register int t102;
    register int t103;
    register int t104;
    register int t110;
    register int t32;
    register int t85;
    int t33;
    int t78;
    int t79;
    int t80;
    register int t86;
    register float u88;
    register float u89;
    register float u90;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    t0 = FUN_8c27b774(0x8C35CD30);
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t2 = *(int *)(((int)stk + 12));
    t3 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (t3 & 0x3FFF);
    *(unsigned int *)(((int)stk + 16)) = ((0x3 & ((unsigned int)t2 >> 14)) << 1);
    t5 = ((unsigned int)t2 >> 14);
    t6 = (t3 & 0x3FFF);
    t8 = t7;
    t9 = 0x0;
    t10 = 0x0;
    u11 = f4;
    u12 = f5;
    u13 = f6;
    for (;;) {
        t14 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t14 + 0x2);
        t15 = *(int *)(((int)stk + 4));
        t16 = *(short *)((((t14 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t15 + 0x2);
        t17 = *(short *)((((t15 + 0x2) - 2) + 0x0));
        t18 = *(int *)(((int)stk + 8));
        _builtin_prefetch((void *)((((t17 << 2) << 2) << 2) + t18));
        t19 = t16;
        if ((int)t16 < 0) {
            t19 = (-t16);
        }
        t21 = *(int *)(((int)stk + 4));
        t10 = (t10 + t19);
        *(unsigned int *)(((int)stk + 4)) = (t21 + 0x2);
        t22 = *(short *)((((t21 + 0x2) - 2) + 0x0));
        t23 = *(int *)(((int)stk + 8));
        _builtin_prefetch((void *)((((t22 << 2) << 2) << 2) + t23));
        t24 = ((((t17 << 2) << 2) << 2) + t18);
        t25 = 0x0;
        t26 = (t19 - 2);
        t27 = ((((t22 << 2) << 2) << 2) + t23);
        for (;;) {
            t28 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t28 + 0x2);
            t29 = *(short *)((((t28 + 0x2) - 2) + 0x0));
            t30 = *(int *)(((int)stk + 8));
            _builtin_prefetch((void *)((((t29 << 2) << 2) << 2) + t30));
            t35 = 0x1;
            if (((*(int *)((t24 + 0x0))) == 0) && ((t32 = *(int *)((t27 + 0x0)), t32 == 0) && (t33 = *(int *)((((((t29 << 2) << 2) << 2) + t30) + 0x0)), t33 == 0))) {
                t35 = 0x0;
            }
            if (t35 == 0) {
                if (t25 == 0) {
                    t8 = t24;
                    _builtin_prefetch((void *)(t24 + 0x20));
                    t8 = (t8 + 0x4);
                    u13 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u12 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u11 = (*(float *)((t8 + 0x0)));
                    if ((*(int *)((t24 + 0x20))) != 0) {
                        t8 = (*(int *)((t24 + 0x30)));
                    } else {
                        t8 = t0;
                    }
                    t6 = (*(int *)(((int)stk + 0)));
                    t6 = (t6 + 0x1C);
                    *(unsigned int *)(((int)stk + 0)) = (t6 - 4);
                    *(unsigned int *)(((t6 - 4) + 0x0)) = t8;
                    t6 = ((*(int *)(((int)stk + 0))) - 8);
                    t6 = (t6 - 4);
                    *(unsigned int *)(((int)stk + 0)) = t6;
                    *(float *)((t6 + 0x0)) = u11;
                    t44 = *(int *)(((int)stk + 0));
                    t6 = 0xE0000000;
                    *(unsigned int *)(((int)stk + 0)) = (t44 - 4);
                    *(float *)(((t44 - 4) + 0x0)) = u12;
                    t45 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t45 - 4);
                    *(float *)(((t45 - 4) + 0x0)) = u13;
                    t46 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t46 - 4);
                    *(unsigned int *)(((t46 - 4) + 0x0)) = t6;
                    t6 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t6);
                    t6 = (t6 + 0x20);
                    t25 = (t25 + 0x1);
                    *(unsigned int *)(((int)stk + 0)) = t6;
                }
                t8 = t27;
                _builtin_prefetch((void *)(t27 + 0x20));
                t8 = (t8 + 0x4);
                u13 = (*(float *)((t8 + 0x0)));
                t8 = (t8 + 0x4);
                u12 = (*(float *)((t8 + 0x0)));
                t8 = (t8 + 0x4);
                u11 = (*(float *)((t8 + 0x0)));
                if ((*(int *)((t27 + 0x20))) != 0) {
                    t8 = (*(int *)((t27 + 0x30)));
                } else {
                    t8 = t0;
                }
                t6 = (*(int *)(((int)stk + 0)));
                t6 = (t6 + 0x1C);
                *(unsigned int *)(((int)stk + 0)) = (t6 - 4);
                *(unsigned int *)(((t6 - 4) + 0x0)) = t8;
                t6 = ((*(int *)(((int)stk + 0))) - 8);
                t6 = (t6 - 4);
                *(unsigned int *)(((int)stk + 0)) = t6;
                *(float *)((t6 + 0x0)) = u11;
                t58 = *(int *)(((int)stk + 0));
                t6 = 0xE0000000;
                *(unsigned int *)(((int)stk + 0)) = (t58 - 4);
                *(float *)(((t58 - 4) + 0x0)) = u12;
                t59 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t59 - 4);
                *(float *)(((t59 - 4) + 0x0)) = u13;
                t60 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t60 - 4);
                *(unsigned int *)(((t60 - 4) + 0x0)) = t6;
                t6 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t6);
                t6 = (t6 + 0x20);
                *(unsigned int *)(((int)stk + 0)) = t6;
                t25 = (t25 + 0x1);
            } else {
                if (t25 != 0) {
                    t8 = t27;
                    _builtin_prefetch((void *)(t27 + 0x20));
                    t8 = (t8 + 0x4);
                    u13 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u12 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u11 = (*(float *)((t8 + 0x0)));
                    if ((*(int *)((t27 + 0x20))) != 0) {
                        t8 = (*(int *)((t27 + 0x30)));
                    } else {
                        t8 = t0;
                    }
                    t6 = (*(int *)(((int)stk + 0)));
                    t6 = (t6 + 0x1C);
                    *(unsigned int *)(((int)stk + 0)) = (t6 - 4);
                    *(unsigned int *)(((t6 - 4) + 0x0)) = t8;
                    t6 = ((*(int *)(((int)stk + 0))) - 8);
                    t6 = (t6 - 4);
                    *(unsigned int *)(((int)stk + 0)) = t6;
                    *(float *)((t6 + 0x0)) = u11;
                    t70 = *(int *)(((int)stk + 0));
                    t6 = 0xF0000000;
                    *(unsigned int *)(((int)stk + 0)) = (t70 - 4);
                    *(float *)(((t70 - 4) + 0x0)) = u12;
                    t71 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t71 - 4);
                    *(float *)(((t71 - 4) + 0x0)) = u13;
                    t72 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t72 - 4);
                    *(unsigned int *)(((t72 - 4) + 0x0)) = t6;
                    t6 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t6);
                    t25 = (t25 + 0x1);
                    t9 = (t9 + t25);
                    t6 = (t6 + 0x20);
                    t25 = 0x0;
                    *(unsigned int *)(((int)stk + 0)) = t6;
                }
            }
            if ((t35 != 0) && (t78 = *(int *)((t24 + 0x0)), t6 = t78, t79 = *(int *)((t27 + 0x0)), t80 = *(int *)((((((t29 << 2) << 2) << 2) + t30) + 0x0)), t6 = (t6 & t79), (t6 & t80) == 0)) {
                t8 = t27;
                t5 = (FUN_8c242978(t24, t8, ((((t29 << 2) << 2) << 2) + t30), (*(int *)(((int)stk + 0))), u11, u12, u13));
                *(unsigned int *)(((int)stk + 0)) = t5;
            } else {
                t85 = t24;
                t86 = t8;
                u88 = u11;
                u89 = u12;
                u90 = u13;
            }
            u11 = u88;
            u12 = u89;
            u13 = u90;
            t6 = (*(int *)(((int)stk + 4)));
            t24 = t85;
            t8 = t86;
            t6 = (t6 + (*(int *)(((int)stk + 16))));
            *(unsigned int *)(((int)stk + 4)) = t6;
            t6 = (t6 + 0x6);
            _builtin_prefetch((void *)t6);
            t26 = (t26 - 0x1);
            t24 = t27;
            t27 = ((((t29 << 2) << 2) << 2) + t30);
            if (t26 != 0) continue;
            break;
        }
        if (t25 != 0) {
            _builtin_prefetch((void *)(((((t29 << 2) << 2) << 2) + t30) + 0x20));
            u13 = ((((struct o4_float *)(((((t29 << 2) << 2) << 2) + t30)))->v));
            u12 = ((((struct o4_float *)((((((t29 << 2) << 2) << 2) + t30) + 0x4)))->v));
            u11 = ((((struct o4_float *)(((((((t29 << 2) << 2) << 2) + t30) + 0x4) + 0x4)))->v));
            t98 = t0;
            if ((*(int *)((((((t29 << 2) << 2) << 2) + t30) + 0x20))) != 0) {
                t98 = (*(int *)((((((t29 << 2) << 2) << 2) + t30) + 0x30)));
            }
            t6 = (*(int *)(((int)stk + 0)));
            t6 = (t6 + 0x1C);
            *(unsigned int *)(((int)stk + 0)) = (t6 - 4);
            *(unsigned int *)(((t6 - 4) + 0x0)) = t98;
            t6 = ((*(int *)(((int)stk + 0))) - 8);
            t6 = (t6 - 4);
            *(unsigned int *)(((int)stk + 0)) = t6;
            *(float *)((t6 + 0x0)) = u11;
            t102 = *(int *)(((int)stk + 0));
            t6 = 0xF0000000;
            *(unsigned int *)(((int)stk + 0)) = (t102 - 4);
            *(float *)(((t102 - 4) + 0x0)) = u12;
            t103 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t103 - 4);
            *(float *)(((t103 - 4) + 0x0)) = u13;
            t104 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t104 - 4);
            *(unsigned int *)(((t104 - 4) + 0x0)) = t6;
            t6 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t6);
            t6 = (t6 + 0x20);
            t9 = (t9 + (t25 + 0x1));
            *(unsigned int *)(((int)stk + 0)) = t6;
        }
        t110 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t110 - 1);
        if ((t110 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t9);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t10);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c0fe690(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t6;
    register int t3;
    register int t5;
    register int t7;
    register int t8;
    register float u0;
    register int t4;
    register int t1;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) == 0) {
        t0 = FUN_8c06def0(0x8C21D868, ((((struct o0_float *)0x8C21D878)->v)), ((((struct o4_float *)0x8C21D878)->v)));
        if (t0 == 0) {
            t2 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) | 0x10000);
        } else {
            t2 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t2))->v) = (((((struct oD0_int *)(t2))->v)) & 0xFFFEFFFF);
        }
        t2 = (((struct o6C_int *)(a4))->v);
        t3 = (((struct oD0_int *)(t2))->v);
        t4 = (t3 & 0x100);
        if ((t3 & 0x100) == 0) {
            if (t0 != 0) {
                if (t0 == 1) {
                    t0 = (((struct o80_int *)(a4))->v);
                    FUN_8c0badc4(((*(int *)0x8C2C72EC) - ((((struct o7C_int *)(t2))->v))));
                    FUN_8c0b93c4(((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)), 0x6, ((((struct o90_float *)(a4))->v)));
                    t2 = t0;
                    t0 = 0x0;
                } else {
                    t2 = ((((struct o84_int *)(a4))->v));
                    t0 = 0x1;
                }
                njSetTexture(((((struct o7C_int *)(a4))->v)));
                FUN_8c0b93c4(t2, ((((struct o8C_int *)(a4))->v)), t0, ((((struct o90_float *)(a4))->v)));
            }
            njSetTexture((a4 + 0xD0));
            FUN_8c27a9f8();
            jtTranslate(((((struct oC4_float *)(a4))->v)), 0.0f, ((((struct oCC_float *)(a4))->v)));
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                if ((int)(*(int *)(((a4 + 0xAC) + t0))) > 0) {
                    FUN_8c27a9f8();
                    FUN_8c1045cc((*(int *)(((a4 + 0xB8) + t0))));
                    FUN_8c236c9a((*(int *)((t0 + 0x8C1B7D74))));
                    FUN_8c27a8a0();
                }
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x4);
                if ((unsigned int)0x3 <= (unsigned int)t2) {
                    break;
                }
            }
            FUN_8c27a8a0();
            if (((((struct o70_int *)(a4))->v)) != 5) {
                njSetTexture(((((struct o4_int *)0x8C1B7D80)->v)));
                if ((int)0x2 > (int)0x0) {
                    t0 = 0x0;
                    t2 = (0x0 + a4);
                    for (;;) {
                        FUN_8c27a9f8();
                        njTranslateEx((t2 + 0x150));
                        u0 = (((struct o168_float *)(a4))->v);
                        FUN_8c104670(u0, u0, u0);
                        FUN_8c0b93c4(((((struct o0_int *)0x8C1B7D80)->v)), ((((struct o8_int *)0x8C1B7D80)->v)), 0x1, ((((struct o16C_float *)(a4))->v)));
                        FUN_8c27a8a0();
                        t0 = (t0 + 0x1);
                        t2 = (t2 + 0xC);
                        if ((int)0x2 <= (int)t0) {
                            break;
                        }
                    }
                }
            }
            t0 = *(int *)(((a4 + 0xD8) + 0x4));
            (((struct o144_uint *)(a4))->v) = ((((struct oD8_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0x144) + 0x4)) = t0;
            *(unsigned int *)(((a4 + 0x144) + 0x8)) = (*(int *)(((a4 + 0xD8) + 0x8)));
            t0 = 0x0;
            t2 = 0x0;
            for (;;) {
                t3 = *(int *)((((a4 + 0xE4) + t0) + 0x4));
                t2 = (t2 + 0x2);
                *(unsigned int *)((((a4 + 0xD8) + t0) + 0x0)) = (*(int *)((((a4 + 0xE4) + t0) + 0x0)));
                t5 = ((a4 + 0xE4) + t0);
                t6 = ((a4 + 0xD8) + t0);
                t0 = (t0 + 0x18);
                *(unsigned int *)((t6 + 0x4)) = t3;
                *(unsigned int *)((t6 + 0x8)) = (*(int *)((t5 + 0x8)));
                t3 = *(int *)(((t5 + 0xC) + 0x4));
                *(unsigned int *)(((t6 + 0xC) + 0x0)) = (*(int *)(((t5 + 0xC) + 0x0)));
                *(unsigned int *)(((t6 + 0xC) + 0x4)) = t3;
                *(unsigned int *)(((t6 + 0xC) + 0x8)) = (*(int *)(((t5 + 0xC) + 0x8)));
                if ((unsigned int)0x7 <= (unsigned int)t2) {
                    break;
                }
            }
            t3 = 0xD8;
            t5 = (a4 + 0xD8);
            t6 = 0x7;
            t7 = t0;
            t0 = t2;
            t8 = (((t2 << 1) + t2) << 2);
            for (;;) {
                if ((unsigned int)0x9 <= (unsigned int)t0) {
                    break;
                }
                t6 = (a4 + 0xE4);
                t6 = (t6 + t8);
                t5 = (*(int *)((t6 + 0x0)));
                t7 = (a4 + 0xD8);
                t7 = (t7 + t8);
                t3 = (*(int *)((t6 + 0x4)));
                t8 = (t8 + 0xC);
                t0 = (t0 + 0x1);
                *(unsigned int *)((t7 + 0x0)) = t5;
                *(unsigned int *)((t7 + 0x4)) = t3;
                t3 = (*(int *)((t6 + 0x8)));
                *(unsigned int *)((t7 + 0x8)) = t3;
            }
            t4 = 0x9;
        }
        return t4;
    }
    return t1;
}

int FUN_8c0e5e54(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C108F1C)->v);
    t1 = (((struct o4_int *)0x8C108F1C)->v);
    t2 = (((struct o8_int *)0x8C108F1C)->v);
    t3 = (((struct oC_int *)0x8C108F1C)->v);
    (((struct o28_uint *)0x8C2C4DCC)->v) = 0x0;
    (((struct o24_uint *)0x8C2C4DCC)->v) = t0;
    t0 = (((struct o14_int *)0x8C108F1C)->v);
    (((struct o20_uint *)0x8C2C4DCC)->v) = t2;
    t2 = (((struct o10_int *)0x8C108F1C)->v);
    (((struct o1C_uint *)0x8C2C4DCC)->v) = t1;
    t1 = (((struct o18_int *)0x8C108F1C)->v);
    (((struct o18_uint *)0x8C2C4DCC)->v) = t3;
    t3 = (((struct o1C_int *)0x8C108F1C)->v);
    (((struct o14_uint *)0x8C2C4DCC)->v) = t0;
    t0 = (((struct o20_int *)0x8C108F1C)->v);
    (((struct o10_uint *)0x8C2C4DCC)->v) = t2;
    t2 = (((struct o24_int *)0x8C108F1C)->v);
    (((struct oC_uint *)0x8C2C4DCC)->v) = t1;
    (((struct o8_uint *)0x8C2C4DCC)->v) = t3;
    (((struct o4_uint *)0x8C2C4DCC)->v) = t0;
    (((struct o0_uint *)0x8C2C4DCC)->v) = t2;
    (((struct o6F8_uint *)(a4))->v) = 0x0;
    (((struct o6F4_uint *)(a4))->v) = (syMalloc(0x14));
    t0 = (((struct o6F4_int *)(a4))->v);
    *(unsigned int *)((t0 + 0x4)) = (FUN_8c0ea900(a4));
    t1 = *(int *)0x8C1D2554;
    (((struct o0_uint *)0x8C2FE7F8)->v) = 0x0;
    (((struct o4_uint *)0x8C2FE7F8)->v) = 0x0;
    FUN_8c0ea1dc(a4, (*(int *)((t1 + 0x0))), 0x0);
    FUN_8c0ea1dc(a4, (*(int *)(((*(int *)0x8C1D2554) + 0x4))), 0x1);
    FUN_8c0ea1dc(a4, (*(int *)(((*(int *)0x8C1D2554) + 0x8))), 0x2);
    FUN_8c0ea1dc(a4, (*(int *)(((*(int *)0x8C1D2554) + 0xC))), 0x3);
    FUN_8c0ee2f8(a4, 0x0);
    FUN_8c0ed71c(a4);
    FUN_8c06fb50(a4);
    FUN_8c0422f8();
    t1 = FUN_8c042644();
    FUN_8c0c2cc0();
    if (t1 != 0) {
        FUN_8c0c2c90((t1 * 0x19));
        FUN_8c0c2c84(0x8C0E6550);
    }
    FUN_8c0c3ccc(0x7D0, 200.0f);
    FUN_8c0c3e70(120.0f, 110.0f);
    FUN_8c0c3e84(1200.0f, 800.0f);
    FUN_8c0c3e98(1750.0f, 1250.0f);
    FUN_8c0c4264(0x0, 0.639999986f, 0.829999983f, 1.0f, 0.0900000036f, 0.839999974f, -0.00999999978f, 0.949999988f, 0.730000019f);
    FUN_8c0c4500(0x8C10BA54, 0x8C10BA58, 0x8C10BA44, 0x0, 0x70, 0xAD, 0xFE, 0xB4, 0x55, 0x0, -0.00999999978f, -0.600000024f, 0.0399999991f);
    *(unsigned int *)((t0 + 0x0)) = 0x0;
    *(unsigned int *)((t0 + 0x8)) = 0x0;
    *(unsigned int *)((t0 + 0xC)) = 0x0;
    *(unsigned int *)((t0 + 0x10)) = 0x0;
    FUN_8c059758(a4, 0x0);
    t0 = FUN_8c0a07b8();
    t1 = FUN_8c0a07c4();
    FUN_8c04dad4(a4, t0);
    FUN_8c0db0d4(a4, t1);
    FUN_8c04dc24(a4, 0x0);
    return (FUN_8c0db244(a4, 0x0));
}

int FUN_8c07a1b0(int a4)
{
    int stk[4];
    register int t24;
    register float u44;
    register int t62;
    register int t2;
    register int t57;
    register int t63;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        t2 = *(int *)(((a4 + 0x6C) + 0x4));
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(a4))->v));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
        *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
        (((struct o1F4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        (((struct o1F0_float *)(a4))->v) = -1.0f;
        (((struct o4_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 4))) + 10.0f);
        FUN_8c07a4d0(a4, ((int)stk + 0), ((((struct o114_int *)(a4))->v)));
        if (((((struct o260_int *)(a4))->v)) == 0) {
            (((struct o260_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0x1000C));
        }
    }
    if (((((struct o84_float *)(a4))->v)) == 0.0f) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o70_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = ((((struct o1F4_float *)(a4))->v));
        t24 = EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), ((((struct o184_int *)(a4))->v)));
        if (t24 == 0) {
            (((struct o1D4_uint *)(a4))->v) = 0x0;
            (((struct o1EC_float *)(a4))->v) = 0.0f;
        } else {
            if ((int)t24 > 0) {
                (((struct o1D4_uint *)(a4))->v) = ((((struct o8C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
                FUN_8c0be7d8(((((struct o1D4_int *)(a4))->v)), (a4 + 0x1EC), 0x0, 1.0f);
            } else {
                (((struct o1D4_uint *)(a4))->v) = ((((struct o88_int *)(((((struct o1C8_int *)(a4))->v))))->v));
                FUN_8c0be7d8(((((struct o1D4_int *)(a4))->v)), (a4 + 0x1EC), 0x0, 1.0f);
            }
        }
    } else {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1D0_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x1C)));
        u44 = (((struct o20C_float *)(a4))->v);
        (((struct o1E8_float *)(a4))->v) = u44;
        (((struct o1E4_float *)(a4))->v) = u44;
        (((struct o1D4_uint *)(a4))->v) = ((((struct o74_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1EC_float *)(a4))->v) = ((((struct o1F4_float *)(a4))->v));
        FUN_8c077640(a4);
    }
    (((struct o1E0_uint *)(a4))->v) = (*(int *)0x8C1B7DB0);
    t57 = FUN_8c0be7d8(((((struct o74_int *)(((((struct o1C8_int *)(a4))->v))))->v)), (a4 + 0x1F4), 0x1, 1.0f);
    if (t57 != 0) {
        (((struct o204_uint *)(a4))->v) = 0x16;
    }
    t62 = FUN_8c0be7d8(((((struct o1E0_int *)(a4))->v)), (a4 + 0x1F0), 0x1, 1.0f);
    t63 = t62;
    if (t62 != 0) {
        (((struct o1E0_uint *)(a4))->v) = 0x0;
        return 0x1E0;
    }
    return t63;
}

int FUN_8c231b48(int a4, float f4)
{
    int stk[1];
    int t13;

    register int v0_0;
    int R13;
    register int v0_1;
    register int v0_2;
    register int R0;
    register float w0_0;
    register float w0_1;
    register int FPUL_;
    v0_0 = a4;
    w0_0 = f4;
    v0_2 = *(int *)((v0_0 + 0x4));
    v0_1 = (*(int *)((v0_0 + 0x0)));
    v0_0 = (v0_2);
    v0_1 = v0_1;
    if ((v0_2 != 0)) goto L_8C231B5C;
    L_8C231CC6:;
    return R0;
    L_8C231B5C:;
    v0_2 = *(int *)((v0_0 + 0x4));
    w0_1 = ((float)v0_2);
    FPUL_ = (v0_2);
    if (((int)v0_2 >= 0)) goto L_8C231B6E;
    w0_1 = ((w0_1 + 4.2949673e+09f));
    FPUL_ = (0x4F800000);
    L_8C231B6E:;
    if ((w0_1 > w0_0)) goto L_8C231B76;
    goto L_8C231CC6;
    L_8C231B76:;
    *(unsigned short *)(((int)stk + 0)) = (*(short *)((v0_0 + 0x8)));
    t13 = *(short *)((v0_0 + 0xA));
    (((struct o0_uint *)0x8C330678)->v) = (*(int *)((v0_0 + 0x0)));
    (((struct o10_uint *)0x8C330678)->v) = (*(int *)((v0_0 + 0x4)));
    (((struct oC_float *)0x8C330678)->v) = w0_0;
    (((struct o14_uint *)0x8C330678)->v) = 0x0;
    (((struct o18_uint *)0x8C330678)->v) = 0x0;
    { struct mv16 { int w[16]; }; *(struct mv16 *)(0x8C32FE4C) = *(struct mv16 *)(v0_1); }
    (((struct o0_uint *)0x8C3309B8)->v) = (*(int *)((0x8C2AAF98 + ((unsigned short)((((int)((unsigned short)t13 & 0xC0) > 0)) ? 1 : 0) << 2))));
    (((struct o4_uint *)0x8C3309B8)->v) = ((((struct o0_int *)0x8C2AAF98)->v));
    (((struct o8_uint *)0x8C3309B8)->v) = ((((struct o8_int *)0x8C2AAF98)->v));
    R0 = ((unsigned short)(0xFF3F & t13));
    R13 = (((((struct o0_int *)0x8C330678)->v)));
    v0_0 = (0x8C330678);
    if (((unsigned short)(0xFF3F & t13) == 1)) goto L_8C231BE0;
    if ((R0 == 2)) goto L_8C231BEA;
    if ((R0 == 3)) goto L_8C231BF4;
    if ((R0 == 4)) goto L_8C231BFE;
    if ((R0 == 5)) goto L_8C231C08;
    goto L_8C231CC6;
    L_8C231C08:;
    *(unsigned int *)((v0_0 + 0x4)) = R13;
    v0_1 = ((R13 + 0x14));
    L_8C231C10:;
    *(unsigned int *)((v0_0 + 0x8)) = v0_1;
    L_8C231C12:;
    v0_1 = *(short *)(((int)stk + 0));
    R13 = ((unsigned short)v0_1);
    if (((0x1 & (unsigned short)v0_1) == 0)) goto L_8C231C20;
    FUN_8c23145c();
    L_8C231C20:;
    if (((0x2 & R13) == 0)) goto L_8C231C2C;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) + 0x1);
    L_8C231C2C:;
    v0_1 = (0x40);
    if (((0x4 & R13) == 0)) goto L_8C231C3A;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) + 0x1);
    L_8C231C3A:;
    if (((v0_1 & R13) == 0)) goto L_8C231C70;
    FUN_8c2315d6();
    L_8C231C7A:;
    if (((0x80 & R13) == 0)) goto L_8C231C84;
    FUN_8c231aa0();
    L_8C231C84:;
    if (((0x100 & R13) == 0)) goto L_8C231C8E;
    FUN_8c2316e6();
    L_8C231C8E:;
    if (((0x200 & R13) == 0)) goto L_8C231C9A;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) + 0x1);
    L_8C231C9A:;
    if (((0x400 & R13) == 0)) goto L_8C231CA6;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) + 0x1);
    L_8C231CA6:;
    if (((0x800 & R13) != 0)) goto L_8C231CB2;
    if (((R13 & 0x1000) == 0)) goto L_8C231CB8;
    L_8C231CB2:;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) + 0x1);
    L_8C231CB8:;
    return FUN_8c27c50c(0x8C32FE4C);
    L_8C231C70:;
    if (((0x8 & R13) == 0)) goto L_8C231C7A;
    FUN_8c23151e();
    goto L_8C231C7A;
    L_8C231BFE:;
    *(unsigned int *)((v0_0 + 0x4)) = R13;
    v0_1 = ((R13 + 0x10));
    goto L_8C231C10;
    L_8C231BF4:;
    *(unsigned int *)((v0_0 + 0x4)) = R13;
    v0_1 = ((R13 + 0xC));
    goto L_8C231C10;
    L_8C231BEA:;
    *(unsigned int *)((v0_0 + 0x4)) = R13;
    v0_1 = ((R13 + 0x8));
    goto L_8C231C10;
    L_8C231BE0:;
    *(unsigned int *)((v0_0 + 0x4)) = R13;
    *(unsigned int *)((v0_0 + 0x8)) = (R13 + 0x4);
    goto L_8C231C12;
}

int FUN_8c231ce4(int a4, int a5, float f4)
{
    int stk[1];
    int t9;

    register int v0_0;
    int R13;
    register int v0_1;
    register int R0;
    register int v0_2;
    register float w0_0;
    register float w0_1;
    register int FPUL_;
    v0_0 = a4;
    v0_1 = a5;
    w0_0 = f4;
    if ((v0_1 != 0)) goto L_8C231CF4;
    L_8C231E4E:;
    return R0;
    L_8C231CF4:;
    v0_2 = *(int *)((v0_1 + 0x4));
    w0_1 = ((float)v0_2);
    FPUL_ = (v0_2);
    if (((int)v0_2 >= 0)) goto L_8C231D06;
    w0_1 = ((w0_1 + 4.2949673e+09f));
    FPUL_ = (0x4F800000);
    L_8C231D06:;
    if ((w0_1 > w0_0)) goto L_8C231D0E;
    goto L_8C231E4E;
    L_8C231D0E:;
    *(unsigned short *)(((int)stk + 0)) = (*(short *)((v0_1 + 0x8)));
    t9 = *(short *)((v0_1 + 0xA));
    (((struct o0_uint *)0x8C330678)->v) = (*(int *)((v0_1 + 0x0)));
    (((struct o10_uint *)0x8C330678)->v) = (*(int *)((v0_1 + 0x4)));
    (((struct oC_float *)0x8C330678)->v) = w0_0;
    (((struct o14_uint *)0x8C330678)->v) = 0x0;
    (((struct o18_uint *)0x8C330678)->v) = 0x0;
    { struct mv16 { int w[16]; }; *(struct mv16 *)(0x8C32FE4C) = *(struct mv16 *)(v0_0); }
    (((struct o0_uint *)0x8C3309B8)->v) = (*(int *)((0x8C2AAF98 + ((unsigned short)((((int)((unsigned short)t9 & 0xC0) > 0)) ? 1 : 0) << 2))));
    (((struct o4_uint *)0x8C3309B8)->v) = ((((struct o0_int *)0x8C2AAF98)->v));
    (((struct o8_uint *)0x8C3309B8)->v) = ((((struct o8_int *)0x8C2AAF98)->v));
    R0 = ((unsigned short)(0xFF3F & t9));
    R13 = (((((struct o0_int *)0x8C330678)->v)));
    v0_0 = (0x8C330678);
    if (((unsigned short)(0xFF3F & t9) == 1)) goto L_8C231D74;
    if ((R0 == 2)) goto L_8C231D7E;
    if ((R0 == 3)) goto L_8C231D88;
    if ((R0 == 4)) goto L_8C231D92;
    goto L_8C231E4E;
    L_8C231D92:;
    *(unsigned int *)((v0_0 + 0x4)) = R13;
    v0_1 = ((R13 + 0x10));
    L_8C231D9A:;
    *(unsigned int *)((v0_0 + 0x8)) = v0_1;
    L_8C231D9C:;
    v0_1 = *(short *)(((int)stk + 0));
    R13 = ((unsigned short)v0_1);
    if (((0x1 & (unsigned short)v0_1) == 0)) goto L_8C231DAA;
    FUN_8c23145c();
    L_8C231DAA:;
    if (((0x2 & R13) == 0)) goto L_8C231DB6;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) + 0x1);
    L_8C231DB6:;
    v0_1 = (0x40);
    if (((0x4 & R13) == 0)) goto L_8C231DC4;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) + 0x1);
    L_8C231DC4:;
    if (((v0_1 & R13) == 0)) goto L_8C231DF8;
    FUN_8c2315d6();
    L_8C231E02:;
    if (((0x80 & R13) == 0)) goto L_8C231E0C;
    FUN_8c231aa0();
    L_8C231E0C:;
    if (((0x100 & R13) == 0)) goto L_8C231E16;
    FUN_8c2316e6();
    L_8C231E16:;
    if (((0x200 & R13) == 0)) goto L_8C231E22;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) + 0x1);
    L_8C231E22:;
    if (((0x400 & R13) == 0)) goto L_8C231E2E;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) + 0x1);
    L_8C231E2E:;
    if (((0x800 & R13) != 0)) goto L_8C231E3A;
    if (((R13 & 0x1000) == 0)) goto L_8C231E40;
    L_8C231E3A:;
    *(unsigned int *)((v0_0 + 0x14)) = ((*(int *)((v0_0 + 0x14))) + 0x1);
    L_8C231E40:;
    return FUN_8c27c50c(0x8C32FE4C);
    L_8C231DF8:;
    if (((0x8 & R13) == 0)) goto L_8C231E02;
    FUN_8c23151e();
    goto L_8C231E02;
    L_8C231D88:;
    *(unsigned int *)((v0_0 + 0x4)) = R13;
    v0_1 = ((R13 + 0xC));
    goto L_8C231D9A;
    L_8C231D7E:;
    *(unsigned int *)((v0_0 + 0x4)) = R13;
    v0_1 = ((R13 + 0x8));
    goto L_8C231D9A;
    L_8C231D74:;
    *(unsigned int *)((v0_0 + 0x4)) = R13;
    *(unsigned int *)((v0_0 + 0x8)) = (R13 + 0x4);
    goto L_8C231D9C;
}

int FUN_8c22f820(int a4)
{
    int stk[3];
    register int t3;
    register int t19;
    register int t33;
    register int t14;
    register int t28;
    register int t42;
    register int t4;
    register int t5;
    register int t48;

    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C32F678)->v);
    t4 = (((struct o8_int *)0x8C32F678)->v);
    t5 = (((struct oC_int *)0x8C32F678)->v);
    (((struct o0_uint *)0x8C32F580)->v) = t3;
    (((struct o4_uint *)0x8C32F580)->v) = t4;
    (((struct o8_uint *)0x8C32F580)->v) = t5;
    (((struct oC_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0xC)));
    t14 = kmiBGPlanePutColor(t3, 0x6, (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x10))));
    *(unsigned int *)(((t14 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x18)));
    t19 = FUN_8c22f0c8(t3, (t14 + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t19 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    *(unsigned int *)((((t19 + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t19 + 0x1) + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    t28 = kmiBGPlanePutColor(t3, (((t19 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x10))));
    *(unsigned int *)(((t28 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x18)));
    t33 = FUN_8c22f0c8(t3, (t28 + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x1C))));
    *(unsigned int *)(((t33 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x4)));
    *(unsigned int *)((((t33 + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x8)));
    *(unsigned int *)(((((t33 + 0x1) + 0x1) << 2) + 0x8C32F580)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0xC)));
    t42 = kmiBGPlanePutColor(t3, (((t33 + 0x1) + 0x1) + 0x1), (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x10))));
    *(unsigned int *)(((t42 << 2) + 0x8C32F580)) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x8) + 0x0))) + 0x18)));
    (((struct o0_uint *)0x8C32F678)->v) = ((FUN_8c22f0c8(t3, (t42 + 0x1), (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0x1C))))) << 2);
    t48 = FUN_8c22f0aa(t3);
    kmiBGPlaneSetPCW(t48, 0x0, 0x0);
    (((struct o14_uint *)0x8C32F678)->v) = (*(int *)(((*(int *)((((int)stk + 0) + 0x0))) + 0xC)));
    return 0x0;
}

int FUN_8c0fa9a4(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register int t4;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x120);
    if ((t0 & 0x120) != 0) {
    } else {
        t0 = (((struct o70_int *)(a4))->v);
        if (((unsigned int)t0 >= (unsigned int)0x7) && ((unsigned int)0x9 >= (unsigned int)t0)) {
            FUN_8c0fc87c(a4);
        }
        t0 = FUN_8c06df7c(0x8C21D120, ((((struct o0_float *)0x8C21D21C)->v)), ((((struct o4_float *)0x8C21D21C)->v)), ((((struct o8_float *)0x8C21D21C)->v)));
        if (t0 == 0) {
            t1 = (((struct o6C_int *)(a4))->v);
            t3 = (((struct oD0_int *)(t1))->v);
            t4 = (t3 & 0x10);
            if ((t3 & 0x10) != 0) {
                (((struct oD0_uint *)(t1))->v) = (t3 | 0x20);
                t4 = 0xD0;
            }
            return t4;
        } else {
            if (t0 == 1) {
                (((struct oFC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7CB0)->v));
                FUN_8c0badc4(((*(int *)0x8C2C72EC) - ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v))));
                FUN_8c0b93c4(((((struct o104_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x6, 0.0f);
                t3 = 0x0;
            } else {
                if (t0 == 2) {
                    (((struct oFC_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7CB0)->v));
                    FUN_8c0badc4(((*(int *)0x8C2C72EC) - ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v))));
                    FUN_8c0b93c4(((((struct o104_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x6, 0.0f);
                    t0 = 0x0;
                } else {
                    (((struct oFC_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7CB0)->v));
                    t0 = 0x1;
                }
                t3 = t0;
            }
            t0 = (((struct o6C_int *)(a4))->v);
            t4 = FUN_8c06e274(((((struct o108_int *)(t0))->v)), (t0 + 0x110));
            if (t4 != 0) {
                njSetTexture(((((struct o10C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
                FUN_8c0b93c4(((((struct oBC_int *)(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)), ((((struct o118_int *)(a4))->v)), 0x2, 0.0f);
            }
            njSetTexture(((((struct o100_int *)(a4))->v)));
            return (FUN_8c0b93c4(((((struct oFC_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), t3, 0.0f));
        }
    }
    return t1;
}

int FUN_8c0c0c9c(int a4, int a5, int a6, int a7)
{
    int stk[16];
    register int t12;
    register int t15;
    register int t13;
    register int t14;
    register int t1;
    register int t9;
    register float u19;
    register float u23;
    register float u27;
    register float u16;
    register int t52;

    if (a5 == 0) {
        t1 = *(int *)((a4 + 0x0));
        t52 = (t1 & 0x1);
        if ((t1 & 0x1) == 0) {
            return (njTranslateEx((a4 + 0x8)));
        }
    } else {
        t9 = *(int *)((a6 + 0x8));
        if (t9 == 0) {
            FUN_8c1053f0((((int)stk + 0) + 0x30), ((a5 + (((a7 - 1) << 2) << 2)) + 0x4), (a5 + 0x4), ((((struct oC_float *)(a6))->v)));
        } else {
            t12 = a5;
            for (;;) {
                t13 = *(int *)((t12 + 0x0));
                if ((unsigned int)t9 <= (unsigned int)t13) {
                    break;
                }
                t12 = (t12 + 0x10);
            }
            t14 = *(int *)((a6 + 0x4));
            t15 = *(int *)(((t12 - 16) + 0x0));
            u16 = (((struct oC_float *)(a6))->v);
            u19 = (float)t14;
            if (0.0f > (float)t14) {
                u19 = ((float)t14 + 4.2949673e+09f);
            }
            u23 = (float)t15;
            if (0.0f > (float)t15) {
                u23 = ((float)t15 + 4.2949673e+09f);
            }
            u27 = (float)(t13 - t15);
            if (0.0f > (float)(t13 - t15)) {
                u27 = ((float)(t13 - t15) + 4.2949673e+09f);
            }
            FUN_8c27a468((((int)stk + 0) + 0xC), ((t12 - 16) + 0x4), 0x3);
            FUN_8c27a468((((int)stk + 0) + 0x18), (t12 + 0x4), 0x3);
            if ((*(int *)((a6 + 0x4))) == 0) {
                FUN_8c27a468(((int)stk + 0), ((t12 - 16) + 0x4), 0x3);
            } else {
                FUN_8c27a468(((int)stk + 0), ((t12 - 16) - 12), 0x3);
            }
            if ((*(int *)((t12 + 0x0))) == (a7 - 1)) {
                FUN_8c27a468((((int)stk + 0) + 0x24), (t12 + 0x4), 0x3);
            } else {
                FUN_8c27a468((((int)stk + 0) + 0x24), ((t12 + 0x10) + 0x4), 0x3);
            }
            FUN_8c273000(((int)stk + 0), (((int)stk + 0) + 0x30), (((((u16 + u19) - u23) / u27) + 1.0f) * 0.333299994f));
        }
        return (njTranslateEx((((int)stk + 0) + 0x30)));
    }
    return t52;
}

float FUN_8c08195c(int a4)
{
    int stk[6];
    register int t15;
    register float u30;
    register float u27;
    register int t17;
    register int t20;
    register int t23;

    (((struct oE8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7928)->v));
    (((struct o100_float *)(a4))->v) = 0.0f;
    (((struct oF0_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7928)->v));
    (((struct o108_float *)(a4))->v) = ((float)(unsigned short)(*(short *)((((((struct oF0_int *)(a4))->v)) + 0x2))) * ((float)(rand()) / 32768.0f));
    (((struct o110_float *)(a4))->v) = 0.0f;
    (((struct oEC_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x1;
    (((struct oA4_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = ((((struct o78_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    (((struct oAC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    (((struct oB0_uint *)(a4))->v) = ((((struct o80_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    t15 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t17 = *(int *)(((t15 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(t15))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t17;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t15 + 0x6C) + 0x8)));
    t20 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o7C_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x7C) + 0x4)) = t20;
    *(unsigned int *)(((a4 + 0x7C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t23 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o70_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t23;
    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    u27 = (((struct o70_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    (((struct o8C_float *)(a4))->v) = u27;
    (((struct o88_float *)(a4))->v) = u27;
    u30 = (((struct o70_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    (((struct o94_float *)(a4))->v) = u30;
    (((struct o90_float *)(a4))->v) = u30;
    (((struct oC0_float *)(a4))->v) = 0.0f;
    (((struct oBC_float *)(a4))->v) = 0.0f;
    (((struct o134_uint *)(a4))->v) = 0x0;
    (((struct o12C_uint *)(a4))->v) = 0x0;
    (((struct o124_uint *)(a4))->v) = 0x0;
    return u30;
}

int FUN_8c233258(int a4)
{
    int stk[2];

    register int v0_2;
    register int v0_0;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_1;
    v0_0 = a4;
    v0_4 = *(short *)((v0_0 + 0x4));
    v0_5 = *(short *)((v0_0 + 0x6));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((v0_0 + 0x0)));
    *(unsigned int *)(((int)stk + 0)) = (FUN_8c233068((unsigned short)v0_4, (unsigned short)v0_5));
    v0_1 = *(int *)(((int)stk + 4));
    v0_2 = ((v0_1 & 0xFF00));
    v0_3 = (((*(int *)(((int)stk + 0))) << 2));
    v0_0 = (((unsigned short)v0_4 * (unsigned short)v0_5));
    v0_4 = (0x8C2AF378);
    v0_5 = (0x800);
    if (((v0_1 & 0xFF00) == 0x100)) goto L_8C2332DC;
    if ((v0_2 == 0xD00)) goto L_8C2332DC;
    if ((v0_2 == 0x900)) goto L_8C2332DC;
    if ((v0_2 == 0xB00)) goto L_8C2332DC;
    if ((v0_2 == 0x200)) goto L_8C2332E2;
    if ((v0_2 == 0x300)) goto L_8C2332E8;
    if ((v0_2 == 0x1000)) goto L_8C2332F0;
    if ((v0_2 == 0x400)) goto L_8C233328;
    if ((v0_2 == 0x1100)) goto L_8C233336;
    if ((v0_2 == 0x500)) goto L_8C233344;
    if ((v0_2 == 0x600)) goto L_8C23334A;
    if ((v0_2 == 0x700)) goto L_8C233354;
    if ((v0_2 == 0x800)) goto L_8C233358;
    v0_2 = (0x0);
    L_8C233366:;
    return v0_2;
    L_8C233358:;
    v0_0 = (((unsigned int)((*(int *)((v0_4 + v0_3))) + 0x4) >> 1));
    L_8C233360:;
    v0_2 = (v0_0);
    goto L_8C233366;
    L_8C233354:;
    v0_2 = (v0_0);
    goto L_8C233366;
    L_8C23334A:;
    v0_0 = (((unsigned int)((*(int *)((v0_4 + v0_3))) + 0x4) >> 2));
    goto L_8C233360;
    L_8C233344:;
    v0_2 = (((unsigned int)v0_0 >> 1));
    goto L_8C233366;
    L_8C233336:;
    v0_0 = (((*(int *)((v0_3 + 0x8C2AF324))) + (*(int *)((v0_3 + 0x8C2AF35C)))));
    goto L_8C233360;
    L_8C233328:;
    v0_0 = ((((unsigned int)((unsigned int)((*(int *)((v0_4 + v0_3))) + 0x4) >> 2) >> 1) + v0_5));
    goto L_8C233360;
    L_8C2332F0:;
    v0_0 = (((*(int *)((v0_3 + 0x8C2AF308))) + (*(int *)((v0_3 + 0x8C2AF340)))));
    goto L_8C233360;
    L_8C2332E8:;
    v0_2 = ((((unsigned int)v0_0 >> 2) + v0_5));
    goto L_8C233366;
    L_8C2332E2:;
    v0_2 = ((*(int *)((v0_4 + v0_3))));
    goto L_8C233366;
    L_8C2332DC:;
    v0_2 = ((v0_0 << 1));
    goto L_8C233366;
}

int FUN_8c09c3c8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x20);
    if ((t1 & 0x20) == 0) {
        t1 = (((struct o13C_int *)(a4))->v);
        if (t1 != 0) {
            if (((((struct oA8_int *)(t1))->v)) != 0) {
                FUN_8c0b408c(t1);
                (((struct o13C_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t1, (t0 + 0x6C));
            }
        }
        FUN_8c09cd28(a4);
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1C9D98)))))(a4, a5, a6, a7);
        FUN_8c09bc0c(a4);
        FUN_8c27a9f8();
        njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
        FUN_8c1045cc(((((struct oBC_int *)(a4))->v)));
        FUN_8c1045a0((-((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v))));
        FUN_8c1045f8((-((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v))));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        FUN_8c09cd94(a4);
        if (((((struct o70_int *)(a4))->v)) == 3) {
            FUN_8c0b9804(((((struct oDC_int *)(a4))->v)), ((((struct oF8_int *)(a4))->v)), 0x8C1C9CD4, 0.0f);
            t0 = *(int *)(((*(int *)0x8C1C9CD4) + 0x8));
            t1 = *(int *)((t0 + 0x4));
            (((struct oC8_uint *)(a4))->v) = (*(int *)((t0 + 0x0)));
            *(unsigned int *)(((a4 + 0xC8) + 0x4)) = t1;
            *(unsigned int *)(((a4 + 0xC8) + 0x8)) = (*(int *)((t0 + 0x8)));
            FUN_8c09d518(a4);
        }
        t0 = (((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v);
        if (t0 != 0) {
            FUN_8c0c54f0(t0);
            FUN_8c0c5844(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0);
        }
        return (FUN_8c27a8a0());
    }
    return t2;
}

int FUN_8c071dc8(int a4)
{
    register int t0;
    int t1;
    register int t3;
    register int t7;
    register int t4;
    register int t2;
    register int t5;
    register int t6;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    if ((t1 & 0x2) == 0) {
        (((struct o70_uint *)(a4))->v) = 0x8;
        t2 = (((struct oC4_int *)(a4))->v);
        if (t2 != 0) {
            FUN_8c0b408c(t2);
            (((struct oC4_uint *)(a4))->v) = 0x0;
        }
        return 0xC4;
    } else {
        (((struct oD0_uint *)(t0))->v) = (t1 | 0x20000);
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x8) != 0) {
            t0 = (((struct oC4_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b408c(t0);
                (((struct oC4_uint *)(a4))->v) = 0x0;
            }
            t0 = 0xC4;
        } else {
            (((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v) = (FUN_8c0722dc(a4));
            t1 = (((struct oC4_int *)(a4))->v);
            if (t1 != 0) {
                if (((((struct oA8_int *)(t1))->v)) != 0) {
                    FUN_8c0b408c(t1);
                    (((struct oC4_uint *)(a4))->v) = 0x0;
                } else {
                    FUN_8c02d310(t1, (((((struct o6C_int *)(a4))->v)) + 0x6C));
                }
            } else {
                t3 = (((struct o6C_int *)(a4))->v);
                t4 = (((struct oE8_int *)(t3))->v);
                t5 = 0x0;
                if (t4 != 0) {
                    t6 = 0x0;
                    t7 = t4;
                    for (;;) {
                        if (((*(int *)((t7 + 0x3C))) & 0x40) != 0) {
                            t6 = (t6 + 0x1);
                        }
                        t7 = (t7 + 0x5C);
                        t7 = (*(int *)((t7 + 0x0)));
                        if (t7 == 0) {
                            break;
                        }
                    }
                    t5 = t6;
                }
                if ((t5 != 0) && (t1 == 0)) {
                    (((struct oC4_uint *)(a4))->v) = (FUN_8c0963fc(a4, (t3 + 0x6C), ((((struct oC0_int *)(t3))->v)), 0x1, (t5)));
                }
            }
            t1 = (((struct o6C_int *)(a4))->v);
            t3 = (((struct oEC_int *)(t1))->v);
            t4 = t3;
            if (t3 == 0) {
                t4 = (FUN_8c0d8eb4(((((struct oC0_int *)(t1))->v)), ((((struct oBC_int *)(t1))->v)), ((((struct oA0_float *)(t1))->v))));
            }
            t0 = t4;
        }
        return t0;
    }
    return t2;
}
