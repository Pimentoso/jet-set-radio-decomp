/* Straight-line functions with calls and guards (batch gen_gb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10_float { char p[0x10]; float v; };
struct o100_float { char p[0x100]; float v; };
struct o100_ushort { char p[0x100]; unsigned short v; };
struct o104_float { char p[0x104]; float v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_int { char p[0x128]; int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o160_int { char p[0x160]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_int { char p[0x164]; int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o174_float { char p[0x174]; float v; };
struct o174_int { char p[0x174]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_int { char p[0x178]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o180_float { char p[0x180]; float v; };
struct o180_ushort { char p[0x180]; unsigned short v; };
struct o188_int { char p[0x188]; int v; };
struct o18C_float { char p[0x18C]; float v; };
struct o1BC_float { char p[0x1BC]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1D0_int { char p[0x1D0]; int v; };
struct o1E8_int { char p[0x1E8]; int v; };
struct o1E8_uint { char p[0x1E8]; unsigned int v; };
struct o1F0_int { char p[0x1F0]; int v; };
struct o1F0_uint { char p[0x1F0]; unsigned int v; };
struct o1F4_uint { char p[0x1F4]; unsigned int v; };
struct o1F8_uint { char p[0x1F8]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o200_short { char p[0x200]; short v; };
struct o200_ushort { char p[0x200]; unsigned short v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o228_int { char p[0x228]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o248_uint { char p[0x248]; unsigned int v; };
struct o24C_uint { char p[0x24C]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o400_short { char p[0x400]; short v; };
struct o400_ushort { char p[0x400]; unsigned short v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o80_ushort { char p[0x80]; unsigned short v; };
struct o834_float { char p[0x834]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o884_uint { char p[0x884]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o98_int { char p[0x98]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
int FUN_8c013ca8(int, int);
int FUN_8c01a6d0(int);
int FUN_8c01bc30(int, int, int, float);
int FUN_8c01bcfc(int, int, int, int);
int FUN_8c01bf30(int);
int FUN_8c01cb14(int);
int FUN_8c01cbb4(int);
int FUN_8c01cc3c(int);
int FUN_8c01ccc4(int);
float FUN_8c0208f8(int, int);
int FUN_8c02096c(int);
int FUN_8c0209a0(int);
int FUN_8c0209d4(int);
int FUN_8c0521a0(int, float, float, float);
int FUN_8c052acc(int, int);
int FUN_8c0530c0(int, int);
int FUN_8c0530e0(int);
int FUN_8c05b4dc(int);
int FUN_8c05d204(int);
int FUN_8c05d238(int);
int FUN_8c08eac4(int);
int FUN_8c0b302c(int);
int FUN_8c0b304c(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
float FUN_8c104fac(float);
extern int FUN_8c231faa();
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
float FUN_8c27d824(float);
int jtArcTan(float, float);
int njDistanceP2PL(int, int, int);
int njGetMatrix(int, int);
int FUN_8c232094(int a4, int a5, float f4, float f5);
int FUN_8c01bfd4(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0d1f50(int a4, int a5);

int FUN_8c232094(int a4, int a5, float f4, float f5)
{
    int stk[115];

    register int R1;
    register int R2;
    register float F1;
    register float F12;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    register float w0_8;
    register float w0_9;
    v0_6 = a4;
    v0_7 = a5;
    w0_3 = f5;
    *(unsigned int *)(((int)stk + 4)) = v0_6;
    *(unsigned int *)(((int)stk + 8)) = v0_7;
    *(unsigned int *)(((int)stk + 128)) = 0x0;
    *(unsigned int *)(((int)stk + 120)) = 0x0;
    *(unsigned int *)(((int)stk + 124)) = 0x0;
    v0_0 = *(int *)(((int)stk + 4));
    (((struct o18C_float *)(((int)stk + 4)))->v) = (((((*(float *)((v0_0 + 0x0))) + ((((struct oC_float *)(v0_0))->v))) + ((((struct o18_float *)(v0_0))->v))) + ((((struct o24_float *)(v0_0))->v))) * 0.25f);
    (((struct o4_float *)((0x18C + ((int)stk + 4))))->v) = ((((((((struct o4_float *)(v0_0))->v)) + ((((struct o10_float *)(v0_0))->v))) + ((((struct o1C_float *)(v0_0))->v))) + ((((struct o28_float *)(v0_0))->v))) * 0.25f);
    (((struct o8_float *)((0x18C + ((int)stk + 4))))->v) = ((((((((struct o8_float *)(v0_0))->v)) + ((((struct o14_float *)(v0_0))->v))) + ((((struct o20_float *)(v0_0))->v))) + ((((struct o2C_float *)(v0_0))->v))) * 0.25f);
    v0_5 = *(int *)(((int)stk + 8));
    (((struct o180_float *)(((int)stk + 4)))->v) = (((((*(float *)((v0_5 + 0x0))) + ((((struct oC_float *)(v0_5))->v))) + ((((struct o18_float *)(v0_5))->v))) + ((((struct o24_float *)(v0_5))->v))) * 0.25f);
    (((struct o4_float *)((0x180 + ((int)stk + 4))))->v) = ((((((((struct o4_float *)(v0_5))->v)) + ((((struct o10_float *)(v0_5))->v))) + ((((struct o1C_float *)(v0_5))->v))) + ((((struct o28_float *)(v0_5))->v))) * 0.25f);
    (((struct o8_float *)((0x180 + ((int)stk + 4))))->v) = ((((((((struct o8_float *)(v0_5))->v)) + ((((struct o14_float *)(v0_5))->v))) + ((((struct o20_float *)(v0_5))->v))) + ((((struct o2C_float *)(v0_5))->v))) * 0.25f);
    (((struct o1BC_float *)(((int)stk + 4)))->v) = ((((struct o24_float *)(v0_0))->v));
    (((struct o4_float *)((0x1BC + ((int)stk + 4))))->v) = ((((struct o28_float *)(v0_0))->v));
    (((struct o8_float *)((0x1BC + ((int)stk + 4))))->v) = ((((struct o2C_float *)(v0_0))->v));
    v0_0 = (0x0);
    v0_1 = ((0x1BC + ((int)stk + 4)));
    v0_2 = ((0x1B0 + ((int)stk + 4)));
    v0_3 = ((0x198 + ((int)stk + 4)));
    v0_4 = ((0x1A4 + ((int)stk + 4)));
    v0_6 = (0x0);
    v0_5 = (v0_5);
    v0_5 = (0x8C27D824);
    v0_5 = (0x1);
    w0_0 = (0.5f);
    w0_1 = (0.0250000004f);
    w0_2 = (-0.0250000004f);
    w0_4 = (0.25f);
    L_8C2324F4:;
    *(unsigned int *)(((int)stk + 12)) = v0_6;
    if (((unsigned int)v0_6 >= (unsigned int)0x30)) goto L_8C232502;
    v0_6 = *(int *)(((int)stk + 4));
    v0_7 = *(int *)(((int)stk + 12));
    *(float *)((v0_2 + 0x0)) = (*(float *)(((v0_6 + v0_7) + 0x0)));
    (((struct o4_float *)(v0_2))->v) = ((((struct o4_float *)((v0_6 + v0_7)))->v));
    (((struct o8_float *)(v0_2))->v) = ((((struct o8_float *)((v0_6 + v0_7)))->v));
    w0_5 = *(float *)((v0_2 + 0x0));
    w0_6 = *(float *)((v0_1 + 0x0));
    w0_4 = (w0_5);
    w0_3 = (w0_6);
    if (((w0_5 + w0_2) > w0_6)) goto L_8C2321E8;
    if (!((!(w0_3 > (w0_4 + 0.0250000004f))))) goto L_8C2321E8;
    *(float *)(((int)stk + 92)) = (*(float *)((v0_1 + 0x0)));
    *(unsigned int *)(((int)stk + 20)) = v0_5;
    goto L_8C232234;
    L_8C2321E8:;
    w0_4 = *(float *)((v0_1 + 0x0));
    w0_5 = *(float *)((v0_2 + 0x0));
    w0_3 = (((struct o4_float *)(v0_1))->v);
    w0_6 = (((struct o4_float *)(v0_2))->v);
    *(float *)(((int)stk + 28)) = ((w0_6 - w0_3) / (w0_5 - w0_4));
    w0_4 = (((w0_6 - w0_3) / (w0_5 - w0_4)) * w0_4);
    w0_4 = -w0_4;
    *(float *)(((int)stk + 72)) = (w0_4 + w0_3);
    *(unsigned int *)(((int)stk + 20)) = v0_0;
    L_8C232234:;
    (((struct o174_float *)(((int)stk + 4)))->v) = (((*(float *)((v0_1 + 0x0))) + (*(float *)((v0_2 + 0x0)))) * w0_0);
    (((struct o4_float *)((0x174 + ((int)stk + 4))))->v) = ((((((struct o4_float *)(v0_1))->v)) + ((((struct o4_float *)(v0_2))->v))) * w0_0);
    v0_6 = *(int *)(((int)stk + 8));
    *(float *)((v0_4 + 0x0)) = ((((struct o24_float *)(v0_6))->v));
    (((struct o4_float *)(v0_4))->v) = ((((struct o28_float *)(v0_6))->v));
    (((struct o8_float *)(v0_4))->v) = ((((struct o2C_float *)(v0_6))->v));
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    *(unsigned int *)(((int)stk + 60)) = ((((*(int *)(((int)stk + 20))) == 0)) ? 1 : 0);
    L_8C232270:;
    v0_7 = *(int *)(((int)stk + 8));
    v0_6 = *(int *)(((int)stk + 16));
    *(float *)((v0_3 + 0x0)) = (*(float *)(((v0_7 + v0_6) + 0x0)));
    (((struct o4_float *)(v0_3))->v) = ((((struct o4_float *)((v0_7 + v0_6)))->v));
    (((struct o8_float *)(v0_3))->v) = ((((struct o8_float *)((v0_7 + v0_6)))->v));
    w0_5 = *(float *)((v0_3 + 0x0));
    w0_6 = *(float *)((v0_4 + 0x0));
    v0_6 = (v0_0);
    v0_7 = (v0_7);
    w0_4 = (w0_6);
    w0_3 = (w0_5);
    if (((w0_5 + w0_2) > w0_6)) goto L_8C2322AA;
    if (!((!(w0_4 > (w0_3 + 0.0250000004f))))) goto L_8C2322AA;
    *(float *)(((int)stk + 112)) = (*(float *)((v0_4 + 0x0)));
    v0_7 = (v0_5);
    goto L_8C2322D4;
    L_8C2322AA:;
    w0_4 = *(float *)((v0_4 + 0x0));
    w0_5 = *(float *)((v0_3 + 0x0));
    w0_3 = (((struct o4_float *)(v0_4))->v);
    w0_6 = (((struct o4_float *)(v0_3))->v);
    *(float *)(((int)stk + 36)) = ((w0_6 - w0_3) / (w0_5 - w0_4));
    w0_5 = (((w0_6 - w0_3) / (w0_5 - w0_4)) * w0_4);
    w0_5 = -w0_5;
    *(float *)(((int)stk + 96)) = (w0_5 + w0_3);
    v0_7 = (v0_0);
    w0_4 = (w0_4);
    w0_3 = (w0_3);
    L_8C2322D4:;
    if (((*(int *)(((int)stk + 60))) == 0)) goto L_8C23231A;
    if ((v0_7 != 0)) goto L_8C232330;
    w0_5 = *(float *)(((int)stk + 28));
    w0_6 = (w0_5);
    if ((((*(float *)(((int)stk + 36))) + w0_2) > w0_5)) goto L_8C2322FA;
    if ((!(w0_6 > ((*(float *)(((int)stk + 36))) + 0.0250000004f)))) goto L_8C232354;
    L_8C2322FA:;
    w0_7 = *(float *)(((int)stk + 72));
    w0_6 = *(float *)(((int)stk + 96));
    w0_8 = *(float *)(((int)stk + 36));
    w0_9 = *(float *)(((int)stk + 28));
    w0_5 = (((w0_6 - w0_7) / (w0_9 - w0_8)));
    F12 = (((w0_6 - w0_7) / (w0_9 - w0_8)));
    w0_6 = ((*(float *)(((int)stk + 28))));
    w0_7 = (w0_7);
    L_8C232344:;
    w0_7 = w0_7;
    w0_7 = w0_7 + w0_5 * w0_6;
    *(float *)(((int)stk + 48)) = w0_7;
    L_8C232356:;
    if (!((v0_6 == 0))) goto L_8C2324B8;
    *(unsigned int *)(((int)stk + 64)) = v0_0;
    *(unsigned int *)(((int)stk + 68)) = v0_0;
    w0_4 = *(float *)((v0_1 + 0x0));
    *(float *)(((int)stk + 132)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 48));
    w0_6 = (((struct o4_float *)(v0_1))->v);
    *(float *)(((int)stk + 148)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 300)) = (FUN_8c27d824(w0_5));
    w0_4 = *(float *)((v0_2 + 0x0));
    *(float *)(((int)stk + 188)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 48));
    w0_6 = (((struct o4_float *)(v0_2))->v);
    *(float *)(((int)stk + 184)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 284)) = (FUN_8c27d824(w0_5));
    w0_4 = *(float *)((v0_1 + 0x0));
    w0_5 = *(float *)((v0_2 + 0x0));
    *(float *)(((int)stk + 272)) = (w0_4 - w0_5);
    *(float *)(((int)stk + 0)) = (w0_4 - w0_5);
    w0_6 = (((struct o4_float *)(v0_2))->v);
    w0_7 = (((struct o4_float *)(v0_1))->v);
    *(float *)(((int)stk + 232)) = (w0_7 - w0_6);
    w0_6 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_6 = w0_6 + ((w0_4 - w0_5)) * ((w0_4 - w0_5));
    v0_6 = (((*(float *)(((int)stk + 300))) + (*(float *)(((int)stk + 284)))) + w0_2) > ((FUN_8c27d824(w0_6)) + w0_1);
    if (v0_6) goto L_8C2323F4;
    *(unsigned int *)(((int)stk + 64)) = v0_5;
    goto L_8C2323F4;
    L_8C2324B8:;
    *(float *)((v0_4 + 0x0)) = (*(float *)((v0_3 + 0x0)));
    (((struct o4_float *)(v0_4))->v) = ((((struct o4_float *)(v0_3))->v));
    (((struct o8_float *)(v0_4))->v) = ((((struct o8_float *)(v0_3))->v));
    v0_6 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 16)) = (v0_6 + 0xC);
    if (((unsigned int)(v0_6 + 0xC) >= (unsigned int)0x30)) goto L_8C2324D8;
    goto L_8C232270;
    L_8C2324D8:;
    if (((*(int *)(((int)stk + 128))) != 0)) goto L_8C232502;
    *(float *)((v0_1 + 0x0)) = (*(float *)((v0_2 + 0x0)));
    (((struct o4_float *)(v0_1))->v) = ((((struct o4_float *)(v0_2))->v));
    (((struct o8_float *)(v0_1))->v) = ((((struct o8_float *)(v0_2))->v));
    v0_6 = (((*(int *)(((int)stk + 12))) + 0xC));
    goto L_8C2324F4;
    L_8C232502:;
    v0_6 = *(int *)(((int)stk + 4));
    *(float *)((v0_1 + 0x0)) = ((((struct o24_float *)(v0_6))->v));
    (((struct o4_float *)(v0_1))->v) = ((((struct o28_float *)(v0_6))->v));
    (((struct o8_float *)(v0_1))->v) = ((((struct o2C_float *)(v0_6))->v));
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    L_8C232846:;
    if (((unsigned int)(*(int *)(((int)stk + 12))) >= (unsigned int)0x30)) goto L_8C232852;
    v0_6 = *(int *)(((int)stk + 4));
    v0_7 = *(int *)(((int)stk + 12));
    *(float *)((v0_2 + 0x0)) = (*(float *)(((v0_6 + v0_7) + 0x0)));
    (((struct o4_float *)(v0_2))->v) = ((((struct o4_float *)((v0_6 + v0_7)))->v));
    (((struct o8_float *)(v0_2))->v) = ((((struct o8_float *)((v0_6 + v0_7)))->v));
    w0_5 = *(float *)((v0_2 + 0x0));
    w0_6 = *(float *)((v0_1 + 0x0));
    w0_4 = (w0_6);
    w0_3 = (w0_5);
    if (((w0_5 + w0_2) > w0_6)) goto L_8C232556;
    if (!((!(w0_4 > (w0_3 + 0.0250000004f))))) goto L_8C232556;
    *(float *)(((int)stk + 88)) = (*(float *)((v0_1 + 0x0)));
    *(unsigned int *)(((int)stk + 20)) = v0_5;
    goto L_8C232580;
    L_8C232556:;
    w0_4 = *(float *)((v0_1 + 0x0));
    w0_5 = *(float *)((v0_2 + 0x0));
    w0_3 = (((struct o8_float *)(v0_1))->v);
    w0_6 = (((struct o8_float *)(v0_2))->v);
    *(float *)(((int)stk + 24)) = ((w0_6 - w0_3) / (w0_5 - w0_4));
    w0_4 = (((w0_6 - w0_3) / (w0_5 - w0_4)) * w0_4);
    w0_4 = -w0_4;
    *(float *)(((int)stk + 80)) = (w0_4 + w0_3);
    *(unsigned int *)(((int)stk + 20)) = v0_0;
    L_8C232580:;
    (((struct o174_float *)(((int)stk + 4)))->v) = (((*(float *)((v0_1 + 0x0))) + (*(float *)((v0_2 + 0x0)))) * w0_0);
    (((struct o8_float *)((0x174 + ((int)stk + 4))))->v) = ((((((struct o8_float *)(v0_1))->v)) + ((((struct o8_float *)(v0_2))->v))) * w0_0);
    v0_6 = *(int *)(((int)stk + 8));
    *(float *)((v0_4 + 0x0)) = ((((struct o24_float *)(v0_6))->v));
    (((struct o4_float *)(v0_4))->v) = ((((struct o28_float *)(v0_6))->v));
    (((struct o8_float *)(v0_4))->v) = ((((struct o2C_float *)(v0_6))->v));
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    *(unsigned int *)(((int)stk + 60)) = ((((*(int *)(((int)stk + 20))) == 0)) ? 1 : 0);
    L_8C2325BC:;
    v0_7 = *(int *)(((int)stk + 8));
    v0_6 = *(int *)(((int)stk + 16));
    *(float *)((v0_3 + 0x0)) = (*(float *)(((v0_7 + v0_6) + 0x0)));
    (((struct o4_float *)(v0_3))->v) = ((((struct o4_float *)((v0_7 + v0_6)))->v));
    (((struct o8_float *)(v0_3))->v) = ((((struct o8_float *)((v0_7 + v0_6)))->v));
    w0_5 = *(float *)((v0_3 + 0x0));
    w0_6 = *(float *)((v0_4 + 0x0));
    v0_6 = (v0_0);
    v0_7 = (v0_7);
    w0_4 = (w0_6);
    w0_3 = (w0_5);
    if (((w0_5 + w0_2) > w0_6)) goto L_8C2325F6;
    if (!((!(w0_4 > (w0_3 + 0.0250000004f))))) goto L_8C2325F6;
    *(float *)(((int)stk + 116)) = (*(float *)((v0_4 + 0x0)));
    v0_7 = (v0_5);
    goto L_8C232628;
    L_8C2325F6:;
    w0_3 = *(float *)((v0_4 + 0x0));
    w0_5 = *(float *)((v0_3 + 0x0));
    w0_4 = (((struct o8_float *)(v0_4))->v);
    w0_6 = (((struct o8_float *)(v0_3))->v);
    *(float *)(((int)stk + 44)) = ((w0_6 - w0_4) / (w0_5 - w0_3));
    w0_5 = (((w0_6 - w0_4) / (w0_5 - w0_3)) * w0_3);
    w0_5 = -w0_5;
    *(float *)(((int)stk + 104)) = (w0_5 + w0_4);
    v0_7 = (v0_0);
    w0_4 = (w0_4);
    w0_3 = (w0_3);
    L_8C232628:;
    if (((*(int *)(((int)stk + 60))) == 0)) goto L_8C23266E;
    if ((v0_7 != 0)) goto L_8C232684;
    w0_5 = *(float *)(((int)stk + 24));
    w0_6 = (w0_5);
    if ((((*(float *)(((int)stk + 44))) + w0_2) > w0_5)) goto L_8C23264E;
    if ((!(w0_6 > ((*(float *)(((int)stk + 44))) + 0.0250000004f)))) goto L_8C2326A4;
    L_8C23264E:;
    w0_7 = *(float *)(((int)stk + 80));
    w0_6 = *(float *)(((int)stk + 104));
    w0_8 = *(float *)(((int)stk + 44));
    w0_9 = *(float *)(((int)stk + 24));
    w0_5 = (((w0_6 - w0_7) / (w0_9 - w0_8)));
    F12 = (((w0_6 - w0_7) / (w0_9 - w0_8)));
    w0_6 = ((*(float *)(((int)stk + 24))));
    w0_7 = (w0_7);
    L_8C232698:;
    w0_7 = w0_7;
    w0_7 = w0_7 + w0_5 * w0_6;
    *(float *)(((int)stk + 52)) = w0_7;
    L_8C2326A6:;
    if (!((v0_6 == 0))) goto L_8C232808;
    *(unsigned int *)(((int)stk + 68)) = v0_0;
    *(unsigned int *)(((int)stk + 64)) = v0_0;
    w0_4 = *(float *)((v0_1 + 0x0));
    *(float *)(((int)stk + 136)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 52));
    w0_6 = (((struct o8_float *)(v0_1))->v);
    *(float *)(((int)stk + 164)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 316)) = (FUN_8c27d824(w0_5));
    w0_4 = *(float *)((v0_2 + 0x0));
    *(float *)(((int)stk + 200)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 52));
    w0_6 = (((struct o8_float *)(v0_2))->v);
    *(float *)(((int)stk + 204)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 276)) = (FUN_8c27d824(w0_5));
    w0_4 = *(float *)((v0_1 + 0x0));
    w0_5 = *(float *)((v0_2 + 0x0));
    *(float *)(((int)stk + 248)) = (w0_4 - w0_5);
    *(float *)(((int)stk + 0)) = (w0_4 - w0_5);
    w0_6 = (((struct o8_float *)(v0_2))->v);
    w0_7 = (((struct o8_float *)(v0_1))->v);
    *(float *)(((int)stk + 264)) = (w0_7 - w0_6);
    w0_6 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_6 = w0_6 + ((w0_4 - w0_5)) * ((w0_4 - w0_5));
    v0_6 = (((*(float *)(((int)stk + 316))) + (*(float *)(((int)stk + 276)))) + w0_2) > ((FUN_8c27d824(w0_6)) + w0_1);
    if (v0_6) goto L_8C232746;
    *(unsigned int *)(((int)stk + 68)) = v0_5;
    goto L_8C232746;
    L_8C232808:;
    *(float *)((v0_4 + 0x0)) = (*(float *)((v0_3 + 0x0)));
    (((struct o4_float *)(v0_4))->v) = ((((struct o4_float *)(v0_3))->v));
    (((struct o8_float *)(v0_4))->v) = ((((struct o8_float *)(v0_3))->v));
    v0_6 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 16)) = (v0_6 + 0xC);
    if (((unsigned int)(v0_6 + 0xC) >= (unsigned int)0x30)) goto L_8C232828;
    goto L_8C2325BC;
    L_8C232828:;
    if (((*(int *)(((int)stk + 120))) != 0)) goto L_8C232852;
    *(float *)((v0_1 + 0x0)) = (*(float *)((v0_2 + 0x0)));
    (((struct o4_float *)(v0_1))->v) = ((((struct o4_float *)(v0_2))->v));
    (((struct o8_float *)(v0_1))->v) = ((((struct o8_float *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0xC);
    goto L_8C232846;
    L_8C232852:;
    v0_6 = *(int *)(((int)stk + 4));
    *(float *)((v0_1 + 0x0)) = ((((struct o24_float *)(v0_6))->v));
    (((struct o4_float *)(v0_1))->v) = ((((struct o28_float *)(v0_6))->v));
    (((struct o8_float *)(v0_1))->v) = ((((struct o2C_float *)(v0_6))->v));
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    L_8C232BAE:;
    if (((unsigned int)(*(int *)(((int)stk + 12))) >= (unsigned int)0x30)) goto L_8C232BBA;
    v0_6 = *(int *)(((int)stk + 4));
    v0_7 = *(int *)(((int)stk + 12));
    *(float *)((v0_2 + 0x0)) = (*(float *)(((v0_6 + v0_7) + 0x0)));
    (((struct o4_float *)(v0_2))->v) = ((((struct o4_float *)((v0_6 + v0_7)))->v));
    (((struct o8_float *)(v0_2))->v) = ((((struct o8_float *)((v0_6 + v0_7)))->v));
    w0_5 = (((struct o4_float *)(v0_2))->v);
    w0_6 = (((struct o4_float *)(v0_1))->v);
    w0_4 = (w0_6);
    w0_3 = (w0_5);
    if (((w0_5 + w0_2) > w0_6)) goto L_8C2328A8;
    if (!((!(w0_4 > (w0_3 + 0.0250000004f))))) goto L_8C2328A8;
    *(float *)(((int)stk + 84)) = ((((struct o4_float *)(v0_1))->v));
    *(unsigned int *)(((int)stk + 20)) = v0_5;
    goto L_8C2328DA;
    L_8C2328A8:;
    w0_4 = (((struct o8_float *)(v0_2))->v);
    w0_3 = (((struct o8_float *)(v0_1))->v);
    w0_5 = (((struct o4_float *)(v0_1))->v);
    w0_6 = (((struct o4_float *)(v0_2))->v);
    *(float *)(((int)stk + 32)) = ((w0_4 - w0_3) / (w0_6 - w0_5));
    w0_4 = (((w0_4 - w0_3) / (w0_6 - w0_5)) * w0_5);
    w0_4 = -w0_4;
    *(float *)(((int)stk + 76)) = (w0_4 + w0_3);
    *(unsigned int *)(((int)stk + 20)) = v0_0;
    L_8C2328DA:;
    (((struct o4_float *)((0x174 + ((int)stk + 4))))->v) = ((((((struct o4_float *)(v0_1))->v)) + ((((struct o4_float *)(v0_2))->v))) * w0_0);
    (((struct o8_float *)((0x174 + ((int)stk + 4))))->v) = ((((((struct o8_float *)(v0_1))->v)) + ((((struct o8_float *)(v0_2))->v))) * w0_0);
    v0_6 = *(int *)(((int)stk + 8));
    *(float *)((v0_4 + 0x0)) = ((((struct o24_float *)(v0_6))->v));
    (((struct o4_float *)(v0_4))->v) = ((((struct o28_float *)(v0_6))->v));
    (((struct o8_float *)(v0_4))->v) = ((((struct o2C_float *)(v0_6))->v));
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    *(unsigned int *)(((int)stk + 60)) = ((((*(int *)(((int)stk + 20))) == 0)) ? 1 : 0);
    L_8C232918:;
    v0_7 = *(int *)(((int)stk + 8));
    v0_6 = *(int *)(((int)stk + 16));
    *(float *)((v0_3 + 0x0)) = (*(float *)(((v0_7 + v0_6) + 0x0)));
    (((struct o4_float *)(v0_3))->v) = ((((struct o4_float *)((v0_7 + v0_6)))->v));
    (((struct o8_float *)(v0_3))->v) = ((((struct o8_float *)((v0_7 + v0_6)))->v));
    w0_5 = (((struct o4_float *)(v0_3))->v);
    w0_6 = (((struct o4_float *)(v0_4))->v);
    v0_6 = (v0_0);
    v0_7 = (v0_7);
    w0_4 = (w0_6);
    w0_3 = (w0_5);
    if (((w0_5 + w0_2) > w0_6)) goto L_8C232954;
    if (!((!(w0_4 > (w0_3 + 0.0250000004f))))) goto L_8C232954;
    *(float *)(((int)stk + 108)) = ((((struct o4_float *)(v0_4))->v));
    v0_7 = (v0_5);
    goto L_8C232982;
    L_8C232954:;
    w0_5 = (((struct o8_float *)(v0_3))->v);
    w0_4 = (((struct o8_float *)(v0_4))->v);
    w0_3 = (((struct o4_float *)(v0_4))->v);
    w0_6 = (((struct o4_float *)(v0_3))->v);
    *(float *)(((int)stk + 40)) = ((w0_5 - w0_4) / (w0_6 - w0_3));
    w0_5 = (((w0_5 - w0_4) / (w0_6 - w0_3)) * w0_3);
    w0_5 = -w0_5;
    *(float *)(((int)stk + 100)) = (w0_5 + w0_4);
    v0_7 = (v0_0);
    w0_4 = (w0_4);
    w0_3 = (w0_3);
    L_8C232982:;
    if (((*(int *)(((int)stk + 60))) == 0)) goto L_8C2329C8;
    if ((v0_7 != 0)) goto L_8C2329DE;
    w0_5 = *(float *)(((int)stk + 32));
    w0_6 = (w0_5);
    if ((((*(float *)(((int)stk + 40))) + w0_2) > w0_5)) goto L_8C2329A8;
    if ((!(w0_6 > ((*(float *)(((int)stk + 40))) + 0.0250000004f)))) goto L_8C232A00;
    L_8C2329A8:;
    w0_7 = *(float *)(((int)stk + 76));
    w0_6 = *(float *)(((int)stk + 100));
    w0_8 = *(float *)(((int)stk + 40));
    w0_9 = *(float *)(((int)stk + 32));
    w0_5 = (((w0_6 - w0_7) / (w0_9 - w0_8)));
    F12 = (((w0_6 - w0_7) / (w0_9 - w0_8)));
    w0_6 = ((*(float *)(((int)stk + 32))));
    w0_7 = (w0_7);
    L_8C2329F2:;
    w0_7 = w0_7;
    w0_7 = w0_7 + w0_5 * w0_6;
    *(float *)(((int)stk + 56)) = w0_7;
    L_8C232A02:;
    if (!((v0_6 == 0))) goto L_8C232B70;
    *(unsigned int *)(((int)stk + 68)) = v0_0;
    *(unsigned int *)(((int)stk + 64)) = v0_0;
    w0_4 = (((struct o4_float *)(v0_1))->v);
    *(float *)(((int)stk + 152)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 56));
    w0_6 = (((struct o8_float *)(v0_1))->v);
    *(float *)(((int)stk + 144)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 312)) = (FUN_8c27d824(w0_5));
    w0_4 = (((struct o4_float *)(v0_2))->v);
    *(float *)(((int)stk + 192)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 56));
    w0_6 = (((struct o8_float *)(v0_2))->v);
    *(float *)(((int)stk + 196)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 280)) = (FUN_8c27d824(w0_5));
    w0_4 = (((struct o4_float *)(v0_1))->v);
    w0_5 = (((struct o4_float *)(v0_2))->v);
    *(float *)(((int)stk + 228)) = (w0_4 - w0_5);
    *(float *)(((int)stk + 0)) = (w0_4 - w0_5);
    w0_6 = (((struct o8_float *)(v0_2))->v);
    w0_7 = (((struct o8_float *)(v0_1))->v);
    *(float *)(((int)stk + 268)) = (w0_7 - w0_6);
    w0_6 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_6 = w0_6 + ((w0_4 - w0_5)) * ((w0_4 - w0_5));
    v0_6 = (((*(float *)(((int)stk + 312))) + (*(float *)(((int)stk + 280)))) + w0_2) > ((FUN_8c27d824(w0_6)) + w0_1);
    if (v0_6) goto L_8C232AA8;
    *(unsigned int *)(((int)stk + 68)) = v0_5;
    goto L_8C232AA8;
    L_8C232B70:;
    *(float *)((v0_4 + 0x0)) = (*(float *)((v0_3 + 0x0)));
    (((struct o4_float *)(v0_4))->v) = ((((struct o4_float *)(v0_3))->v));
    (((struct o8_float *)(v0_4))->v) = ((((struct o8_float *)(v0_3))->v));
    v0_6 = *(int *)(((int)stk + 16));
    *(unsigned int *)(((int)stk + 16)) = (v0_6 + 0xC);
    if (((unsigned int)(v0_6 + 0xC) >= (unsigned int)0x30)) goto L_8C232B90;
    goto L_8C232918;
    L_8C232B90:;
    if (((*(int *)(((int)stk + 124))) != 0)) goto L_8C232BBA;
    *(float *)((v0_1 + 0x0)) = (*(float *)((v0_2 + 0x0)));
    (((struct o4_float *)(v0_1))->v) = ((((struct o4_float *)(v0_2))->v));
    (((struct o8_float *)(v0_1))->v) = ((((struct o8_float *)(v0_2))->v));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0xC);
    goto L_8C232BAE;
    L_8C232BBA:;
    v0_6 = (v0_0);
    v0_7 = (v0_0);
    L_8C232BFC:;
    if (((unsigned int)v0_7 < (unsigned int)0x20)) goto L_8C232BC0;
    *(unsigned int *)(((int)stk + 16)) = (((int (*)(int, int))(FUN_8c231faa))((0x160 + ((int)stk + 4)), (0x140 + ((int)stk + 4))));
    v0_6 = (v0_0);
    v0_7 = (v0_0);
    L_8C232C52:;
    if (((unsigned int)v0_7 < (unsigned int)0x20)) goto L_8C232C14;
    *(unsigned int *)(((int)stk + 12)) = (((int (*)(int, int))(FUN_8c231faa))((0x160 + ((int)stk + 4)), (0x140 + ((int)stk + 4))));
    v0_6 = (v0_0);
    v0_7 = (v0_0);
    L_8C232CB0:;
    if (((unsigned int)v0_7 < (unsigned int)0x20)) goto L_8C232C6E;
    v0_0 = (*(int *)(((int)stk + 128))) != 0;
    v0_6 = ((((int (*)(int, int))(FUN_8c231faa))((0x160 + ((int)stk + 4)), (0x140 + ((int)stk + 4)))));
    if (v0_0) goto L_8C232CD0;
    if (((*(int *)(((int)stk + 16))) == 0)) goto L_8C232CEE;
    L_8C232CD0:;
    if (((*(int *)(((int)stk + 120))) != 0)) goto L_8C232CDE;
    if (((*(int *)(((int)stk + 12))) == 0)) goto L_8C232CEE;
    L_8C232CDE:;
    if (((*(int *)(((int)stk + 124))) != 0)) goto L_8C232CEA;
    if ((v0_6 == 0)) goto L_8C232CEE;
    L_8C232CEA:;
    v0_0 = (0x1);
    L_8C232CF0:;
    return v0_0;
    L_8C232CEE:;
    v0_0 = (0x0);
    goto L_8C232CF0;
    L_8C232C6E:;
    *(float *)((((0x160 + ((int)stk + 4)) + v0_7) + 0x0)) = ((((struct o4_float *)(((*(int *)(((int)stk + 4))) + v0_6)))->v));
    (((struct o4_float *)(((0x160 + ((int)stk + 4)) + v0_7)))->v) = ((((struct o8_float *)(((*(int *)(((int)stk + 4))) + v0_6)))->v));
    *(float *)((((0x140 + ((int)stk + 4)) + v0_7) + 0x0)) = ((((struct o4_float *)(((*(int *)(((int)stk + 8))) + v0_6)))->v));
    (((struct o4_float *)(((0x140 + ((int)stk + 4)) + v0_7)))->v) = ((((struct o8_float *)(((*(int *)(((int)stk + 8))) + v0_6)))->v));
    v0_6 = ((v0_6 + 0xC));
    v0_7 = ((v0_7 + 0x8));
    goto L_8C232CB0;
    L_8C232C14:;
    *(float *)((((0x160 + ((int)stk + 4)) + v0_7) + 0x0)) = (*(float *)((((*(int *)(((int)stk + 4))) + v0_6) + 0x0)));
    (((struct o4_float *)(((0x160 + ((int)stk + 4)) + v0_7)))->v) = ((((struct o8_float *)(((*(int *)(((int)stk + 4))) + v0_6)))->v));
    *(float *)((((0x140 + ((int)stk + 4)) + v0_7) + 0x0)) = (*(float *)((((*(int *)(((int)stk + 8))) + v0_6) + 0x0)));
    (((struct o4_float *)(((0x140 + ((int)stk + 4)) + v0_7)))->v) = ((((struct o8_float *)(((*(int *)(((int)stk + 8))) + v0_6)))->v));
    v0_6 = ((v0_6 + 0xC));
    v0_7 = ((v0_7 + 0x8));
    goto L_8C232C52;
    L_8C232BC0:;
    *(float *)((((0x160 + ((int)stk + 4)) + v0_7) + 0x0)) = (*(float *)((((*(int *)(((int)stk + 4))) + v0_6) + 0x0)));
    (((struct o4_float *)(((0x160 + ((int)stk + 4)) + v0_7)))->v) = ((((struct o4_float *)(((*(int *)(((int)stk + 4))) + v0_6)))->v));
    *(float *)((((0x140 + ((int)stk + 4)) + v0_7) + 0x0)) = (*(float *)((((*(int *)(((int)stk + 8))) + v0_6) + 0x0)));
    (((struct o4_float *)(((0x140 + ((int)stk + 4)) + v0_7)))->v) = ((((struct o4_float *)(((*(int *)(((int)stk + 8))) + v0_6)))->v));
    v0_6 = ((v0_6 + 0xC));
    v0_7 = ((v0_7 + 0x8));
    goto L_8C232BFC;
    L_8C232AA8:;
    w0_4 = (((struct o4_float *)(v0_4))->v);
    *(float *)(((int)stk + 140)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 56));
    w0_6 = (((struct o8_float *)(v0_4))->v);
    *(float *)(((int)stk + 156)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 320)) = (FUN_8c27d824(w0_5));
    w0_4 = (((struct o4_float *)(v0_3))->v);
    *(float *)(((int)stk + 208)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 56));
    w0_6 = (((struct o8_float *)(v0_3))->v);
    *(float *)(((int)stk + 224)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 288)) = (FUN_8c27d824(w0_5));
    w0_4 = (((struct o4_float *)(v0_4))->v);
    w0_5 = (((struct o4_float *)(v0_3))->v);
    *(float *)(((int)stk + 252)) = (w0_4 - w0_5);
    *(float *)(((int)stk + 0)) = (w0_4 - w0_5);
    w0_6 = (((struct o8_float *)(v0_3))->v);
    w0_7 = (((struct o8_float *)(v0_4))->v);
    *(float *)(((int)stk + 256)) = (w0_7 - w0_6);
    w0_6 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_6 = w0_6 + ((w0_4 - w0_5)) * ((w0_4 - w0_5));
    w0_5 = FUN_8c27d824(w0_6);
    w0_4 = ((w0_5 + w0_1));
    if (((((*(float *)(((int)stk + 320))) + (*(float *)(((int)stk + 288)))) + w0_2) > (w0_5 + w0_1))) goto L_8C232B3E;
    *(unsigned int *)(((int)stk + 64)) = v0_5;
    L_8C232B3E:;
    if (((*(int *)(((int)stk + 68))) == 0)) goto L_8C232B70;
    if (((*(int *)(((int)stk + 64))) == 0)) goto L_8C232B70;
    *(unsigned int *)(((int)stk + 124)) = v0_5;
    goto L_8C232B90;
    L_8C232A00:;
    v0_6 = (v0_5);
    goto L_8C232A02;
    L_8C2329DE:;
    if (((*(int *)(((int)stk + 20))) != 0)) goto L_8C232A00;
    w0_6 = *(float *)(((int)stk + 108));
    w0_5 = (w0_6);
    F12 = (w0_6);
    w0_6 = ((*(float *)(((int)stk + 32))));
    w0_7 = ((*(float *)(((int)stk + 76))));
    goto L_8C2329F2;
    L_8C2329C8:;
    if ((v0_7 != 0)) goto L_8C2329DE;
    w0_6 = *(float *)(((int)stk + 84));
    w0_5 = ((*(float *)(((int)stk + 40))));
    F12 = (w0_6);
    w0_6 = (w0_6);
    w0_7 = ((*(float *)(((int)stk + 100))));
    goto L_8C2329F2;
    L_8C232746:;
    w0_4 = *(float *)((v0_4 + 0x0));
    *(float *)(((int)stk + 160)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 52));
    w0_6 = (((struct o8_float *)(v0_4))->v);
    *(float *)(((int)stk + 176)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 308)) = (FUN_8c27d824(w0_5));
    w0_4 = *(float *)((v0_3 + 0x0));
    *(float *)(((int)stk + 216)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 52));
    w0_6 = (((struct o8_float *)(v0_3))->v);
    *(float *)(((int)stk + 220)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 292)) = (FUN_8c27d824(w0_5));
    w0_4 = *(float *)((v0_4 + 0x0));
    w0_5 = *(float *)((v0_3 + 0x0));
    *(float *)(((int)stk + 244)) = (w0_4 - w0_5);
    *(float *)(((int)stk + 0)) = (w0_4 - w0_5);
    w0_6 = (((struct o8_float *)(v0_3))->v);
    w0_7 = (((struct o8_float *)(v0_4))->v);
    *(float *)(((int)stk + 240)) = (w0_7 - w0_6);
    w0_6 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_6 = w0_6 + ((w0_4 - w0_5)) * ((w0_4 - w0_5));
    w0_5 = FUN_8c27d824(w0_6);
    w0_4 = ((w0_5 + w0_1));
    if (((((*(float *)(((int)stk + 308))) + (*(float *)(((int)stk + 292)))) + w0_2) > (w0_5 + w0_1))) goto L_8C2327D6;
    *(unsigned int *)(((int)stk + 64)) = v0_5;
    L_8C2327D6:;
    if (((*(int *)(((int)stk + 68))) == 0)) goto L_8C232808;
    if (((*(int *)(((int)stk + 64))) == 0)) goto L_8C232808;
    *(unsigned int *)(((int)stk + 120)) = v0_5;
    goto L_8C232828;
    L_8C2326A4:;
    v0_6 = (v0_5);
    goto L_8C2326A6;
    L_8C232684:;
    if (((*(int *)(((int)stk + 20))) != 0)) goto L_8C2326A4;
    w0_6 = *(float *)(((int)stk + 116));
    w0_5 = (w0_6);
    F12 = (w0_6);
    w0_6 = ((*(float *)(((int)stk + 24))));
    w0_7 = ((*(float *)(((int)stk + 80))));
    goto L_8C232698;
    L_8C23266E:;
    if ((v0_7 != 0)) goto L_8C232684;
    w0_6 = *(float *)(((int)stk + 88));
    w0_5 = ((*(float *)(((int)stk + 44))));
    F12 = (w0_6);
    w0_6 = (w0_6);
    w0_7 = ((*(float *)(((int)stk + 104))));
    goto L_8C232698;
    L_8C2323F4:;
    w0_4 = *(float *)((v0_4 + 0x0));
    *(float *)(((int)stk + 168)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 48));
    w0_6 = (((struct o4_float *)(v0_4))->v);
    *(float *)(((int)stk + 172)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 304)) = (FUN_8c27d824(w0_5));
    w0_4 = *(float *)((v0_3 + 0x0));
    *(float *)(((int)stk + 212)) = (w0_4 - F12);
    *(float *)(((int)stk + 0)) = (w0_4 - F12);
    w0_5 = *(float *)(((int)stk + 48));
    w0_6 = (((struct o4_float *)(v0_3))->v);
    *(float *)(((int)stk + 180)) = (w0_6 - w0_5);
    w0_5 = ((w0_6 - w0_5) * (w0_6 - w0_5));
    w0_5 = w0_5 + ((w0_4 - F12)) * ((w0_4 - F12));
    *(float *)(((int)stk + 296)) = (FUN_8c27d824(w0_5));
    w0_4 = *(float *)((v0_4 + 0x0));
    w0_5 = *(float *)((v0_3 + 0x0));
    *(float *)(((int)stk + 260)) = (w0_4 - w0_5);
    *(float *)(((int)stk + 0)) = (w0_4 - w0_5);
    w0_6 = (((struct o4_float *)(v0_3))->v);
    w0_7 = (((struct o4_float *)(v0_4))->v);
    *(float *)(((int)stk + 236)) = (w0_7 - w0_6);
    w0_6 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_6 = w0_6 + ((w0_4 - w0_5)) * ((w0_4 - w0_5));
    w0_5 = FUN_8c27d824(w0_6);
    w0_4 = ((w0_5 + w0_1));
    if (((((*(float *)(((int)stk + 304))) + (*(float *)(((int)stk + 296)))) + w0_2) > (w0_5 + w0_1))) goto L_8C232486;
    *(unsigned int *)(((int)stk + 68)) = v0_5;
    L_8C232486:;
    if (((*(int *)(((int)stk + 64))) == 0)) goto L_8C2324B8;
    if (((*(int *)(((int)stk + 68))) == 0)) goto L_8C2324B8;
    *(unsigned int *)(((int)stk + 128)) = v0_5;
    goto L_8C2324D8;
    L_8C232354:;
    v0_6 = (v0_5);
    goto L_8C232356;
    L_8C232330:;
    if (((*(int *)(((int)stk + 20))) != 0)) goto L_8C232354;
    w0_6 = *(float *)(((int)stk + 112));
    w0_5 = (w0_6);
    F12 = (w0_6);
    w0_6 = ((*(float *)(((int)stk + 28))));
    w0_7 = ((*(float *)(((int)stk + 72))));
    goto L_8C232344;
    L_8C23231A:;
    if ((v0_7 != 0)) goto L_8C232330;
    w0_6 = *(float *)(((int)stk + 92));
    w0_5 = ((*(float *)(((int)stk + 36))));
    F12 = (w0_6);
    w0_6 = (w0_6);
    w0_7 = ((*(float *)(((int)stk + 96))));
    goto L_8C232344;
}

int FUN_8c01bfd4(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[17];
    register float u14;
    register int t16;
    register int t18;
    register float t19;
    register int t24;
    register int t26;
    register int t28;
    register int t32;
    register int t35;
    register int t36;
    register int t37;
    register int t38;
    register float u44;
    register float u45;
    register float u47;
    register int t50;
    register int t52;
    register int t55;
    register float u74;
    register float u75;
    register int t108;
    register int t80;
    register int t81;
    register int t89;
    register float t90;
    register int t91;
    register int t96;
    register float u99;
    register int t109;
    register int t118;
    register int t146;
    register int t152;
    register float u153;
    register float u154;
    register float u156;
    register float u158;
    register int t178;
    register int t179;
    register float u180;
    register float u183;
    register float u188;
    register float u192;
    register float u197;
    register int t213;
    register int t214;
    register float u217;
    register float u219;
    register float u223;
    register int t242;
    register int t243;
    register float u246;
    register float u248;
    register float u252;
    register int t273;
    register int t276;
    register int t41;
    register int t239;
    register int t240;

    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o160_uint *)(a4))->v) = 0x0;
    (((struct oF4_uint *)(a4))->v) = 0x0;
    (((struct oF0_uint *)(a4))->v) = 0x0;
    (((struct o12C_uint *)(a4))->v) = 0x0;
    (((struct o1E8_uint *)(a4))->v) = 0x0;
    (((struct o224_uint *)(a4))->v) = 0x0;
    (((struct o100_float *)(a4))->v) = ((((struct oBC_float *)(a4))->v));
    (((struct o164_uint *)(a4))->v) = 0x0;
    if ((a5 & 0x8) == 0) {
        t239 = 0x0;
        t240 = 0x80;
    } else {
        (((struct o80_uint *)(a4))->v) = 0x5;
        (((struct o224_uint *)(a4))->v) = 0x1;
        FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
        FUN_8c1045a0(((((struct o16C_int *)(a4))->v)));
        FUN_8c1045f8(((((struct o170_int *)(a4))->v)));
        FUN_8c1045cc(((((struct o168_int *)(a4))->v)));
        FUN_8c0521a0((((int)stk + 0) + 0x24), 0.0f, 0.0f, (-((((struct oDC_float *)(a4))->v))));
        FUN_8c27a8a0();
        (((struct oE4_float *)(a4))->v) = (*(float *)(((int)stk + 40)));
        u14 = (((struct oFC_float *)(((((struct o8C_int *)(a4))->v))))->v);
        if (u14 > ((((struct oE4_float *)(a4))->v))) {
            (((struct oE4_float *)(a4))->v) = u14;
        }
        t16 = FUN_8c0209a0(a4);
        (((struct o78_uint *)(a4))->v) = t16;
        t18 = *(int *)(((njGetMatrix(a4, t16)) + 0x8));
        t19 = FUN_8c0208f8(a4, t18);
        (((struct oEC_float *)(a4))->v) = (((((struct oE4_float *)(a4))->v)) / (float)((int)t19 >> 1));
        (((struct oE8_float *)(a4))->v) = ((((struct oEC_float *)(a4))->v));
        t24 = *(int *)(((a4 + 0x228) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o228_int *)(a4))->v));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t24;
        t26 = *(int *)(((a4 + 0x228) + 0xC));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((a4 + 0x228) + 0x8)));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = t26;
        t28 = *(int *)(((a4 + 0x228) + 0x14));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x10)) = (*(int *)(((a4 + 0x228) + 0x10)));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x14)) = t28;
        (((struct oC_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o28_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o14_float *)(((int)stk + 0)))->v) = 0.0f;
        njDistanceP2PL((((int)stk + 0) + 0x24), (((int)stk + 0) + 0xC), ((int)stk + 0));
        t32 = jtArcTan((-((((struct o24_float *)(((int)stk + 0)))->v))), (-((((struct o2C_float *)(((int)stk + 0)))->v))));
        t35 = jtArcTan((-((((struct o18_float *)(((int)stk + 0)))->v))), (-((((struct o20_float *)(((int)stk + 0)))->v))));
        t36 = FUN_8c0b302c((t35 + 0x4000));
        t37 = FUN_8c0b302c((t35 - 16384));
        t38 = FUN_8c0b304c(t32, t36);
        if ((int)t38 < 0) {
            t41 = (-(FUN_8c0b304c(t32, t36)));
        } else {
            t41 = (FUN_8c0b304c(t32, t36));
        }
        if ((int)0x4000 > (int)t41) {
            (((struct o244_uint *)(a4))->v) = t36;
        } else {
            (((struct o244_uint *)(a4))->v) = t37;
        }
        u44 = *(float *)(((int)stk + 0));
        u45 = (((struct o8_float *)(((int)stk + 0)))->v);
        u47 = (u45 * u45);
        (((struct oDC_float *)(a4))->v) = (FUN_8c104fac((((u44 * u44)) + u47)));
        t50 = FUN_8c0b302c((((((struct o188_int *)(a4))->v)) + 0x8000));
        t52 = FUN_8c0b304c(t50, ((((struct o168_int *)(a4))->v)));
        (((struct o248_uint *)(a4))->v) = (t50 - (FUN_8c013ca8(t52, 0x2)));
        t55 = (t52 << 1);
        if ((int)(t52 << 1) < 0) {
            t55 = (-(t52 << 1));
        }
        (((struct o24C_uint *)(a4))->v) = (int)((float)t55 / (float)(int)t19);
        (((struct o1F8_uint *)(a4))->v) = 0x0;
        (((struct o160_uint *)(a4))->v) = 0x1;
        FUN_8c05d204(a4);
        (((struct o1F4_uint *)(a4))->v) = 0x0;
        (((struct o884_uint *)(a4))->v) = 0xD;
    }
    if ((a5 & 0x1) == 0) {
    } else {
        if (((((struct oDC_float *)(a4))->v)) > 2.22222233f) {
            (((struct o884_uint *)(a4))->v) = 0x6;
        } else {
            (((struct o884_uint *)(a4))->v) = 0x5;
        }
        u74 = (((struct oDC_float *)(a4))->v);
        u75 = u74;
        if (0.0f > u74) {
            u75 = (-u74);
        }
        t108 = 0;
        if (!(u75 > ((((struct o10C_float *)(((((struct o8C_int *)(a4))->v))))->v)))) {
            t108 = 1;
        } else if ((a5 & 0x10) == 0) {
            t108 = 1;
        } else {
            t80 = FUN_8c0530c0(((((struct o178_int *)(a4))->v)), 0x8C10EBDC);
            if (t80 != 0) {
                t108 = 1;
            } else {
                t81 = FUN_8c01a6d0(a4);
                if (t81 != 0) {
                    (((struct o1F0_uint *)(a4))->v) = (FUN_8c0209d4(a4));
                    (((struct o164_uint *)(a4))->v) = 0x1;
                } else {
                    (((struct o1F0_uint *)(a4))->v) = (FUN_8c02096c(a4));
                }
                t89 = *(int *)(((njGetMatrix(a4, ((((struct o1F0_int *)(a4))->v)))) + 0x8));
                t90 = FUN_8c0208f8(a4, t89);
                t91 = FUN_8c013ca8((int)t90, 0x2);
                FUN_8c01bc30(a4, t91, t91, ((((struct oC0_float *)(((((struct o8C_int *)(a4))->v))))->v)));
                t96 = (((struct oC4_int *)(((((struct o8C_int *)(a4))->v))))->v);
                u99 = (float)t96;
                if (0.0f > (float)t96) {
                    u99 = ((float)t96 + 4.2949673e+09f);
                }
                (((struct oDC_float *)(a4))->v) = ((u99 / (float)(int)t90) * ((((struct oDC_float *)(a4))->v)));
                (((struct o160_uint *)(a4))->v) = 0x1;
                (((struct o80_uint *)(a4))->v) = 0x6;
                (((struct o78_uint *)(a4))->v) = ((((struct o1F0_int *)(a4))->v));
                (((struct o1F0_uint *)(a4))->v) = 0x3E;
                FUN_8c05d204(a4);
            }
        }
        if (t108) {
            t109 = FUN_8c01a6d0(a4);
            if (t109 != 0) {
                FUN_8c05b4dc(a4);
                (((struct o164_uint *)(a4))->v) = 0x1;
                if ((a5 & 0x80) != 0) {
                    if (((((struct o128_int *)(a4))->v)) != 0) {
                        (((struct o78_uint *)(a4))->v) = 0x31;
                    } else {
                        (((struct o78_uint *)(a4))->v) = 0x36;
                    }
                    (((struct o1F0_uint *)(a4))->v) = 0x4A;
                } else {
                    t118 = (((struct o78_int *)(a4))->v);
                    if ((int)t118 <= (int)0x1E) {
                        if ((int)t118 >= (int)0x1E) {
                            (((struct o1F0_uint *)(a4))->v) = 0x20;
                        } else {
                            if ((int)t118 <= (int)0x16) {
                                if (t118 != 22) {
                                    (((struct o1F0_uint *)(a4))->v) = 0x11;
                                } else {
                                    (((struct o1F0_uint *)(a4))->v) = 0x18;
                                }
                            } else {
                                if (t118 != 26) {
                                    (((struct o1F0_uint *)(a4))->v) = 0x11;
                                } else {
                                    (((struct o1F0_uint *)(a4))->v) = 0x1C;
                                }
                            }
                        }
                    } else {
                        if ((int)t118 <= (int)0x26) {
                            if ((int)t118 >= (int)0x26) {
                                (((struct o1F0_uint *)(a4))->v) = 0x28;
                            } else {
                                if (t118 != 34) {
                                    (((struct o1F0_uint *)(a4))->v) = 0x11;
                                } else {
                                    (((struct o1F0_uint *)(a4))->v) = 0x24;
                                }
                            }
                        } else {
                            if (t118 != 42) {
                                (((struct o1F0_uint *)(a4))->v) = 0x11;
                            } else {
                                (((struct o1F0_uint *)(a4))->v) = 0x2C;
                            }
                        }
                    }
                    (((struct o78_uint *)(a4))->v) = ((((struct o1F0_int *)(a4))->v));
                }
            } else {
                if ((a5 & 0x80) != 0) {
                    if (((((struct o128_int *)(a4))->v)) != 0) {
                        (((struct o78_uint *)(a4))->v) = 0x30;
                    } else {
                        (((struct o78_uint *)(a4))->v) = 0x35;
                    }
                    (((struct o1F0_uint *)(a4))->v) = 0x4A;
                } else {
                    t146 = (((struct o78_int *)(a4))->v);
                    t152 = 0;
                    if ((int)t146 <= (int)0x1E) {
                        if ((int)t146 >= (int)0x1E) {
                            (((struct o1F0_uint *)(a4))->v) = 0x1F;
                        } else {
                            if ((int)t146 <= (int)0x16) {
                                if (t146 != 22) {
                                    t152 = 1;
                                } else {
                                    (((struct o1F0_uint *)(a4))->v) = 0x17;
                                }
                            } else {
                                if (t146 != 26) {
                                    t152 = 1;
                                } else {
                                    (((struct o1F0_uint *)(a4))->v) = 0x1B;
                                }
                            }
                        }
                    } else {
                        if ((int)t146 <= (int)0x26) {
                            if ((int)t146 >= (int)0x26) {
                                (((struct o1F0_uint *)(a4))->v) = 0x27;
                            } else {
                                if (t146 != 34) {
                                    t152 = 1;
                                } else {
                                    (((struct o1F0_uint *)(a4))->v) = 0x23;
                                }
                            }
                        } else {
                            if (t146 != 42) {
                                t152 = 1;
                            } else {
                                (((struct o1F0_uint *)(a4))->v) = 0x2B;
                            }
                        }
                    }
                    if (t152) {
                        u153 = (((struct oDC_float *)(a4))->v);
                        u154 = u153;
                        if (0.0f > u153) {
                            u154 = (-u153);
                        }
                        if (u154 > 1.66666663f) {
                            (((struct o1F0_uint *)(a4))->v) = 0x3E;
                        } else {
                            u156 = u153;
                            if (0.0f > u153) {
                                u156 = (-u153);
                            }
                            if (u156 > 1.11111116f) {
                                (((struct o1F0_uint *)(a4))->v) = 0x41;
                            } else {
                                u158 = u153;
                                if (0.0f > u153) {
                                    u158 = (-u153);
                                }
                                if (u158 > 0.0f) {
                                    (((struct o1F0_uint *)(a4))->v) = 0x44;
                                } else {
                                    (((struct o1F0_uint *)(a4))->v) = 0x47;
                                }
                            }
                        }
                    }
                    (((struct o78_uint *)(a4))->v) = ((((struct o1F0_int *)(a4))->v));
                }
            }
            FUN_8c05d238(a4);
            t178 = (((struct o8C_int *)(a4))->v);
            t179 = (((struct oC4_int *)(t178))->v);
            u180 = (((struct oDC_float *)(t178))->v);
            u183 = (float)t179;
            if (0.0f > (float)t179) {
                u183 = ((float)t179 + 4.2949673e+09f);
            }
            u188 = (u183 * (1.0f - u180));
            if ((u183 * (1.0f - u180)) > 2.14748365e+09f) {
                u188 = (((u183 * (1.0f - u180))) + -4.2949673e+09f);
            }
            u192 = (float)t179;
            if (0.0f > (float)t179) {
                u192 = ((float)t179 + 4.2949673e+09f);
            }
            u197 = (u192 * u180);
            if ((u192 * u180) > 2.14748365e+09f) {
                u197 = (((u192 * u180)) + -4.2949673e+09f);
            }
            FUN_8c01bc30(a4, (int)u197, (int)u188, ((((struct oC0_float *)(t178))->v)));
        }
        (((struct oF4_uint *)(a4))->v) = 0x1;
        (((struct o1F4_uint *)(a4))->v) = 0x0;
        if (((((struct o164_int *)(a4))->v)) != 0) {
            (((struct o884_uint *)(a4))->v) = 0xF;
        }
    }
    if ((a5 & 0x2) != 0) {
        t213 = (((struct o8C_int *)(a4))->v);
        t214 = (((struct oC4_int *)(t213))->v);
        u217 = (float)t214;
        if (0.0f > (float)t214) {
            u217 = ((float)t214 + 4.2949673e+09f);
        }
        u219 = (((struct oDC_float *)(t213))->v);
        u223 = (u217 * (1.0f - u219));
        if ((u217 * (1.0f - u219)) > 2.14748365e+09f) {
            u223 = (((u217 * (1.0f - u219))) + -4.2949673e+09f);
        }
        *(volatile float *)(((t213 + 0xC0) + 0x0));
        FUN_8c01bcfc(a4, (int)u223, t239, t240);
        (((struct oF0_uint *)(a4))->v) = 0xF;
        (((struct o1F4_uint *)(a4))->v) = 0x1;
        (((struct o1F0_uint *)(a4))->v) = 0x4A;
        if ((a5 & 0x80) != 0) {
            if (((((struct o128_int *)(a4))->v)) != 0) {
                (((struct o78_uint *)(a4))->v) = 0x2F;
            } else {
                (((struct o78_uint *)(a4))->v) = 0x34;
            }
        } else {
            (((struct o78_uint *)(a4))->v) = ((((struct o1F0_int *)(a4))->v));
        }
    } else {
    }
    if ((a5 & 0x4) != 0) {
        (((struct o1F0_uint *)(a4))->v) = 0x4A;
        (((struct o1F4_uint *)(a4))->v) = 0x2;
        if ((a5 & 0x4) != 0) {
            t242 = (((struct o8C_int *)(a4))->v);
            t243 = (((struct oC4_int *)(t242))->v);
            u246 = (float)t243;
            if (0.0f > (float)t243) {
                u246 = ((float)t243 + 4.2949673e+09f);
            }
            u248 = (((struct oDC_float *)(t242))->v);
            u252 = (u246 * (1.0f - u248));
            if ((u246 * (1.0f - u248)) > 2.14748365e+09f) {
                u252 = (((u246 * (1.0f - u248))) + -4.2949673e+09f);
            }
            *(volatile float *)(((t242 + 0xC0) + 0x0));
            FUN_8c01bcfc(a4, (int)u252, t239, t240);
            (((struct o78_uint *)(a4))->v) = 0x5C;
            (((struct o218_uint *)(a4))->v) = 0x1;
        }
    }
    if ((a5 & 0x80) != 0) {
        (((struct o12C_uint *)(a4))->v) = 0x1;
        t273 = *(int *)(((a4 + 0xB8) + 0x4));
        (((struct o148_uint *)(a4))->v) = ((((struct oB8_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x148) + 0x4)) = t273;
        *(unsigned int *)(((a4 + 0x148) + 0x8)) = (*(int *)(((a4 + 0xB8) + 0x8)));
        t276 = *(int *)(((a4 + 0x13C) + 0x4));
        (((struct o154_uint *)(a4))->v) = ((((struct o13C_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x154) + 0x4)) = t276;
        *(unsigned int *)(((a4 + 0x154) + 0x8)) = (*(int *)(((a4 + 0x13C) + 0x8)));
        (((struct o158_float *)(a4))->v) = 0.0f;
        if (((((struct o128_int *)(a4))->v)) != 0) {
            (((struct o834_float *)(a4))->v) = (((((struct o834_float *)(a4))->v)) + -3.0f);
        } else {
            (((struct o834_float *)(a4))->v) = (((((struct o834_float *)(a4))->v)) + 3.0f);
        }
    }
    if ((a5 & 0x1000) != 0) {
        if (0.0f > ((((struct oDC_float *)(a4))->v))) {
            if ((int)(-((((struct o74_int *)(((((struct o88_int *)(a4))->v))))->v))) > (int)((((struct o174_int *)(a4))->v))) {
                (((struct o1E8_uint *)(a4))->v) = 0x1;
            }
        } else {
            if ((int)((((struct o174_int *)(a4))->v)) > (int)((((struct o74_int *)(((((struct o88_int *)(a4))->v))))->v))) {
                (((struct o1E8_uint *)(a4))->v) = 0x1;
            }
        }
        if (((((struct o1E8_int *)(a4))->v)) == 0) {
            (((struct o884_uint *)(a4))->v) = 0xA;
            if (((((struct o160_int *)(a4))->v)) != 0) {
                (((struct o884_uint *)(a4))->v) = 0xB;
            }
        }
    }
    if ((a5 & 0x100) != 0) {
        if (((((struct o1D0_int *)(a4))->v)) != 0) {
            (((struct o834_float *)(a4))->v) = (((((struct o834_float *)(a4))->v)) + 5.0f);
        } else {
            (((struct o834_float *)(a4))->v) = (((((struct o834_float *)(a4))->v)) + -5.0f);
        }
    }
    if ((a5 & 0x400) != 0) {
        FUN_8c01bf30(a4);
    }
    if ((a5 & 0x20) != 0) {
        FUN_8c01cb14(a4);
    }
    if ((a5 & 0x40) != 0) {
        FUN_8c01cbb4(a4);
    }
    if ((a5 & 0x1000) != 0) {
        FUN_8c01cc3c(a4);
    }
    if ((a5 & 0x2000) != 0) {
        FUN_8c01ccc4(a4);
    }
    if ((a5 & 0x200) != 0) {
        (((struct oDC_float *)(a4))->v) = 0.0f;
    }
    if ((a5 & 0x800) != 0) {
        FUN_8c08eac4(a4);
    }
    if ((a5 & 0x4000) != 0) {
        FUN_8c0530e0(a4);
    }
    (((struct o104_float *)(a4))->v) = ((((struct oBC_float *)(a4))->v));
    FUN_8c052acc(a4, 0x0);
    (((struct o6C_uint *)(a4))->v) = 0x8C01BB84;
    return 0x6C;
}

int FUN_8c0d1f50(int a4, int a5)
{
    int stk[94];

    register int R1;
    register int R2;
    register int R3;
    register int R4;
    register int R6;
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
    v0_0 = a5;
    if ((v0_0 == 0)) goto L_8C0D1F6C;
    v0_2 = (v0_0);
    if ((v0_0 == 1)) goto L_8C0D233E;
    if ((v0_0 == 2)) goto L_8C0D25CA;
    v0_2 = (v0_0);
    if ((v0_0 == 3)) goto L_8C0D2806;
    L_8C0D293C:;
    return v0_2;
    L_8C0D2806:;
    (((struct o164_uint *)(((int)stk + 0)))->v) = 0x0;
    L_8C0D292E:;
    v0_0 = *(int *)(((int)stk + 356));
    v0_2 = (v0_0);
    if (((int)0x8 <= (int)v0_0)) goto L_8C0D293C;
    (((struct o160_uint *)(((int)stk + 0)))->v) = 0x0;
    L_8C0D2918:;
    if (((int)0x8 > (int)(*(int *)(((int)stk + 352))))) goto L_8C0D2828;
    *(unsigned int *)(((int)stk + 356)) = ((*(int *)(((int)stk + 356))) + 0x1);
    goto L_8C0D292E;
    L_8C0D2828:;
    *(unsigned int *)(((int)stk + 44)) = (*(int *)(((int)stk + 356)));
    *(unsigned int *)(((int)stk + 40)) = (*(int *)(((int)stk + 352)));
    *(unsigned int *)(((int)stk + 36)) = (*(int *)(((int)stk + 356)));
    *(unsigned int *)(((int)stk + 32)) = (*(int *)(((int)stk + 352)));
    v0_0 = *(int *)(((int)stk + 36));
    *(unsigned short *)((((((*(int *)(((int)stk + 44))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 40))) << 1))) = ((*(short *)((((((v0_0 << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 32))) << 1)))) - 128);
    *(unsigned int *)(((int)stk + 28)) = (*(int *)(((int)stk + 356)));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 352)));
    *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 356)));
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 352)));
    (((struct o200_ushort *)((((((*(int *)(((int)stk + 28))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 24))) << 1))))->v) = ((((struct o200_short *)(((((((*(int *)(((int)stk + 20))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 16))) << 1))))->v));
    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 356)));
    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 352)));
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 356)));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 352)));
    (((struct o400_ushort *)((((((*(int *)(((int)stk + 12))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 8))) << 1))))->v) = ((((struct o400_short *)(((((((*(int *)(((int)stk + 4))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 0))) << 1))))->v));
    (((struct o160_uint *)(((int)stk + 0)))->v) = ((*(int *)(((int)stk + 352))) + 0x1);
    v0_4 = (((((v0_0 << 2) << 2) << 1) + 0x8C2FCF90));
    goto L_8C0D2918;
    L_8C0D25CA:;
    (((struct o16C_uint *)(((int)stk + 0)))->v) = 0x0;
    (((struct o168_uint *)(((int)stk + 0)))->v) = 0x0;
    L_8C0D27CC:;
    v0_0 = *(int *)(((int)stk + 364));
    v0_2 = (v0_0);
    if (((int)0x8 <= (int)v0_0)) goto L_8C0D27DA;
    v0_0 = (0x0);
    L_8C0D27AC:;
    if (((int)0x8 <= (int)v0_0)) goto L_8C0D27B6;
    *(unsigned int *)(((int)stk + 124)) = (*(int *)(((int)stk + 364)));
    *(unsigned int *)(((int)stk + 120)) = v0_0;
    (((struct o74_uint *)(((int)stk + 0)))->v) = (*(int *)(((int)stk + 364)));
    *(unsigned int *)(((int)stk + 112)) = v0_0;
    *(unsigned short *)((((((*(int *)(((int)stk + 124))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 120))) << 1))) = ((*(short *)(((((((*(int *)(((int)stk + 116))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 112))) << 1)))) - 128);
    *(unsigned int *)(((int)stk + 108)) = (*(int *)(((int)stk + 364)));
    *(unsigned int *)(((int)stk + 104)) = v0_0;
    *(unsigned int *)(((int)stk + 100)) = ((*(int *)(((int)stk + 364))) + 0x8);
    *(unsigned int *)(((int)stk + 96)) = v0_0;
    (((struct o100_ushort *)((((((*(int *)(((int)stk + 108))) << 2) << 2) + 0x8C2FD590) + (((((struct o68_int *)(((int)stk + 0)))->v)) << 1))))->v) = ((*(short *)((((((((((struct o64_int *)(((int)stk + 0)))->v)) << 2) << 2) << 1) + 0x8C2FCF90) + (((((struct o60_int *)(((int)stk + 0)))->v)) << 1)))) - 128);
    *(unsigned int *)(((int)stk + 92)) = (*(int *)(((int)stk + 360)));
    *(unsigned int *)(((int)stk + 88)) = v0_0;
    v0_1 = (((struct o200_short *)(((((((*(int *)(((int)stk + 92))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 88))) << 1))))->v);
    (((struct o54_uint *)(((int)stk + 0)))->v) = ((*(int *)(((int)stk + 360))) + 0x1);
    *(unsigned int *)(((int)stk + 80)) = v0_0;
    v0_2 = (((struct o200_short *)(((((((*(int *)(((int)stk + 84))) << 2) << 2) << 1) + 0x8C2FCF90) + (((((struct o50_int *)(((int)stk + 0)))->v)) << 1))))->v);
    (((struct o4C_uint *)(((int)stk + 0)))->v) = (*(int *)(((int)stk + 364)));
    *(unsigned int *)(((int)stk + 72)) = v0_0;
    (((struct o200_ushort *)((((((*(int *)(((int)stk + 76))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 72))) << 1))))->v) = ((unsigned int)((short)v0_2 + (short)v0_1) >> 1);
    (((struct o44_uint *)(((int)stk + 0)))->v) = (*(int *)(((int)stk + 360)));
    *(unsigned int *)(((int)stk + 64)) = v0_0;
    v0_1 = (((struct o400_short *)(((((((*(int *)(((int)stk + 68))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 64))) << 1))))->v);
    *(unsigned int *)(((int)stk + 60)) = ((*(int *)(((int)stk + 360))) + 0x1);
    *(unsigned int *)(((int)stk + 56)) = v0_0;
    v0_2 = (((struct o400_short *)(((((((*(int *)(((int)stk + 60))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 56))) << 1))))->v);
    *(unsigned int *)(((int)stk + 52)) = (*(int *)(((int)stk + 364)));
    *(unsigned int *)(((int)stk + 48)) = v0_0;
    (((struct o400_ushort *)((((((*(int *)(((int)stk + 52))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 48))) << 1))))->v) = ((unsigned int)((short)v0_2 + (short)v0_1) >> 1);
    v0_0 = ((v0_0 + 0x1));
    v0_4 = (((short)v0_2 + (short)v0_1));
    goto L_8C0D27AC;
    L_8C0D27B6:;
    (((struct o16C_uint *)(((int)stk + 0)))->v) = ((*(int *)(((int)stk + 364))) + 0x1);
    *(unsigned int *)(((int)stk + 360)) = ((*(int *)(((int)stk + 360))) + 0x2);
    goto L_8C0D27CC;
    L_8C0D27DA:;
    goto L_8C0D293C;
    L_8C0D233E:;
    v0_0 = (0x0);
    L_8C0D254A:;
    if (((int)0x8 <= (int)v0_0)) goto L_8C0D2554;
    (((struct o174_uint *)(((int)stk + 0)))->v) = 0x0;
    *(unsigned int *)(((int)stk + 368)) = 0x0;
    L_8C0D2536:;
    v0_2 = (0x8);
    if (((int)0x8 <= (int)(*(int *)(((int)stk + 372))))) goto L_8C0D2544;
    *(unsigned int *)(((int)stk + 204)) = v0_0;
    *(unsigned int *)(((int)stk + 200)) = (*(int *)(((int)stk + 372)));
    *(unsigned int *)(((int)stk + 196)) = v0_0;
    (((struct oC0_uint *)(((int)stk + 0)))->v) = (*(int *)(((int)stk + 372)));
    *(unsigned short *)((((((*(int *)(((int)stk + 204))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 200))) << 1))) = ((*(short *)(((((((*(int *)(((int)stk + 196))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 192))) << 1)))) - 128);
    *(unsigned int *)(((int)stk + 188)) = v0_0;
    (((struct oB8_uint *)(((int)stk + 0)))->v) = (*(int *)(((int)stk + 372)));
    *(unsigned int *)(((int)stk + 180)) = v0_0;
    (((struct oB0_uint *)(((int)stk + 0)))->v) = ((*(int *)(((int)stk + 372))) + 0x8);
    (((struct o80_ushort *)((((((*(int *)(((int)stk + 188))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 184))) << 1))))->v) = ((*(short *)(((((((*(int *)(((int)stk + 180))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 176))) << 1)))) - 128);
    *(unsigned int *)(((int)stk + 172)) = v0_0;
    (((struct oA8_uint *)(((int)stk + 0)))->v) = (*(int *)(((int)stk + 368)));
    v0_1 = (((struct o200_short *)(((((((*(int *)(((int)stk + 172))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 168))) << 1))))->v);
    *(unsigned int *)(((int)stk + 164)) = v0_0;
    (((struct oA0_uint *)(((int)stk + 0)))->v) = ((*(int *)(((int)stk + 368))) + 0x1);
    v0_2 = (((struct o200_short *)(((((((*(int *)(((int)stk + 164))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 160))) << 1))))->v);
    *(unsigned int *)(((int)stk + 156)) = v0_0;
    *(unsigned int *)(((int)stk + 152)) = (*(int *)(((int)stk + 372)));
    (((struct o200_ushort *)((((((*(int *)(((int)stk + 156))) << 2) << 2) + 0x8C2FD590) + (((((struct o98_int *)(((int)stk + 0)))->v)) << 1))))->v) = ((unsigned int)((short)v0_2 + (short)v0_1) >> 1);
    *(unsigned int *)(((int)stk + 148)) = v0_0;
    *(unsigned int *)(((int)stk + 144)) = (*(int *)(((int)stk + 368)));
    v0_1 = (((struct o400_short *)(((((((*(int *)(((int)stk + 148))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 144))) << 1))))->v);
    *(unsigned int *)(((int)stk + 140)) = v0_0;
    *(unsigned int *)(((int)stk + 136)) = ((*(int *)(((int)stk + 368))) + 0x1);
    v0_2 = (((struct o400_short *)(((((((*(int *)(((int)stk + 140))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 136))) << 1))))->v);
    *(unsigned int *)(((int)stk + 132)) = v0_0;
    *(unsigned int *)(((int)stk + 128)) = (*(int *)(((int)stk + 372)));
    (((struct o400_ushort *)((((((*(int *)(((int)stk + 132))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 128))) << 1))))->v) = ((unsigned int)((short)v0_2 + (short)v0_1) >> 1);
    *(unsigned int *)(((int)stk + 372)) = ((*(int *)(((int)stk + 372))) + 0x1);
    *(unsigned int *)(((int)stk + 368)) = ((*(int *)(((int)stk + 368))) + 0x2);
    v0_4 = (((unsigned int)((short)v0_2 + (short)v0_1) >> 1));
    goto L_8C0D2536;
    L_8C0D2544:;
    v0_0 = ((v0_0 + 0x1));
    goto L_8C0D254A;
    L_8C0D2554:;
    goto L_8C0D293C;
    L_8C0D1F6C:;
    v0_0 = (0x0);
    v0_1 = (0x0);
    L_8C0D227E:;
    v0_2 = (0x8);
    if (((int)0x8 <= (int)v0_0)) goto L_8C0D2288;
    v0_2 = (0x0);
    v0_3 = (0x0);
    L_8C0D2270:;
    if (((int)0x8 <= (int)v0_2)) goto L_8C0D227A;
    *(unsigned int *)(((int)stk + 348)) = v0_0;
    *(unsigned int *)(((int)stk + 344)) = v0_2;
    *(unsigned int *)(((int)stk + 340)) = v0_0;
    *(unsigned int *)(((int)stk + 336)) = v0_2;
    *(unsigned short *)((((((*(int *)(((int)stk + 348))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 344))) << 1))) = ((*(short *)(((((((*(int *)(((int)stk + 340))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 336))) << 1)))) - 128);
    *(unsigned int *)(((int)stk + 332)) = v0_0;
    *(unsigned int *)(((int)stk + 328)) = v0_2;
    *(unsigned int *)(((int)stk + 324)) = v0_0;
    (((struct o140_uint *)(((int)stk + 0)))->v) = (v0_2 + 0x8);
    (((struct o80_ushort *)((((((*(int *)(((int)stk + 332))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 328))) << 1))))->v) = ((*(short *)(((((((*(int *)(((int)stk + 324))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 320))) << 1)))) - 128);
    *(unsigned int *)(((int)stk + 316)) = v0_0;
    *(unsigned int *)(((int)stk + 312)) = v0_2;
    *(unsigned int *)(((int)stk + 308)) = (v0_0 + 0x8);
    *(unsigned int *)(((int)stk + 304)) = v0_2;
    (((struct o100_ushort *)((((((*(int *)(((int)stk + 316))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 312))) << 1))))->v) = ((*(short *)(((((((*(int *)(((int)stk + 308))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 304))) << 1)))) - 128);
    *(unsigned int *)(((int)stk + 300)) = v0_0;
    *(unsigned int *)(((int)stk + 296)) = v0_2;
    (((struct o124_uint *)(((int)stk + 0)))->v) = (v0_0 + 0x8);
    (((struct o120_uint *)(((int)stk + 0)))->v) = (v0_2 + 0x8);
    (((struct o180_ushort *)((((((*(int *)(((int)stk + 300))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 296))) << 1))))->v) = ((*(short *)(((((((*(int *)(((int)stk + 292))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 288))) << 1)))) - 128);
    *(unsigned int *)(((int)stk + 284)) = v0_1;
    *(unsigned int *)(((int)stk + 280)) = v0_3;
    v0_4 = (((struct o200_short *)(((((((*(int *)(((int)stk + 284))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 280))) << 1))))->v);
    *(unsigned int *)(((int)stk + 276)) = v0_1;
    *(unsigned int *)(((int)stk + 272)) = (v0_3 + 0x1);
    v0_5 = (((struct o200_short *)(((((((*(int *)(((int)stk + 276))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 272))) << 1))))->v);
    *(unsigned int *)(((int)stk + 268)) = (v0_1 + 0x1);
    *(unsigned int *)(((int)stk + 264)) = v0_3;
    v0_6 = (((struct o200_short *)(((((((*(int *)(((int)stk + 268))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 264))) << 1))))->v);
    (((struct o104_uint *)(((int)stk + 0)))->v) = (v0_1 + 0x1);
    *(unsigned int *)(((int)stk + 256)) = (v0_3 + 0x1);
    v0_7 = (((struct o200_short *)(((((((*(int *)(((int)stk + 260))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 256))) << 1))))->v);
    *(unsigned int *)(((int)stk + 252)) = v0_0;
    *(unsigned int *)(((int)stk + 248)) = v0_2;
    (((struct o200_ushort *)((((((*(int *)(((int)stk + 252))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 248))) << 1))))->v) = ((unsigned int)((short)v0_7 + ((short)v0_6 + ((short)v0_5 + (short)v0_4))) >> 2);
    *(unsigned int *)(((int)stk + 244)) = v0_1;
    *(unsigned int *)(((int)stk + 240)) = v0_3;
    v0_4 = (((struct o400_short *)(((((((*(int *)(((int)stk + 244))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 240))) << 1))))->v);
    *(unsigned int *)(((int)stk + 236)) = v0_1;
    (((struct oE8_uint *)(((int)stk + 0)))->v) = (v0_3 + 0x1);
    v0_5 = (((struct o400_short *)(((((((*(int *)(((int)stk + 236))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 232))) << 1))))->v);
    (((struct oE4_uint *)(((int)stk + 0)))->v) = (v0_1 + 0x1);
    *(unsigned int *)(((int)stk + 224)) = v0_3;
    v0_6 = (((struct o400_short *)(((((((*(int *)(((int)stk + 228))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 224))) << 1))))->v);
    (((struct oDC_uint *)(((int)stk + 0)))->v) = (v0_1 + 0x1);
    (((struct oD8_uint *)(((int)stk + 0)))->v) = (v0_3 + 0x1);
    v0_7 = (((struct o400_short *)(((((((*(int *)(((int)stk + 220))) << 2) << 2) << 1) + 0x8C2FCF90) + ((*(int *)(((int)stk + 216))) << 1))))->v);
    *(unsigned int *)(((int)stk + 212)) = v0_0;
    *(unsigned int *)(((int)stk + 208)) = v0_2;
    (((struct o400_ushort *)((((((*(int *)(((int)stk + 212))) << 2) << 2) + 0x8C2FD590) + ((*(int *)(((int)stk + 208))) << 1))))->v) = ((unsigned int)((short)v0_7 + ((short)v0_6 + ((short)v0_5 + (short)v0_4))) >> 2);
    v0_2 = ((v0_2 + 0x1));
    v0_4 = (((unsigned int)((short)v0_7 + ((short)v0_6 + ((short)v0_5 + (short)v0_4))) >> 2));
    v0_3 = ((v0_3 + 0x2));
    goto L_8C0D2270;
    L_8C0D227A:;
    v0_0 = ((v0_0 + 0x1));
    v0_1 = ((v0_1 + 0x2));
    goto L_8C0D227E;
    L_8C0D2288:;
    goto L_8C0D293C;
}
