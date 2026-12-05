/* Straight-line functions with calls and guards (batch gen_ji): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB4_float { char p[0xB4]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
int FUN_8c013de0(int, int);
int FUN_8c013e94(int, int);
int FUN_8c014774(int);
int FUN_8c017350(void);
int FUN_8c018544(int, int);
int FUN_8c0210ac(void);
int FUN_8c0228c8(int, int);
int FUN_8c026cec(float);
int FUN_8c02c978(int, int, int);
int FUN_8c02d5bc(int);
int FUN_8c02d738(int);
int FUN_8c02d7dc(void);
int FUN_8c02f504(int, float);
int FUN_8c0422a0(int);
int FUN_8c0422ec(void);
int FUN_8c042608(void);
int FUN_8c05e0c8(int);
int FUN_8c05e10c(int);
int FUN_8c05e1dc(void);
int FUN_8c05e20c(int, int);
int FUN_8c0955fc(int);
int FUN_8c096620(int);
int FUN_8c0a0710(int);
int FUN_8c0b0910(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0ba044(int, int, int, float, float);
int FUN_8c0c2c34(int);
float FUN_8c0c35b8(int);
int FUN_8c0c4a40(float);
int FUN_8c104670(float, float, float);
int FUN_8c236c9a(int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
float FUN_8c272f90(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27c50c(int);
int FUN_8c27c7c0(int, float, float);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int buIsExistFile(int, int);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njControl3D(int);
float njDistanceP2P(float);
int njInitCamera(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int njTranslate(int, float, float, float);
int njUnitVector(int);
int game_rand(void);
int syFree(int);
int FUN_8c017828(int a4);
int FUN_8c017ed0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0a550c(int a4);
int FUN_8c0229c4(int a4);
int FUN_8c015b5c(int a4, int a5);
int FUN_8c05bf3c(int a4);
int FUN_8c015c28(int a4);
int FUN_8c017788(int a4, int a5);
int FUN_8c015d44(int a4, int a5, int a6, int a7);
int FUN_8c027eb8(int a4);
int FUN_8c05c004(int a4);
int FUN_8c05bea8(int a4, int a5);
int FUN_8c015e80(int a4);
int FUN_8c015dd8(int a4);
int FUN_8c0184d0(int a4);
int FUN_8c015ccc(int a4);
float FUN_8c0a565c(int a4, int a5);
int FUN_8c0a56b0(int a4, float f4);
float FUN_8c0446a8(int a4, int a5);
float FUN_8c0459ec(int a4, int a5);
int FUN_8c018a9c(void);
int FUN_8c0a5450(int a4);
int FUN_8c0cac98(int a4, int a5);
float FUN_8c045e8c(int a4, int a5);
float FUN_8c04704c(int a4, int a5);
int FUN_8c015e58(int a4);
int FUN_8c0184b4(int a4);
int FUN_8c050cb4(int a4, int a5);
int FUN_8c0cacc4(void);
int FUN_8c014968(int a4);
int FUN_8c018fb4(int a4);
int FUN_8c0229b4(int a4);
int FUN_8c027e9c(int a4, int a5);
int FUN_8c014d50(int a4);
int FUN_8c01a444(int a4);
int FUN_8c0246e4(int a4);
int FUN_8c024930(int a4);
int FUN_8c027eac(void);
int FUN_8c0508c4(int a4);
void FUN_8c022b3c(void);
void FUN_8c02430c(void);
void FUN_8c0244c8(void);
void FUN_8c027f40(void);
void FUN_8c050de4(void);
void FUN_8c05140c(void);
void FUN_8c05c0f0(void);
void FUN_8c0a56ac(void);

int FUN_8c017828(int a4)
{

    register int v0_0;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register float w0_1;
    register float w0_0;
    register int v0_1;
    register int v0_2;
    register int v0_6;
    register int R5;
    register int R6;
    v0_5 = a4;
    w0_0 = (((struct o4_float *)0x8C2E658C)->v);
    v0_3 = (((struct o6C_int *)(v0_5))->v);
    v0_0 = (v0_5);
    v0_1 = (((((struct o0_int *)0x8C2E658C)->v)));
    v0_2 = ((_jtActionGet(0x1)));
    v0_4 = (v0_3);
    w0_0 = (w0_0);
    if (((int)v0_3 <= (int)0xA)) goto L_8C017856;
    L_8C017C82:;
    v0_3 = (((struct o80_int *)(v0_0))->v);
    v0_4 = (v0_3);
    if (!(((int)v0_3 <= (int)0x7))) goto L_8C017E70;
    v0_3 = (0x2);
    if (((int)v0_4 >= (int)0x2)) goto L_8C017C9A;
    goto L_8C017E70;
    L_8C017E70:;
    if ((v0_2 == 0)) goto L_8C017E80;
    (((struct oB4_float *)(v0_2))->v) = ((((struct o70_float *)(v0_0))->v));
    L_8C017E80:;
    (((struct o0_uint *)0x8C2C4968)->v) = v0_1;
    (((struct o4_float *)0x8C2C4968)->v) = w0_0;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) | 0x4);
    return (FUN_8c2766d4((v0_0 + 0x2C)));
    L_8C017C9A:;
    switch ((((v0_4 - v0_3) << 2))) { case 0: goto L_8C017CC8; case 4: goto L_8C017CF4; case 8: goto L_8C017D5C; case 12: goto L_8C017D8A; case 16: goto L_8C017E04; case 20: goto L_8C017E4C; }
    L_8C017E4C:;
    (((struct o70_float *)(v0_0))->v) = (((((struct o70_float *)(v0_0))->v)) + ((((struct o74_float *)(v0_0))->v)));
    v0_4 = ((v0_0 + 0x70));
    if ((!(((((struct o70_float *)(v0_0))->v)) > ((((struct o7C_float *)(v0_0))->v))))) goto L_8C017E70;
    *(float *)((v0_4 + 0x0)) = ((((struct o78_float *)(v0_0))->v));
    goto L_8C017E70;
    L_8C017E04:;
    (((struct o74_float *)(v0_0))->v) = 1.20000005f;
    (((struct o78_float *)(v0_0))->v) = 160.0f;
    (((struct o7C_float *)(v0_0))->v) = 259.0f;
    (((struct o70_float *)(v0_0))->v) = ((((struct o78_float *)(v0_0))->v));
    _jtActionSet(v0_0, 0x8C0184B4, 0x8C0184D0, 0x0, 0x0, 0x70, 0x15, 0x0);
    (((struct o80_uint *)(v0_0))->v) = (((((struct o80_int *)(v0_0))->v)) + 0x1);
    goto L_8C017E4C;
    L_8C017D8A:;
    (((struct o70_float *)(v0_0))->v) = (((((struct o70_float *)(v0_0))->v)) + ((((struct o74_float *)(v0_0))->v)));
    v0_4 = ((v0_0 + 0x70));
    if ((!(((((struct o70_float *)(v0_0))->v)) > ((((struct o7C_float *)(v0_0))->v))))) goto L_8C017DAE;
    *(float *)((v0_4 + 0x0)) = ((((struct o78_float *)(v0_0))->v));
    L_8C017DAE:;
    v0_5 = (((struct o94_int *)(v0_0))->v);
    v0_3 = (0x94);
    v0_4 = (v0_5);
    if (((int)v0_5 <= 0)) goto L_8C017E70;
    *(unsigned int *)((v0_0 + v0_3)) = (v0_4 - 1);
    if (((int)(*(int *)((v0_0 + v0_3))) > 0)) goto L_8C017E70;
    _jtActionSet(v0_0, 0x8C0184B4, 0x8C0184D0, 0x0, 0x0, 0x70, 0x15, 0x0);
    (((struct o80_uint *)(v0_0))->v) = 0x7;
    goto L_8C017E70;
    L_8C017D5C:;
    (((struct o74_float *)(v0_0))->v) = 1.20000005f;
    (((struct o78_float *)(v0_0))->v) = 160.0f;
    (((struct o7C_float *)(v0_0))->v) = 259.0f;
    (((struct o70_float *)(v0_0))->v) = ((((struct o78_float *)(v0_0))->v));
    (((struct o80_uint *)(v0_0))->v) = (((((struct o80_int *)(v0_0))->v)) + 0x1);
    goto L_8C017D8A;
    L_8C017CF4:;
    (((struct o70_float *)(v0_0))->v) = (((((struct o70_float *)(v0_0))->v)) + ((((struct o74_float *)(v0_0))->v)));
    v0_4 = ((v0_0 + 0x70));
    if ((((*(int *)0x8C2E65D0) & 0x8) == 0)) goto L_8C017D34;
    *(float *)((v0_4 + 0x0)) = 160.0f;
    (((struct o80_uint *)(v0_0))->v) = (((((struct o80_int *)(v0_0))->v)) + 0x1);
    goto L_8C017E70;
    L_8C017D34:;
    if (((*(float *)((v0_4 + 0x0))) > ((((struct o7C_float *)(v0_0))->v)))) goto L_8C017D44;
    goto L_8C017E70;
    L_8C017D44:;
    *(float *)((v0_4 + 0x0)) = 160.0f;
    (((struct o80_uint *)(v0_0))->v) = (((((struct o80_int *)(v0_0))->v)) + 0x1);
    goto L_8C017E70;
    L_8C017CC8:;
    (((struct o74_float *)(v0_0))->v) = 1.20000005f;
    (((struct o78_float *)(v0_0))->v) = 0.0f;
    (((struct o7C_float *)(v0_0))->v) = 159.0f;
    (((struct o70_float *)(v0_0))->v) = ((((struct o78_float *)(v0_0))->v));
    (((struct o80_uint *)(v0_0))->v) = (((((struct o80_int *)(v0_0))->v)) + 0x1);
    goto L_8C017CF4;
    L_8C017856:;
    if (((int)v0_4 >= 0)) goto L_8C01785E;
    goto L_8C017C82;
    L_8C01785E:;
    switch (((v0_4 << 2))) { case 0: goto L_8C01789C; case 4: goto L_8C0178C8; case 8: goto L_8C017C82; case 12: goto L_8C017908; case 16: goto L_8C017928; case 20: goto L_8C0179C8; case 24: goto L_8C017BD8; case 28: goto L_8C017C04; case 32: goto L_8C017C30; case 36: goto L_8C017C48; case 40: goto L_8C017C7C; }
    L_8C017C7C:;
    FUN_8c0b408c(v0_0);
    goto L_8C017C82;
    L_8C017C48:;
    v0_5 = (((struct o84_int *)(v0_0))->v);
    v0_3 = (0x84);
    v0_4 = (v0_5);
    if (((int)0x19 <= (int)v0_5)) goto L_8C017C5C;
    *(unsigned int *)((v0_0 + v0_3)) = (v0_4 + 0x1);
    goto L_8C017C82;
    L_8C017C5C:;
    njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    goto L_8C017C82;
    L_8C017C30:;
    (((struct o84_uint *)(v0_0))->v) = 0x0;
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    goto L_8C017C82;
    L_8C017C04:;
    (((struct o98_float *)(v0_0))->v) = (((((struct o98_float *)(v0_0))->v)) + 5.5999999f);
    v0_4 = ((v0_0 + 0x98));
    w0_1 = (0.0f);
    if ((0.0f > ((((struct o98_float *)(v0_0))->v)))) goto L_8C017C82;
    *(float *)((v0_4 + 0x0)) = w0_1;
    (((struct o6C_uint *)(v0_0))->v) = 0x5;
    goto L_8C017C82;
    L_8C017BD8:;
    (((struct o98_float *)(v0_0))->v) = (((((struct o98_float *)(v0_0))->v)) - 5.5999999f);
    v0_4 = ((v0_0 + 0x98));
    w0_1 = (0.0f);
    if ((((((struct o98_float *)(v0_0))->v)) > 0.0f)) goto L_8C017C82;
    *(float *)((v0_4 + 0x0)) = w0_1;
    (((struct o6C_uint *)(v0_0))->v) = 0x5;
    goto L_8C017C82;
    L_8C0179C8:;
    (((struct o90_uint *)(v0_0))->v) = 0x1;
    v0_3 = (_jtActionGet(0x1B)) != 0;
    if (v0_3) goto L_8C0179DE;
    (((struct o6C_uint *)(v0_0))->v) = 0x8;
    L_8C0179DE:;
    v0_3 = *(int *)0x8C2E65D0;
    v0_4 = (v0_3);
    if (((v0_3 & 0x8) != 0)) goto L_8C0179F2;
    if (!(((v0_4 & 0x4) == 0))) goto L_8C0179F2;
    v0_3 = !((FUN_8c272f90(((((struct o0_int *)0x8C2C4968)->v)))) > 0.0f);
    w0_1 = (0.0f);
    if (v0_3) goto L_8C017A9C;
    if ((((((struct o4_float *)0x8C2C4968)->v)) > w0_1)) goto L_8C017AAC;
    goto L_8C017A9C;
    L_8C0179F2:;
    (((struct o6C_uint *)(v0_0))->v) = 0x8;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
    v0_4 = (((struct o8C_int *)(v0_0))->v);
    v0_3 = (v0_4);
    if ((v0_4 == 1)) goto L_8C017A30;
    if ((v0_3 == 2)) goto L_8C017A44;
    FUN_8c02c978(0x1, R5, R6);
    FUN_8c014774(0x8BD);
    goto L_8C017C82;
    L_8C017A44:;
    FUN_8c014774(0xA03);
    FUN_8c02d7dc();
    goto L_8C017C82;
    L_8C017A30:;
    FUN_8c014774(0x21F);
    goto L_8C017C82;
    L_8C017A9C:;
    v0_3 = !((FUN_8c272f90(v0_1)) > 0.0f);
    w0_1 = (0.0f);
    if (v0_3) goto L_8C017AAC;
    if ((w0_0 > w0_1)) goto L_8C017AB6;
    L_8C017AAC:;
    if (!((((*(int *)0x8C2E65D0) & 0x10) == 0))) goto L_8C017AB6;
    v0_3 = !(0.0f > (FUN_8c272f90(((((struct o0_int *)0x8C2C4968)->v)))));
    w0_1 = (0.0f);
    if (v0_3) goto L_8C017B30;
    if ((((((struct o4_float *)0x8C2C4968)->v)) > w0_1)) goto L_8C017B40;
    goto L_8C017B30;
    L_8C017AB6:;
    v0_4 = (((struct o8C_int *)(v0_0))->v);
    (((struct o8C_uint *)(v0_0))->v) = (v0_4 - 1);
    v0_3 = (0x8C);
    if (((int)(v0_4 - 1) >= 0)) goto L_8C017AC6;
    *(unsigned int *)((v0_0 + v0_3)) = 0x2;
    L_8C017AC6:;
    (((struct o84_uint *)(v0_0))->v) = 0x0;
    (((struct o98_float *)(v0_0))->v) = -28.0f;
    (((struct o6C_uint *)(v0_0))->v) = 0x7;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C017C82;
    L_8C017B30:;
    v0_3 = !(0.0f > (FUN_8c272f90(v0_1)));
    w0_1 = (0.0f);
    if (v0_3) goto L_8C017B40;
    if ((w0_0 > w0_1)) goto L_8C017B4A;
    L_8C017B40:;
    if (!((((*(int *)0x8C2E65D0) & 0x20) == 0))) goto L_8C017B4A;
    v0_5 = (((struct o84_int *)(v0_0))->v);
    v0_3 = (0x84);
    v0_4 = (v0_5);
    if (((int)0xAF <= (int)v0_5)) goto L_8C017BC4;
    *(unsigned int *)((v0_0 + v0_3)) = (v0_4 + 0x1);
    goto L_8C017C82;
    L_8C017B4A:;
    v0_4 = (((struct o8C_int *)(v0_0))->v);
    (((struct o8C_uint *)(v0_0))->v) = (v0_4 + 0x1);
    v0_3 = (0x8C);
    if (((int)(v0_4 + 0x1) <= (int)0x2)) goto L_8C017B5C;
    *(unsigned int *)((v0_0 + v0_3)) = 0x0;
    L_8C017B5C:;
    (((struct o84_uint *)(v0_0))->v) = 0x0;
    (((struct o98_float *)(v0_0))->v) = 28.0f;
    (((struct o6C_uint *)(v0_0))->v) = 0x6;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C017C82;
    L_8C017BC4:;
    (((struct o6C_uint *)(v0_0))->v) = 0x8;
    FUN_8c014774(0x16);
    goto L_8C017C82;
    L_8C017928:;
    v0_3 = (_jtActionGet(0x1B)) != 0;
    if (v0_3) goto L_8C017938;
    (((struct o6C_uint *)(v0_0))->v) = 0x8;
    L_8C017938:;
    if ((((*(int *)0x8C2E65D0) & 0x8) == 0)) goto L_8C01799C;
    v0_3 = _jtActionGet(0x15);
    FUN_8c014774(0x8BD);
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
    FUN_8c0b408c(v0_3);
    (((struct o84_uint *)(v0_0))->v) = 0x0;
    goto L_8C017C82;
    L_8C01799C:;
    v0_5 = (((struct o84_int *)(v0_0))->v);
    v0_3 = (0x84);
    v0_4 = (v0_5);
    if (((int)0xAF <= (int)v0_5)) goto L_8C0179B4;
    *(unsigned int *)((v0_0 + v0_3)) = (v0_4 + 0x1);
    goto L_8C017C82;
    L_8C0179B4:;
    (((struct o6C_uint *)(v0_0))->v) = 0x8;
    FUN_8c014774(0x16);
    goto L_8C017C82;
    L_8C017908:;
    if (((int)((((struct o80_int *)(v0_0))->v)) >= (int)0x6)) goto L_8C017916;
    goto L_8C017C82;
    L_8C017916:;
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    goto L_8C017C82;
    L_8C0178C8:;
    v0_6 = (((struct o84_int *)(v0_0))->v);
    v0_3 = (0x84);
    v0_4 = (v0_6);
    v0_5 = (0x84);
    if (((int)0x19 <= (int)v0_6)) goto L_8C0178E0;
    *(unsigned int *)((v0_0 + v0_3)) = (v0_4 + 0x1);
    L_8C0178EC:;
    if (((int)((((struct o80_int *)(v0_0))->v)) >= (int)0x6)) goto L_8C0178FA;
    goto L_8C017C82;
    L_8C0178FA:;
    (((struct o6C_uint *)(v0_0))->v) = 0x4;
    goto L_8C017C82;
    L_8C0178E0:;
    (((struct o6C_uint *)(v0_0))->v) = 0x3;
    *(unsigned int *)((v0_0 + v0_5)) = 0x0;
    goto L_8C0178EC;
    L_8C01789C:;
    njSetBackColor(0xFFD0D0D0, 0xFFD0D0D0, 0xFFD0D0D0);
    (((struct o6C_uint *)(v0_0))->v) = (((((struct o6C_int *)(v0_0))->v)) + 0x1);
    (((struct o84_uint *)(v0_0))->v) = 0x0;
    goto L_8C017C82;
}

int FUN_8c017ed0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[27];
    register int t14;
    register int t67;
    register int t103;
    register int t96;
    register int t97;
    register int t98;
    int t68;
    register int t141;
    register float u112;
    register int t116;
    register int t121;
    register int t139;
    register int t140;
    register int t145;
    register int t6;
    register float u48;
    register int t69;
    register int t132;
    register float t115;
    register float t120;
    register int t66;
    register float u3;
    register float u5;
    register int t82;
    register int t154;

    FUN_8c27a9f8();
    njInitCamera((((int)stk + 0) + 0x1C));
    *(float *)(((int)stk + 28)) = -10.6342239f;
    *(float *)(((int)stk + 32)) = 28.193449f;
    *(float *)(((int)stk + 36)) = 604.963745f;
    *(float *)(((int)stk + 16)) = 13.8656473f;
    *(float *)(((int)stk + 20)) = -23.7004757f;
    *(float *)(((int)stk + 24)) = -607.210876f;
    njUnitVector((((int)stk + 0) + 0x10));
    u3 = (((struct o14_float *)(((int)stk + 0)))->v);
    (((struct o28_float *)(((int)stk + 0)))->v) = (*(float *)(((int)stk + 16)));
    u5 = (((struct o18_float *)(((int)stk + 0)))->v);
    (((struct o2C_float *)(((int)stk + 0)))->v) = u3;
    (((struct o30_float *)(((int)stk + 0)))->v) = u5;
    *(unsigned int *)(((int)stk + 52)) = 0x0;
    *(unsigned int *)(((int)stk + 56)) = 0x471C;
    t6 = *(int *)0x8CF00024;
    FUN_8c27c7c0((((int)stk + 0) + 0x1C), ((((struct o20_float *)(t6))->v)), ((((struct o24_float *)(t6))->v)));
    FUN_8c27c50c((((int)stk + 0) + 0x1C));
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLight(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLightIntensity(1.0f, 0.5f);
    t14 = (((struct o6C_int *)(a4))->v);
    if ((int)t14 <= (int)0x8) {
        if ((int)t14 >= (int)0x8) {
            njControl3D(0x0);
        } else {
            if ((int)t14 > (int)0x1) {
                njControl3D(0x0);
            } else {
                if ((int)t14 < 0) {
                    njControl3D(0x0);
                } else {
                    if (t14 != 0) {
                        if (t14 != 1) {
                            njControl3D(0x0);
                        } else {
                            njControl3D(0x820);
                            FUN_8c272f22(0xFFFFFFFF, 0x800);
                            *(float *)(((int)stk + 0)) = ((((float)((((struct o84_int *)(a4))->v)) * 0.0399999991f)) + -1.0f);
                            *(float *)(((int)stk + 4)) = 0.0f;
                            *(float *)(((int)stk + 8)) = 0.0f;
                            *(float *)(((int)stk + 12)) = 0.0f;
                            FUN_8c272f2c(((int)stk + 0));
                        }
                    } else {
                        njControl3D(0x820);
                        FUN_8c272f22(0xFFFFFFFF, 0x800);
                        *(float *)(((int)stk + 0)) = -1.0f;
                        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
                        (((struct o8_float *)(((int)stk + 0)))->v) = 0.0f;
                        (((struct oC_float *)(((int)stk + 0)))->v) = 0.0f;
                        FUN_8c272f2c(((int)stk + 0));
                    }
                }
            }
        }
    } else {
        if ((int)t14 > (int)0xA) {
            njControl3D(0x0);
        } else {
            if ((int)t14 < (int)0x9) {
                njControl3D(0x0);
            } else {
                if (t14 != 9) {
                    if (t14 == 10) {
                        njControl3D(0x820);
                        FUN_8c272f22(0xFFFFFFFF, 0x800);
                        *(float *)(((int)stk + 0)) = -1.0f;
                        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
                        (((struct o8_float *)(((int)stk + 0)))->v) = 0.0f;
                        (((struct oC_float *)(((int)stk + 0)))->v) = 0.0f;
                        FUN_8c272f2c(((int)stk + 0));
                    } else {
                        njControl3D(0x0);
                    }
                } else {
                    njControl3D(0x820);
                    FUN_8c272f22(0xFFFFFFFF, 0x800);
                    u48 = (float)((((struct o84_int *)(a4))->v));
                    u48 *= -0.0399999991f;
                    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = u48;
                    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
                    (((struct o8_float *)(((int)stk + 0)))->v) = 0.0f;
                    (((struct oC_float *)(((int)stk + 0)))->v) = 0.0f;
                    FUN_8c272f2c(((int)stk + 0));
                }
            }
        }
    }
    if (((((struct o90_int *)(a4))->v)) != 0) {
        jtTranslate(-10.6000004f, 28.1499996f, 600.0f);
        FUN_8c104670(0.0170000009f, 0.0170000009f, 0.0170000009f);
        FUN_8c02f504((*(int *)(((*(int *)0x8C106A00) + 0x0))), -0.200000003f);
    } else {
        jtTranslate(-10.6000004f, 28.1499996f, 600.0f);
        FUN_8c104670(0.0170000009f, 0.0170000009f, 0.0170000009f);
        if ((int)0x4 > (int)0x0) {
            t67 = 0x0;
            t68 = 0x0;
            for (;;) {
                t69 = *(int *)((t67 + 0x8C1069F0));
                if (t69 != 0) {
                    njSetTexture(t69);
                }
                if (((int)((((struct o6C_int *)(a4))->v)) >= (int)0x4) && (t68 != 3)) {
                    FUN_8c02f504((*(int *)(((*(int *)((t67 + 0x8C106A00))) + 0x0))), -0.200000003f);
                } else {
                    t66 = (*(int *)(((*(int *)((t67 + 0x8C106A10))) + 0x0)));
                    t82 = FUN_8c013de0((int)((((struct o70_float *)(a4))->v)), (unsigned short)(*(short *)((t66 + 0x2))));
                    FUN_8c0ba044((*(int *)(((*(int *)((t67 + 0x8C106A00))) + 0x0))), t66, 0x2, (float)t82, -0.200000003f);
                }
                t68 = (t68 + 0x1);
                t67 = (t67 + 0x4);
                if ((int)0x4 <= (int)t68) {
                    break;
                }
            }
        }
    }
    FUN_8c27a8a0();
    njControl3D(0x0);
    t96 = (((struct o6C_int *)(a4))->v);
    if (t96 != 5) {
        t132 = t96;
        if ((t96 == 6) || (t96 == 7)) {
            if ((int)0x4 > (int)0x0) {
                t97 = 0x0;
                t98 = 0x0;
                for (;;) {
                    t103 = *(int *)(((*(int *)((((unsigned char)(*(signed char *)((((((((struct o8C_int *)(a4))->v)) << 2) + 0x8C106958) + t98))) << 2) + 0x8C106984))) + 0x0));
                    if (((((struct o6C_int *)(a4))->v)) == 6) {
                        u112 = (((((struct o98_float *)(a4))->v)) + (*(float *)(((t97 + 0x8C106964) + 0x0))));
                    } else {
                        u112 = ((*(float *)(((0x8C106974 + t97) + 0x0))) + ((((struct o98_float *)(a4))->v)));
                    }
                    FUN_8c0b1288(t103, 0.0f, u112, -1.5f);
                    t115 = njDistanceP2P(((u112 - 11.5f) / 28.0f));
                    t116 = (int)(t115 * 255.0f);
                    if ((int)(int)(t115 * 255.0f) > (int)0xFF) {
                        t116 = 0xFF;
                    }
                    *(unsigned int *)(((*(int *)((t103 + 0x0))) + 0x20)) = ((((0xFF - t116) << 16) << 8) | 0x737300);
                    *(unsigned int *)(((*(int *)((t103 + 0x0))) + 0x28)) = ((((0xFF - t116) << 16) << 8) | 0x737300);
                    t120 = njDistanceP2P((((u112 + 23.0f) - 11.5f) / 28.0f));
                    t121 = (int)(t120 * 255.0f);
                    if ((int)(int)(t120 * 255.0f) > (int)0xFF) {
                        t121 = 0xFF;
                    }
                    *(unsigned int *)(((*(int *)((t103 + 0x0))) + 0x24)) = ((((0xFF - t121) << 16) << 8) | 0x737300);
                    *(unsigned int *)(((*(int *)((t103 + 0x0))) + 0x2C)) = ((((0xFF - t121) << 16) << 8) | 0x737300);
                    FUN_8c0b1234(0x8C1843FC, t103);
                    t98 = (t98 + 0x1);
                    t97 = (t97 + 0x4);
                    if ((int)0x4 <= (int)t98) {
                        break;
                    }
                }
            }
            t132 = 0x4;
        }
        return t132;
    } else {
        if ((int)0x3 > (int)0x0) {
            t139 = 0x0;
            t140 = 0x8C106928;
            t141 = 0x0;
            for (;;) {
                t145 = *(int *)(((*(int *)((((unsigned char)(*(signed char *)((((((((struct o8C_int *)(a4))->v)) << 2) + 0x8C106958) + t141))) << 2) + 0x8C106984))) + 0x0));
                FUN_8c018544(t145, t140);
                FUN_8c0b1288(t145, 0.0f, (*(float *)(((0x8C106974 + t139) + 0x0))), -1.5f);
                FUN_8c0b1234(0x8C1843FC, t145);
                t141 = (t141 + 0x1);
                t140 = (t140 + 0x10);
                t139 = (t139 + 0x4);
                if ((int)0x3 <= (int)t141) {
                    break;
                }
            }
        }
        return 0x3;
    }
    return t154;
}

int FUN_8c0a550c(int a4)
{
    register float u0;
    register int t0;

    if (((((struct o7C_int *)(a4))->v)) != 0) {
        u0 = FUN_8c0c35b8((a4 + 0x94));
        if (((((struct o8C_float *)(a4))->v)) > u0) {
            (((struct o74_uint *)(a4))->v) = ((((struct o78_int *)(a4))->v));
            (((struct o80_uint *)(a4))->v) = ((((struct o84_int *)(a4))->v));
            (((struct o90_uint *)(a4))->v) = (*(int *)(((*(int *)((((((struct o74_int *)(a4))->v)) + 0x4))) + 0x4)));
            (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0xE);
        } else {
            (((struct o74_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
            (((struct o80_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
            (((struct o90_uint *)(a4))->v) = (*(int *)(((*(int *)((((((struct o74_int *)(a4))->v)) + 0x4))) + 0x4)));
            (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0xE);
        }
    }
    u0 = jtStageGetCameraDistance((a4 + 0x94));
    njPushMatrix(0x0);
    njTranslate(0x0, ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)), ((((struct o9C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct oA0_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    njPopMatrix(0x1);
    t0 = 0x8C0A5648;
    if (2500.0f > u0) {
        return (FUN_8c0b3e84(a4, 0x8C0A56B0, 0x8C0A565C, 0x8C0A56AC, 0x5C));
    }
    return t0;
}

int FUN_8c0229c4(int a4)
{
    register int t0;
    register int t1;
    int t2;
    register int t3;
    register float u0;

    t3 = 0x8C10EEF0;
    if (((unsigned char)(*(signed char *)0x8C110672) == 1) && ((t0 = *(signed char *)0x8C110663, (unsigned char)t0 == 1) && ((t1 = *(signed char *)0x8C11068A, (unsigned char)t1 != 1) && (t2 = *(int *)0x8C11033C, t2 == 0)))) {
        t3 = 0x8C10EF10;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    if (t0 != 0) {
        if (t0 != 1) {
            if (t0 != 2) {
                if (t0 != 3) {
                    return t0;
                }
                (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) - 1.20000005f);
                t1 = (((struct o70_int *)(a4))->v);
                u0 = *(float *)(((t3 + (t1 << 2)) + 0x0));
                t2 = (t1 << 2);
                if (!(((((struct o74_float *)(a4))->v)) > u0)) {
                    (((struct o74_float *)(a4))->v) = u0;
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                    t2 = 0x6C;
                }
                return t2;
            }
            if (((((struct o70_int *)(a4))->v)) == 0) {
                (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + 1.20000005f);
                if (!(((((struct o1C_float *)(t3))->v)) > ((((struct o74_float *)(a4))->v)))) {
                    (((struct o74_float *)(a4))->v) = (*(float *)(((t3 + (((((struct o70_int *)(a4))->v)) << 2)) + 0x0)));
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                    return 0x6C;
                }
                return (t3 + 0x1C);
            }
            (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + 1.20000005f);
            t1 = (((struct o70_int *)(a4))->v);
            u0 = *(float *)(((t3 + (t1 << 2)) + 0x0));
            if (!(u0 > ((((struct o74_float *)(a4))->v)))) {
                (((struct o74_float *)(a4))->v) = u0;
                (((struct o6C_uint *)(a4))->v) = 0x1;
                return 0x6C;
            }
            return (t1 << 2);
        }
        return t0;
    }
    (((struct o6C_uint *)(a4))->v) = 0x1;
    return 0x6C;
}

int FUN_8c015b5c(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;

    if ((*(int *)0x8C2C4748) == 0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)((t1 + 0x8C2C474C)) = (*(int *)((t1 + 0x8C1063C4)));
            t0 = (t0 + 0x2);
            *(unsigned int *)(((t1 + 0x8C2C474C) + 0x4)) = (*(int *)(((t1 + 0x8C1063C4) + 0x4)));
            t1 = (t1 + 0x8);
            if ((unsigned int)0xA <= (unsigned int)t0) {
                break;
            }
        }
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            t2 = game_rand();
            t0 = (t0 + 0x1);
            t3 = *(int *)((t1 + 0x8C2C474C));
            *(unsigned int *)((t1 + 0x8C2C474C)) = (*(int *)((((int)((float)(int)10.0f * ((float)t2 / 32768.0f)) << 2) + 0x8C2C474C)));
            *(unsigned int *)((((int)((float)(int)10.0f * ((float)t2 / 32768.0f)) << 2) + 0x8C2C474C)) = t3;
            t1 = (t1 + 0x4);
            if ((unsigned int)0xA <= (unsigned int)t0) {
                break;
            }
        }
    }
    (((struct o78_uint *)(a4))->v) = (*(int *)((((*(int *)0x8C2C4748) << 2) + 0x8C2C474C)));
    t0 = *(int *)0x8C2C4748;
    *(unsigned int *)0x8C2C4748 = (t0 + 0x1);
    *(unsigned int *)0x8C2C4748 = (FUN_8c013e94((t0 + 0x1), 0xA));
    (((struct oA8_uint *)(a4))->v) = 0x8C015C28;
    return 0xA8;
}

int FUN_8c05bf3c(int a4)
{
    register int t0;

    t0 = _jtActionGet(0x1B);
    if (t0 == 0) {
        FUN_8c014774(0xE);
        FUN_8c0b408c(a4);
    } else {
        t0 = _jtActionGet(0x14);
        if (t0 != 0) {
            (((struct o70_uint *)(a4))->v) = 0x0;
        } else {
            t0 = _jtActionGet(0x6);
            (((struct o70_uint *)(a4))->v) = 0x1;
            if (((*(int *)0x8C2E65D0) & 0x8) != 0) {
                _jtActionSetInit(t0, 0x8C017828, 0x8C017ED0, 0x8C017788, 0x0, 0x9C, 0x14, 0x4, 0x0);
                _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
            }
        }
    }
    t0 = (((struct o6C_int *)(a4))->v);
    if ((unsigned int)0x19 > (unsigned int)t0) {
        (((struct o6C_uint *)(a4))->v) = (t0 + 0x1);
    } else {
        (((struct o6C_uint *)(a4))->v) = 0x0;
    }
    return 0x6C;
}

int FUN_8c015c28(int a4)
{
    int stk[7];
    register int t0;
    register int t7;
    register int t11;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t9;

    t0 = _jtActionGet(0x7);
    t11 = t0;
    if (t0 == 0) {
        t2 = (((struct o4_int *)0x8C106650)->v);
        *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o0_int *)0x8C106650)->v));
        *(unsigned int *)((((int)stk + 4) + 0x4)) = t2;
        t4 = (((struct oC_int *)0x8C106650)->v);
        *(unsigned int *)((((int)stk + 4) + 0x8)) = ((((struct o8_int *)0x8C106650)->v));
        *(unsigned int *)((((int)stk + 4) + 0xC)) = t4;
        t6 = (((struct o14_int *)0x8C106650)->v);
        *(unsigned int *)((((int)stk + 4) + 0x10)) = ((((struct o10_int *)0x8C106650)->v));
        *(unsigned int *)((((int)stk + 4) + 0x14)) = t6;
        t7 = (((struct o8C_int *)(a4))->v);
        t8 = *(int *)(((t7 << 2) + 0x8C105B68));
        t9 = *(int *)(((t7 << 2) + (((int)stk + 0) + 0x4)));
        _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (t8 + ((t9 << 2) << 2)), 0x0);
        (((struct oA8_uint *)(a4))->v) = 0x8C015CCC;
        return 0xA8;
    }
    return t11;
}

int FUN_8c017788(int a4, int a5)
{
    register int t0;

    (((struct o6C_uint *)(a4))->v) = a5;
    if (((((struct o6C_int *)(a4))->v)) == 0) {
        (((struct o80_uint *)(a4))->v) = 0x2;
    } else {
        (((struct o80_uint *)(a4))->v) = 0x6;
    }
    (((struct o88_uint *)(a4))->v) = 0x1;
    t0 = buIsExistFile(0x0, 0x8C106990);
    if (t0 != 0) {
        t0 = buIsExistFile(0x1, 0x8C106990);
        if (t0 == 0) {
            (((struct o8C_uint *)(a4))->v) = 0x1;
        } else {
            (((struct o8C_uint *)(a4))->v) = 0x0;
        }
    } else {
        (((struct o8C_uint *)(a4))->v) = 0x1;
    }
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x32;
    FUN_8c02d738(0x9D);
    return (FUN_8c014774(0x16));
}

int FUN_8c015d44(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0x7);
    t1 = t0;
    if (t0 == 0) {
        t0 = (((struct o8C_int *)(a4))->v);
        t2 = FUN_8c042608();
        t3 = ((int (*)(int, int, int, int))((*(int *)(((t0 << 2) + 0x8C176EC8)))))(t2, a5, a6, a7);
        FUN_8c05e10c(t0);
        FUN_8c05e0c8(0x1);
        if (t0 == 2) {
            t0 = FUN_8c096620(t3);
            FUN_8c05e20c(a4, t0);
        } else {
            FUN_8c05e20c(a4, t3);
        }
        (((struct oA8_uint *)(a4))->v) = 0x8C015DD8;
        return 0xA8;
    }
    return t1;
}

int FUN_8c027eb8(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x19);
    t1 = t0;
    if (t0 == 0) {
        if ((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x0))) != 0) {
            _jtActionSetInit(a4, 0x8C018AD4, 0x0, 0x8C0188EC, 0x0, 0x88, 0x19, (((((struct o70_int *)(a4))->v))), 0x8);
            (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x14);
            t0 = 0x6C;
        } else {
            *(unsigned int *)((((((struct o70_int *)(a4))->v)) + 0xC)) = 0x0;
            FUN_8c0b408c(a4);
            *(unsigned int *)0x8C2EB98C = 0x1;
            t0 = 0x1;
        }
        return t0;
    }
    return t1;
}

int FUN_8c05c004(int a4)
{
    register int t0;
    register float u0;
    register int t1;

    t0 = (((struct o70_int *)(a4))->v);
    t1 = t0;
    if (t0 != 0) {
        FUN_8c0b1288(((((struct o0_int *)0x8CF0002C)->v)), 0.0f, 0.0f, -1.0f);
        FUN_8c0b1234(0x8C1843FC, ((((struct o0_int *)0x8CF0002C)->v)));
        t0 = (((struct o6C_int *)(a4))->v);
        u0 = (float)t0;
        if (0.0f > (float)t0) {
            u0 = ((float)t0 + 4.2949673e+09f);
        }
        t0 = 0x8C05C088;
        if (12.5f > u0) {
            FUN_8c0b1288(((((struct o8_int *)0x8CF0002C)->v)), 0.0f, 0.0f, -1.0f);
            t0 = (FUN_8c0b1234(0x8C1843FC, ((((struct o8_int *)0x8CF0002C)->v))));
        }
        return t0;
    }
    return t1;
}

int FUN_8c05bea8(int a4, int a5)
{
    register int t0;

    t0 = _jtActionGet(0x6);
    _jtActionSetInit(a4, 0x8C027EB8, 0x8C027F40, 0x8C027E9C, 0x8C027EAC, 0xA4, 0x1B, a5, 0x8);
    _jtActionSetInit(t0, 0x8C017828, 0x8C017ED0, 0x8C017788, 0x0, 0x9C, 0x14, 0x0, 0x0);
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x1;
    return 0x70;
}

int FUN_8c015e80(int a4)
{
    register int t0;
    register int t6;

    t0 = _jtActionGet(0x7);
    t6 = t0;
    if (t0 == 0) {
        FUN_8c017350();
        njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        _jtActionSetInit(a4, 0x8C05BF3C, 0x8C05C004, 0x8C05BEA8, 0x0, 0x74, 0x16, (a4 + 0x78), 0x0);
        FUN_8c0955fc(0x7);
        FUN_8c02d5bc(0x0);
        (((struct oA8_uint *)(a4))->v) = 0x8C015F0C;
        return 0xA8;
    }
    return t6;
}

int FUN_8c015dd8(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet((*(int *)0x8C1B53B0));
    t1 = t0;
    if (t0 == 0) {
        t0 = (((struct o78_int *)(a4))->v);
        _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((((t0 << 1) + t0) << 2) << 1) + 0x8C10622C), 0x0);
        (((struct oA8_uint *)(a4))->v) = 0x8C015E58;
        return 0xA8;
    }
    return t1;
}

int FUN_8c0184d0(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = _jtActionGet(0x14);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o88_int *)(t0))->v);
        t0 = t2;
        if (t2 != 0) {
            t2 = 0x8C018528;
            if (12.5f > (float)((((struct o6C_int *)(a4))->v))) {
                FUN_8c0b1288((*(int *)0x8CF00030), 0.0f, 118.0f, -0.5f);
                t2 = (FUN_8c0b1234(0x8C1843FC, (*(int *)0x8CF00030)));
            }
            t0 = t2;
        }
        return t0;
    }
    return t1;
}

int FUN_8c015ccc(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x7);
    t1 = t0;
    if (t0 == 0) {
        t0 = FUN_8c0422ec();
        _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((t0 << 2) << 2) + 0x8C105B84), 0x0);
        (((struct oA8_uint *)(a4))->v) = 0x8C015D44;
        return 0xA8;
    }
    return t1;
}

float FUN_8c0a565c(int a4, int a5)
{
    register float u3;
    register float u5;
    register float u6;

    (((struct o50_uint *)(a5))->v) = ((((struct o80_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o74_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    u3 = (((struct oAC_float *)(a4))->v);
    u5 = 2.14748365e+09f;
    u6 = u3;
    if (u3 > 2.14748365e+09f) {
        u5 = -4.2949673e+09f;
        u6 = (u3 + -4.2949673e+09f);
    }
    (((struct o58_uint *)(a5))->v) = (int)u6;
    return u5;
}

int FUN_8c0a56b0(int a4, float f4)
{
    *(unsigned char *)((((((struct o54_int *)(a4))->v)) + 0x0)) = ((((struct o58_int *)(a4))->v));
    FUN_8c0c4a40(f4);
    njControl3D(0x400);
    njSetTexture(((((struct o50_int *)(a4))->v)));
    return (FUN_8c236c9a(((((struct o4C_int *)(a4))->v))));
}

float FUN_8c0446a8(int a4, int a5)
{
    register float u3;

    (((struct o4C_uint *)(a5))->v) = ((((struct o70_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct o74_int *)(a4))->v));
    (((struct o54_float *)(a5))->v) = ((((struct o78_float *)(a4))->v));
    u3 = (((struct o7C_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

float FUN_8c0459ec(int a4, int a5)
{
    register float u3;

    (((struct o4C_float *)(a5))->v) = ((((struct o6C_float *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct o8C_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    u3 = (((struct o94_float *)(a4))->v);
    (((struct o58_float *)(a5))->v) = u3;
    return u3;
}

int FUN_8c018a9c(void)
{
    register int t0;

    t0 = _jtActionGet(0x22C);
    if (t0 != 0) {
        FUN_8c026cec(0.0399999991f);
    }
    return (FUN_8c0b0910(0x0));
}

int FUN_8c0a5450(int a4)
{
    (((struct oAC_float *)(a4))->v) = (((((struct oAC_float *)(a4))->v)) + 1.20000005f);
    if (((((struct oAC_float *)(a4))->v)) > 15.0f) {
        (((struct oAC_float *)(a4))->v) = 0.0f;
    }
    return FUN_8c0a550c(a4);
}

int FUN_8c0cac98(int a4, int a5)
{
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o74_uint *)(a4))->v) = (*(int *)((((((struct o70_int *)(a4))->v)) + 0x4)));
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct oA4_uint *)(a4))->v) = 0x0;
    return FUN_8c0210ac();
}

float FUN_8c045e8c(int a4, int a5)
{
    register float u2;

    (((struct o4C_uint *)(a5))->v) = ((((struct o8C_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    u2 = (((struct o94_float *)(a4))->v);
    (((struct o54_float *)(a5))->v) = u2;
    return u2;
}

float FUN_8c04704c(int a4, int a5)
{
    register float u2;

    (((struct o4C_uint *)(a5))->v) = ((((struct o88_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct o8C_int *)(a4))->v));
    u2 = (((struct o90_float *)(a4))->v);
    (((struct o54_float *)(a5))->v) = u2;
    return u2;
}

int FUN_8c015e58(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x7);
    t1 = t0;
    if (t0 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C015E80;
        return 0xA8;
    }
    return t1;
}

int FUN_8c0184b4(int a4)
{
    register int t0;

    t0 = (((struct o6C_int *)(a4))->v);
    if ((int)0x19 > (int)t0) {
        (((struct o6C_uint *)(a4))->v) = (t0 + 0x1);
        return 0x6C;
    }
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return 0x6C;
}

int FUN_8c050cb4(int a4, int a5)
{
    register int t0;

    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    t0 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t0;
    t0 = *(int *)(((a5 + 0x4) + 0x8));
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = t0;
    return t0;
}

int FUN_8c0cacc4(void)
{
    FUN_8c0422a0(0x0);
    FUN_8c0a0710(0x0);
    return (FUN_8c05e1dc());
}

int FUN_8c014968(int a4)
{
    (((struct oA8_uint *)(a4))->v) = 0x8C014984;
    *(unsigned char *)0x8C2C4AFC = 0x1;
    return 0x1;
}

int FUN_8c018fb4(int a4)
{
    (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) + 0x1);
    return 0x6C;
}

int FUN_8c0229b4(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    return FUN_8c0228c8(a4, 0x2);
}

int FUN_8c027e9c(int a4, int a5)
{
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct o6C_uint *)(a4))->v) = 0x8CFE0000;
    return 0x6C;
}

int FUN_8c014d50(int a4)
{
    (((struct oA8_uint *)(a4))->v) = 0x8C015B5C;
    return 0xA8;
}

int FUN_8c01a444(int a4)
{
    return syFree(((((struct o4C_int *)(a4))->v)));
}

int FUN_8c0246e4(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x0;
    return 0x70;
}

int FUN_8c024930(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x0;
    return 0x70;
}

int FUN_8c027eac(void)
{
    *(unsigned int *)0x8C2EB98C = 0x1;
    return 0x1;
}

int FUN_8c0508c4(int a4)
{
    return FUN_8c0c2c34((*(int *)((a4 + 0x4))));
}

void FUN_8c022b3c(void)
{
    
}

void FUN_8c02430c(void)
{
    
}

void FUN_8c0244c8(void)
{
    
}

void FUN_8c027f40(void)
{
    
}

void FUN_8c050de4(void)
{
    
}

void FUN_8c05140c(void)
{
    
}

void FUN_8c05c0f0(void)
{
    
}

void FUN_8c0a56ac(void)
{
    
}
