/* Straight-line functions with calls and guards (batch gen_hp): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o100_int { char p[0x100]; int v; };
struct o100_uchar { char p[0x100]; unsigned char v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o101_uchar { char p[0x101]; unsigned char v; };
struct o102_uchar { char p[0x102]; unsigned char v; };
struct o103_uchar { char p[0x103]; unsigned char v; };
struct o104_int { char p[0x104]; int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o538_int { char p[0x538]; int v; };
struct o5BC_int { char p[0x5BC]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_short { char p[0x6C]; short v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o810_float { char p[0x810]; float v; };
struct o814_float { char p[0x814]; float v; };
struct o818_float { char p[0x818]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uchar { char p[0xEC]; unsigned char v; };
struct oED_uchar { char p[0xED]; unsigned char v; };
struct oEE_uchar { char p[0xEE]; unsigned char v; };
struct oEF_uchar { char p[0xEF]; unsigned char v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uchar { char p[0xF0]; unsigned char v; };
struct oF1_uchar { char p[0xF1]; unsigned char v; };
struct oF2_uchar { char p[0xF2]; unsigned char v; };
struct oF3_uchar { char p[0xF3]; unsigned char v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF4_uchar { char p[0xF4]; unsigned char v; };
struct oF5_uchar { char p[0xF5]; unsigned char v; };
struct oF6_uchar { char p[0xF6]; unsigned char v; };
struct oF7_uchar { char p[0xF7]; unsigned char v; };
struct oF8_float { char p[0xF8]; float v; };
struct oF8_uchar { char p[0xF8]; unsigned char v; };
struct oF9_uchar { char p[0xF9]; unsigned char v; };
struct oFA_uchar { char p[0xFA]; unsigned char v; };
struct oFB_uchar { char p[0xFB]; unsigned char v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_uchar { char p[0xFC]; unsigned char v; };
struct oFD_uchar { char p[0xFD]; unsigned char v; };
struct oFE_uchar { char p[0xFE]; unsigned char v; };
struct oFF_uchar { char p[0xFF]; unsigned char v; };
int FUN_8c013ca8(int, int);
int FUN_8c013de0(int, int);
int FUN_8c028cd8(int, int, float);
int FUN_8c028d30(int, int, float);
int FUN_8c028e24(int, int, int, float);
int FUN_8c028ed0(int, int, int, int, int, float);
int FUN_8c02d310(int, int);
int FUN_8c043b70(int);
int FUN_8c057e04(int);
int FUN_8c06dbb0(void);
int FUN_8c06f830(int, int, int, int);
int FUN_8c090070(int);
int FUN_8c0b0b38(int, float);
float FUN_8c0b2f50(int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1688(void);
int FUN_8c0c1704(void);
int FUN_8c0f3e64(int, int, int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c104670(float, float, float);
float FUN_8c104968(int, int);
float FUN_8c272f90(int);
int FUN_8c27314e(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27c894(int);
float FUN_8c27cc70(int);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int drSoundEx(int, int, int, int);
int jtArcTan(float, float);
int jtSndLibSetSoundMode(int);
int jtTranslate(float, float, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njControl3D(int);
float njDistanceP2P(float);
int njInitView(int);
int njPopMatrix(int);
int njPrintSize(int);
int njPushMatrix(int);
int njSetMatrix(int, int);
int njSetView(int);
int njTranslateEx(int);
extern int nwEditWinPrintf();
int pdVibMxIsReady(int);
int game_rand(void);
int game_strlen(int);
int FUN_8c08fab0(int a4);
int FUN_8c070654(int a4, int a5, int a6, int a7);
int FUN_8c0f1e14(int a4, int a5, int a6, int a7);
int FUN_8c090a50(int a4);
int FUN_8c05797c(int a4);
int FUN_8c022b84(int a4);
float FUN_8c0452c4(int a4, int a5, int a6, int a7, float f4, float f5, float f6);

int FUN_8c08fab0(int a4)
{
    int stk[51];
    register int t21;
    register int t76;
    register float u13;
    register int t15;
    int t26;
    register int t51;
    register int t97;
    register int t17;
    register int t54;
    int t81;
    register int t64;
    register int t100;
    register int t110;
    int t33;

    *(float *)(((int)stk + 184)) = 450.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    FUN_8c2766d4(((int)stk + 0));
    njInitView((((int)stk + 0) + 0x40));
    njSetView((((int)stk + 0) + 0x40));
    njControl3D(0x0);
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity(1.0f, 0.5f);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    njPushMatrix(0x0);
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    u13 = (((struct o80_float *)(a4))->v);
    FUN_8c104670(u13, u13, u13);
    t15 = (((struct o6C_int *)(a4))->v);
    if ((unsigned int)t15 > (unsigned int)0x5) {
    } else {
        if ((int)t15 >= 0) {
            switch ((t15 << 2)) {
                case 0:
                case 20:
                {
                    t17 = FUN_8c028cd8(0x8C1BB3F8, 0x8C1BB440, ((((struct o84_float *)(a4))->v)));
                    if (t17 != 1) {
                    } else {
                        (((struct o6C_uint *)(a4))->v) = 0x1;
                    }
                }
                    break;
                case 4:
                {
                    t21 = (((struct o70_int *)(a4))->v);
                    FUN_8c028d30(0x8C1BB3E0, 0x8C1BB3EC, ((((struct o84_float *)(a4))->v)));
                    t26 = (((struct o70_int *)(a4))->v);
                    if ((t26 != 0) && (t26 != 4)) {
                        FUN_8c028e24(0x8C1BB4C8, 0x8C1BB4DC, ((t21 >> 1) >> 1), ((((struct o84_float *)(a4))->v)));
                    } else {
                        FUN_8c028e24(0x8C1BB4B8, 0x8C1BB4DC, ((t21 >> 1) >> 1), ((((struct o84_float *)(a4))->v)));
                    }
                    if (((unsigned char)(*(signed char *)0x8C110672) != 1) && (t33 = *(int *)0x8C11033C, t33 == 0)) {
                        FUN_8c028ed0(0x8C1BB488, 0x8C1BB4A0, ((t21 >> 1) >> 1), 0x0, 0x3, ((((struct o84_float *)(a4))->v)));
                        FUN_8c028ed0(0x8C1BB4F0, 0x8C1BB544, ((((struct o70_int *)(a4))->v)), 0x0, 0xC, ((((struct o84_float *)(a4))->v)));
                    } else {
                        FUN_8c27a9f8();
                        jtTranslate(0.0f, ((((struct o88_float *)(a4))->v)), 0.0f);
                        FUN_8c028ed0(0x8C1BB488, 0x8C1BB4A0, ((t21 >> 1) >> 1), (*(int *)(((((t21 >> 1) >> 1) << 2) + 0x8C1BB5E8))), 0x3, ((((struct o84_float *)(a4))->v)));
                        FUN_8c028ed0(0x8C1BB4F0, 0x8C1BB544, ((((struct o70_int *)(a4))->v)), ((*(int *)(((((t21 >> 1) >> 1) << 2) + 0x8C1BB5E8))) << 2), 0xC, ((((struct o84_float *)(a4))->v)));
                        FUN_8c27a8a0();
                        if ((int)(*(int *)(((((t21 >> 1) >> 1) << 2) + 0x8C1BB5E8))) > 0) {
                            t51 = (((struct o4_int *)0x8CF00194)->v);
                            t54 = FUN_8c013de0((int)((((struct o84_float *)(a4))->v)), (unsigned short)(*(short *)((t51 + 0x2))));
                            FUN_8c0b93c4(((((struct o0_int *)0x8CF00194)->v)), t51, 0x1, (float)t54);
                        }
                        if ((int)0x2 > (int)(*(int *)(((((t21 >> 1) >> 1) << 2) + 0x8C1BB5E8)))) {
                            t64 = FUN_8c013de0((int)((((struct o84_float *)(a4))->v)), (unsigned short)(*(short *)((((((struct o4_int *)0x8CF00194)->v)) + 0x2))));
                            FUN_8c0b93c4(((((struct o8_int *)0x8CF00194)->v)), ((((struct oC_int *)0x8CF00194)->v)), 0x1, (float)t64);
                        }
                    }
                    FUN_8c090070(a4);
                }
                    break;
                case 8:
                case 12:
                {
                    t76 = (((struct o70_int *)(a4))->v);
                    FUN_8c028d30(0x8C1BB3E0, 0x8C1BB3EC, ((((struct o84_float *)(a4))->v)));
                    t81 = (((struct o70_int *)(a4))->v);
                    if ((t81 != 0) && (t81 != 4)) {
                        FUN_8c028e24(0x8C1BB4C8, 0x8C1BB4DC, ((t76 >> 1) >> 1), ((((struct o84_float *)(a4))->v)));
                    } else {
                        FUN_8c028e24(0x8C1BB4B8, 0x8C1BB4DC, ((t76 >> 1) >> 1), ((((struct o84_float *)(a4))->v)));
                    }
                    FUN_8c27a9f8();
                    jtTranslate(0.0f, ((((struct o88_float *)(a4))->v)), 0.0f);
                    FUN_8c028e24(0x8C1BB488, 0x8C1BB4A0, ((t76 >> 1) >> 1), ((((struct o84_float *)(a4))->v)));
                    FUN_8c028e24(0x8C1BB4F0, 0x8C1BB544, ((((struct o70_int *)(a4))->v)), ((((struct o84_float *)(a4))->v)));
                    FUN_8c27a8a0();
                    if ((int)(*(int *)(((((t76 >> 1) >> 1) << 2) + 0x8C1BB5E8))) > 0) {
                        t97 = (((struct o4_int *)0x8CF00194)->v);
                        t100 = FUN_8c013de0((int)((((struct o84_float *)(a4))->v)), (unsigned short)(*(short *)((t97 + 0x2))));
                        FUN_8c0b93c4(((((struct o0_int *)0x8CF00194)->v)), t97, 0x1, (float)t100);
                    }
                    if ((int)0x2 > (int)(*(int *)(((((t76 >> 1) >> 1) << 2) + 0x8C1BB5E8)))) {
                        t110 = FUN_8c013de0((int)((((struct o84_float *)(a4))->v)), (unsigned short)(*(short *)((((((struct o4_int *)0x8CF00194)->v)) + 0x2))));
                        FUN_8c0b93c4(((((struct o8_int *)0x8CF00194)->v)), ((((struct oC_int *)0x8CF00194)->v)), 0x1, (float)t110);
                    }
                    FUN_8c090070(a4);
                }
                    break;
                default:
                {
                }
                    break;
            }
        }
    }
    (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) + 1.20000005f);
    njPopMatrix(0x1);
    njSetMatrix(0x0, ((int)stk + 0));
    *(float *)(((int)stk + 184)) = 450.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    return (FUN_8c27c894((0xB8 + ((int)stk + 0))));
}



int FUN_8c090a50(int a4)
{

    register int v0_2;
    register int v0_0;
    register int v0_3;
    register int v0_1;
    register float w0_0;
    register float w0_1;
    register int v0_4;
    v0_3 = a4;
    v0_1 = (((struct o0_int *)0x8C2E658C)->v);
    w0_0 = (((struct o4_float *)0x8C2E658C)->v);
    FUN_8c0c1688();
    v0_4 = (((struct o6C_int *)(v0_3))->v);
    v0_2 = (v0_4);
    v0_0 = (v0_3);
    v0_1 = (v0_1);
    w0_0 = (w0_0);
    if ((v0_4 == 0)) goto L_8C090A90;
    if ((v0_2 != 1)) goto L_8C090A78;
    L_8C090E82:;
    FUN_8c0c1704();
    (((struct o0_uint *)0x8C2C78C0)->v) = v0_1;
    (((struct o4_float *)0x8C2C78C0)->v) = w0_0;
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) | 0x4);
    return (FUN_8c2766d4((v0_0 + 0x2C)));
    L_8C090A78:;
    if ((v0_2 == 2)) goto L_8C090AB4;
    if ((v0_2 != 3)) goto L_8C090A84;
    FUN_8c0b408c(v0_0);
    goto L_8C090E82;
    L_8C090A84:;
    goto L_8C090E82;
    L_8C090AB4:;
    v0_3 = *(int *)0x8C2E65D0;
    v0_2 = (v0_3);
    if (((v0_3 & 0x4) == 0)) goto L_8C090AC4;
    goto L_8C090E82;
    L_8C090AC4:;
    if (((v0_2 & 0x2) == 0)) goto L_8C090AF0;
    (((struct o6C_uint *)(v0_0))->v) = 0x3;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF);
    goto L_8C090E82;
    L_8C090AF0:;
    v0_2 = !(0.5f > (FUN_8c27cc70(((((struct o0_int *)0x8C2C78C0)->v)))));
    if (v0_2) goto L_8C090B0C;
    if ((((((struct o4_float *)0x8C2C78C0)->v)) > 0.0f)) goto L_8C090B34;
    L_8C090B0C:;
    v0_2 = !(-0.5f > (FUN_8c27cc70(v0_1)));
    if (v0_2) goto L_8C090B34;
    w0_1 = FUN_8c272f90(v0_1);
    v0_2 = !(0.5f > (njDistanceP2P(w0_1)));
    if (v0_2) goto L_8C090B34;
    if ((w0_0 > 0.0f)) goto L_8C090B40;
    L_8C090B34:;
    if (!((((*(int *)0x8C2E65D0) & 0x80) == 0))) goto L_8C090B40;
    v0_2 = !((FUN_8c27cc70(((((struct o0_int *)0x8C2C78C0)->v)))) > 0.5f);
    if (v0_2) goto L_8C090C28;
    if ((((((struct o4_float *)0x8C2C78C0)->v)) > 0.0f)) goto L_8C090C50;
    goto L_8C090C28;
    L_8C090B40:;
    v0_3 = (((struct o70_int *)(v0_0))->v);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C090B78;
    if (!((v0_2 == 1))) goto L_8C090BE6;
    v0_3 = ((v0_0 + 0x75));
    if (((signed char)(*(signed char *)(((v0_0 + 0x75) + 0x0))) != 0)) goto L_8C090BD0;
    (((struct o75_uchar *)(v0_0))->v) = 0x1;
    *(unsigned char *)0x8C110691 = (*(signed char *)((v0_3 + 0x0)));
    goto L_8C090BE6;
    L_8C090BE6:;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C090E82;
    L_8C090BD0:;
    (((struct o75_uchar *)(v0_0))->v) = 0x0;
    *(unsigned char *)0x8C110691 = (*(signed char *)((v0_3 + 0x0)));
    FUN_8c0b0b38(0x16, 1.0f);
    goto L_8C090BE6;
    L_8C090B78:;
    if (((signed char)(*(signed char *)(((v0_0 + 0x74) + 0x0))) != 0)) goto L_8C090B98;
    (((struct o74_uchar *)(v0_0))->v) = 0x1;
    jtSndLibSetSoundMode(0x1);
    goto L_8C090BE6;
    L_8C090B98:;
    (((struct o74_uchar *)(v0_0))->v) = 0x0;
    jtSndLibSetSoundMode(0x0);
    goto L_8C090BE6;
    L_8C090C28:;
    v0_2 = !((FUN_8c27cc70(v0_1)) > -0.5f);
    if (v0_2) goto L_8C090C50;
    w0_1 = FUN_8c272f90(v0_1);
    v0_2 = !(0.5f > (njDistanceP2P(w0_1)));
    if (v0_2) goto L_8C090C50;
    if ((w0_0 > 0.0f)) goto L_8C090C5A;
    L_8C090C50:;
    if (!((((*(int *)0x8C2E65D0) & 0x40) == 0))) goto L_8C090C5A;
    v0_2 = (pdVibMxIsReady(0x2)) != 0;
    if (v0_2) goto L_8C090D2E;
    (((struct o70_uint *)(v0_0))->v) = 0x0;
    goto L_8C090E82;
    L_8C090C5A:;
    v0_3 = (((struct o70_int *)(v0_0))->v);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C090C8C;
    if (!((v0_2 == 1))) goto L_8C090CFA;
    v0_3 = ((v0_0 + 0x75));
    if (((signed char)(*(signed char *)(((v0_0 + 0x75) + 0x0))) != 0)) goto L_8C090CE4;
    (((struct o75_uchar *)(v0_0))->v) = 0x1;
    *(unsigned char *)0x8C110691 = (*(signed char *)((v0_3 + 0x0)));
    goto L_8C090CFA;
    L_8C090CFA:;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C090E82;
    L_8C090CE4:;
    (((struct o75_uchar *)(v0_0))->v) = 0x0;
    *(unsigned char *)0x8C110691 = (*(signed char *)((v0_3 + 0x0)));
    FUN_8c0b0b38(0x16, 1.0f);
    goto L_8C090CFA;
    L_8C090C8C:;
    if (((signed char)(*(signed char *)(((v0_0 + 0x74) + 0x0))) != 0)) goto L_8C090CAC;
    (((struct o74_uchar *)(v0_0))->v) = 0x1;
    jtSndLibSetSoundMode(0x1);
    goto L_8C090CFA;
    L_8C090CAC:;
    (((struct o74_uchar *)(v0_0))->v) = 0x0;
    jtSndLibSetSoundMode(0x0);
    goto L_8C090CFA;
    L_8C090D2E:;
    v0_2 = !((FUN_8c272f90(((((struct o0_int *)0x8C2C78C0)->v)))) > -0.5f);
    if (v0_2) goto L_8C090D4A;
    if ((((((struct o4_float *)0x8C2C78C0)->v)) > 0.0f)) goto L_8C090D72;
    L_8C090D4A:;
    v0_2 = !((FUN_8c272f90(v0_1)) > 0.5f);
    if (v0_2) goto L_8C090D72;
    w0_1 = FUN_8c27cc70(v0_1);
    v0_2 = !(0.5f > (njDistanceP2P(w0_1)));
    if (v0_2) goto L_8C090D72;
    if ((w0_0 > 0.0f)) goto L_8C090D7C;
    L_8C090D72:;
    if (!((((*(int *)0x8C2E65D0) & 0x10) == 0))) goto L_8C090D7C;
    v0_2 = !(0.5f > (FUN_8c272f90(((((struct o0_int *)0x8C2C78C0)->v)))));
    if (v0_2) goto L_8C090DEC;
    if ((((((struct o4_float *)0x8C2C78C0)->v)) > 0.0f)) goto L_8C090E14;
    goto L_8C090DEC;
    L_8C090D7C:;
    v0_3 = (((struct o70_int *)(v0_0))->v);
    (((struct o70_uint *)(v0_0))->v) = (v0_3 - 1);
    v0_2 = (0x70);
    if (((int)(v0_3 - 1) >= 0)) goto L_8C090D90;
    *(unsigned int *)((v0_0 + v0_2)) = 0x1;
    L_8C090D90:;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C090E82;
    L_8C090DEC:;
    v0_2 = !(-0.5f > (FUN_8c272f90(v0_1)));
    if (v0_2) goto L_8C090E14;
    w0_1 = FUN_8c27cc70(v0_1);
    v0_2 = !(0.5f > (njDistanceP2P(w0_1)));
    if (v0_2) goto L_8C090E14;
    if ((w0_0 > 0.0f)) goto L_8C090E1E;
    L_8C090E14:;
    if ((((*(int *)0x8C2E65D0) & 0x20) == 0)) goto L_8C090E82;
    L_8C090E1E:;
    v0_3 = (((struct o70_int *)(v0_0))->v);
    (((struct o70_uint *)(v0_0))->v) = (v0_3 + 0x1);
    v0_2 = (0x70);
    if (((v0_3 + 0x1) != 2)) goto L_8C090E38;
    *(unsigned int *)((v0_0 + v0_2)) = 0x0;
    L_8C090E38:;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    goto L_8C090E82;
    L_8C090A90:;
    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0xA, 0xFFFFFFFF);
    (((struct o6C_uint *)(v0_0))->v) = 0x1;
    goto L_8C090E82;
}

int FUN_8c05797c(int a4)
{
    int t0;
    register float u0;
    int t2;
    register float u1;
    register int t3;
    register int t1;
    register int t4;

    t3 = (((struct o74_int *)(a4))->v);
    switch (t3) {
    case 0:
        t0 = (((struct o6C_int *)(a4))->v);
        if (((*(int *)((t0 + 0x1C))) & 0x8) != 0) {
            t3 = *(int *)((t0 + 0x20));
            if (t3 != 0) {
                t0 = ((((struct o80_int *)(t3))->v));
            }
            t3 = t0;
        } else {
            t3 = ((((struct oC8_int *)(a4))->v));
        }
        if (t3 != 0) {
            t0 = *(int *)((t3 + 0xC));
            u0 = (((struct o1C_float *)(t0))->v);
            (((struct oE0_uint *)(a4))->v) = 0x0;
            u1 = (u0 * ((((struct oC_float *)(t0))->v)));
            (((struct oF4_float *)(a4))->v) = (u1 * 1.20000005f);
            u1 = (u0 * ((((struct o14_float *)(t0))->v)));
            (((struct oFC_float *)(a4))->v) = (u1 * 1.20000005f);
            (((struct oF8_float *)(a4))->v) = (u0 * 0.600000024f);
            (((struct o100_uint *)(a4))->v) = (int)(((float)(game_rand()) / 32768.0f) * 720.0f);
            (((struct o104_uint *)(a4))->v) = (int)(((float)(game_rand()) / 32768.0f) * 960.000061f);
            (((struct o108_uint *)(a4))->v) = (int)(((float)(game_rand()) / 32768.0f) * 1200.0f);
            (((struct oBC_uint *)(a4))->v) = 0x0;
            if ((((((struct oE4_int *)(a4))->v)) == 0) && ((t1 = *(int *)0x8C2AFEA0, t1 == 0) && (t2 = (((struct oEC_int *)(a4))->v), (int)t2 >= 0))) {
                (((struct oE4_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x78), ((((struct oF0_int *)(a4))->v)), (((((struct oEC_int *)(a4))->v))), 0xFFFFFFFF));
            }
            (((struct o74_uint *)(a4))->v) = 0x1;
        }
        FUN_8c057e04(a4);
        break;
    case 1:
        (((struct oE0_uint *)(a4))->v) = (((((struct oE0_int *)(a4))->v)) + 0x1);
        (((struct oF8_float *)(a4))->v) = (((((struct oF8_float *)(a4))->v)) - 0.117600001f);
        (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct oF4_float *)(a4))->v)));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oF8_float *)(a4))->v)));
        (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((struct oFC_float *)(a4))->v)));
        (((struct o84_uint *)(a4))->v) = (((((struct o100_int *)(a4))->v)) + ((((struct o84_int *)(a4))->v)));
        (((struct o88_uint *)(a4))->v) = (((((struct o104_int *)(a4))->v)) + ((((struct o88_int *)(a4))->v)));
        (((struct o8C_uint *)(a4))->v) = (((((struct o108_int *)(a4))->v)) + ((((struct o8C_int *)(a4))->v)));
        if ((0.0f > ((((struct oF8_float *)(a4))->v))) && (t0 = (((struct oCC_int *)(a4))->v), t0 != 0)) {
            t4 = *(int *)((t0 + 0xC));
            u0 = (((struct oF4_float *)(a4))->v);
            u1 = (((((struct o18_float *)(t4))->v)) * (njDistanceP2P(((((struct oF4_float *)(a4))->v)))));
            (((struct oF4_float *)(a4))->v) = (((u1 * 1.5f)) + u0);
            u0 = (((struct oF8_float *)(a4))->v);
            u1 = (((((struct o1C_float *)(t4))->v)) * (njDistanceP2P(((((struct oF8_float *)(a4))->v)))));
            (((struct oF8_float *)(a4))->v) = (((u1 * 1.5f)) + u0);
            u0 = (((struct oFC_float *)(a4))->v);
            u1 = (((((struct o20_float *)(t4))->v)) * (njDistanceP2P(((((struct oFC_float *)(a4))->v)))));
            (((struct oFC_float *)(a4))->v) = (((u1 * 1.5f)) + u0);
            (((struct o100_uint *)(a4))->v) = 0xFFFFFE0C;
            (((struct o104_uint *)(a4))->v) = 0xC8;
            (((struct o108_uint *)(a4))->v) = 0xFFFFFE0C;
        }
        if ((unsigned int)((((struct oE0_int *)(a4))->v)) > (unsigned int)0x32) {
            (((struct o74_uint *)(a4))->v) = 0x3;
        }
        FUN_8c057e04(a4);
        break;
    case 2:
        (((struct oE0_uint *)(a4))->v) = (((((struct oE0_int *)(a4))->v)) + 0x1);
        (((struct oF8_float *)(a4))->v) = (((((struct oF8_float *)(a4))->v)) - 0.117600001f);
        (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct oF4_float *)(a4))->v)));
        (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct oF8_float *)(a4))->v)));
        (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((struct oFC_float *)(a4))->v)));
        (((struct o84_uint *)(a4))->v) = (((((struct o84_int *)(a4))->v)) + ((((struct o100_int *)(a4))->v)));
        (((struct o88_uint *)(a4))->v) = (((((struct o88_int *)(a4))->v)) + ((((struct o104_int *)(a4))->v)));
        (((struct o8C_uint *)(a4))->v) = (((((struct o8C_int *)(a4))->v)) + ((((struct o108_int *)(a4))->v)));
        if ((unsigned int)((((struct oE0_int *)(a4))->v)) > (unsigned int)0x32) {
            (((struct o74_uint *)(a4))->v) = 0x3;
        }
        FUN_8c057e04(a4);
        break;
    case 3:
        FUN_8c0b408c(a4);
        break;
    }
    t0 = (((struct oE4_int *)(a4))->v);
    t1 = 0xE4;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oE4_uint *)(a4))->v) = 0x0;
            t2 = 0xE4;
        } else {
            t2 = (FUN_8c02d310(t0, (a4 + 0x78)));
        }
        return t2;
    }
    return t1;
}

int FUN_8c022b84(int a4)
{
    register int t17;
    register int t0;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    register int t19;
    register int t18;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;
    int t14;
    int t15;
    int t16;
    register int t1;
    register int t7;
    register int t8;

    t17 = _jtActionGet(0x6);
    t18 = _jtActionGet(0x222);
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = ((((struct o7C_int *)(t17))->v));
    (((struct o74_uint *)(a4))->v) = ((((struct o80_int *)(t17))->v));
    if ((int)0x18 > (int)0x0) {
        t17 = 0x0;
        t19 = 0x0;
        for (;;) {
            *(unsigned char *)(((a4 + 0xEC) + t17)) = 0x2;
            *(float *)((((a4 + 0x80) + t19) + 0x0)) = 0.0f;
            *(unsigned char *)(((a4 + 0xEC) + (t17 + 0x1))) = 0x2;
            t17 = (t17 + 0x2);
            (((struct o4_float *)(((a4 + 0x80) + t19)))->v) = 0.0f;
            t19 = (t19 + 0x8);
            if ((int)0x18 <= (int)t17) {
                break;
            }
        }
    }
    if ((unsigned char)(*(signed char *)0x8C110670) != 1) {
        (((struct oEC_uchar *)(a4))->v) = 0x0;
    }
    if ((unsigned char)(*(signed char *)0x8C110670) == 1) {
        if ((unsigned char)(*(signed char *)0x8C110671) != 1) {
            (((struct oED_uchar *)(a4))->v) = 0x0;
        }
        if ((unsigned char)(*(signed char *)0x8C110674) != 1) {
            (((struct oF0_uchar *)(a4))->v) = 0x0;
        }
        if ((unsigned char)(*(signed char *)0x8C110678) != 1) {
            (((struct oF4_uchar *)(a4))->v) = 0x0;
        }
    }
    if (((unsigned char)(*(signed char *)0x8C110671) == 1) && ((t0 = *(signed char *)0x8C110676, (unsigned char)t0 == 1) && ((t1 = *(signed char *)0x8C11067A, (unsigned char)t1 == 1) && (t2 = *(signed char *)0x8C110672, (unsigned char)t2 != 1)))) {
        (((struct oEE_uchar *)(a4))->v) = 0x0;
    }
    if (((unsigned char)(*(signed char *)0x8C110674) == 1) && (t3 = *(signed char *)0x8C110675, (unsigned char)t3 != 1)) {
        (((struct oF1_uchar *)(a4))->v) = 0x0;
    }
    if (((unsigned char)(*(signed char *)0x8C110675) == 1) && (t4 = *(signed char *)0x8C110676, (unsigned char)t4 != 1)) {
        (((struct oF2_uchar *)(a4))->v) = 0x0;
    }
    if (((unsigned char)(*(signed char *)0x8C110678) == 1) && (t5 = *(signed char *)0x8C110679, (unsigned char)t5 != 1)) {
        (((struct oF5_uchar *)(a4))->v) = 0x0;
    }
    if (((unsigned char)(*(signed char *)0x8C110679) == 1) && (t6 = *(signed char *)0x8C11067A, (unsigned char)t6 != 1)) {
        (((struct oF6_uchar *)(a4))->v) = 0x0;
    }
    if ((unsigned char)(*(signed char *)0x8C11068A) == 1) {
        if ((unsigned char)(*(signed char *)0x8C110673) != 1) {
            (((struct oEF_uchar *)(a4))->v) = 0x0;
        }
        if ((unsigned char)(*(signed char *)0x8C110677) != 1) {
            (((struct oF3_uchar *)(a4))->v) = 0x0;
        }
        if ((unsigned char)(*(signed char *)0x8C11067B) != 1) {
            (((struct oF7_uchar *)(a4))->v) = 0x0;
        }
    }
    if (((unsigned char)(*(signed char *)0x8C110673) == 1) && ((t7 = *(signed char *)0x8C110677, (unsigned char)t7 == 1) && ((t8 = *(signed char *)0x8C11067B, (unsigned char)t8 == 1) && (t9 = *(signed char *)0x8C11067C, (unsigned char)t9 != 1)))) {
        (((struct oF8_uchar *)(a4))->v) = 0x0;
    }
    if (((unsigned char)(*(signed char *)0x8C11067C) == 1) && (t10 = *(signed char *)0x8C110684, (unsigned char)t10 != 1)) {
        (((struct oF9_uchar *)(a4))->v) = 0x0;
    }
    if (((unsigned char)(*(signed char *)((0x8C11066F + ((((struct o0_int *)0x8C10EF90)->v))))) != 1) && (t11 = *(int *)0x8C11033C, t11 == 0)) {
    } else {
        (((struct oFA_uchar *)(a4))->v) = 0x0;
    }
    if (((unsigned char)(*(signed char *)((0x8C11066F + ((((struct o10_int *)0x8C10EF90)->v))))) != 1) && (t12 = *(int *)0x8C11033C, t12 == 0)) {
    } else {
        (((struct oFD_uchar *)(a4))->v) = 0x0;
    }
    if (((unsigned char)(*(signed char *)((0x8C11066F + ((((struct o20_int *)0x8C10EF90)->v))))) != 1) && (t13 = *(int *)0x8C11033C, t13 == 0)) {
    } else {
        (((struct o100_uchar *)(a4))->v) = 0x0;
    }
    if (((unsigned char)(*(signed char *)((0x8C11066F + ((((struct o4_int *)0x8C10EF90)->v))))) != 1) && (t14 = *(int *)0x8C11033C, t14 == 0)) {
    } else {
        (((struct oFB_uchar *)(a4))->v) = 0x0;
    }
    if (((unsigned char)(*(signed char *)((0x8C11066F + ((((struct o14_int *)0x8C10EF90)->v))))) != 1) && (t15 = *(int *)0x8C11033C, t15 == 0)) {
    } else {
        (((struct oFE_uchar *)(a4))->v) = 0x0;
    }
    if (((unsigned char)(*(signed char *)((0x8C11066F + ((((struct o24_int *)0x8C10EF90)->v))))) != 1) && (t16 = *(int *)0x8C11033C, t16 == 0)) {
    } else {
        (((struct o101_uchar *)(a4))->v) = 0x0;
    }
    if ((unsigned char)(*(signed char *)0x8C110665) == 1) {
        (((struct oFC_uchar *)(a4))->v) = 0x0;
    }
    if ((unsigned char)(*(signed char *)0x8C110664) == 1) {
        (((struct oFF_uchar *)(a4))->v) = 0x0;
    }
    if ((unsigned char)(*(signed char *)0x8C110668) == 1) {
        (((struct o102_uchar *)(a4))->v) = 0x0;
    }
    if ((*(int *)0x8C11033C) != 0) {
        (((struct o103_uchar *)(a4))->v) = 0x0;
    }
    (((struct o78_uint *)(a4))->v) = 0x0;
    if ((int)0x18 > (int)0x0) {
        t0 = 0x0;
        for (;;) {
            if ((unsigned char)(*(signed char *)(((a4 + 0xEC) + t0))) == 0) {
                break;
            }
            t0 = (t0 + 0x1);
            if ((int)0x18 <= (int)t0) {
                (((struct oE0_uint *)(a4))->v) = ((((struct o88_int *)(t18))->v));
                return 0xE0;
            }
        }
        (((struct o78_uint *)(a4))->v) = t0;
    }
    (((struct oE0_uint *)(a4))->v) = ((((struct o88_int *)(t18))->v));
    return 0xE0;
}

float FUN_8c0452c4(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{

    register int v0_0;
    register int v0_2;
    register int v0_1;
    register int v0_3;
    register float w0_0;
    register int v0_4;
    register float w0_1;
    register float F0;
    v0_0 = a4;
    v0_2 = a5;
    v0_1 = a6;
    v0_1 = a7;
    w0_0 = f4;
    w0_0 = f5;
    w0_0 = f6;
    v0_1 = *(int *)((v0_0 + 0x18));
    v0_3 = (((struct o70_int *)(v0_1))->v);
    v0_2 = (v0_3);
    v0_0 = (v0_0);
    v0_1 = (v0_1);
    if ((v0_3 == 11)) goto L_8C0452DE;
    if ((v0_2 != 10)) goto L_8C0452EC;
    L_8C0452DE:;
    v0_2 = ((FUN_8c0b408c(v0_0)));
    L_8C0456B2:;
    return F0;
    L_8C0452EC:;
    if ((v0_1 != 0)) goto L_8C0452F4;
    (((struct o74_uint *)(v0_0))->v) = 0x0;
    v0_2 = (0x74);
    goto L_8C0456B2;
    L_8C0452F4:;
    v0_2 = (((struct o5BC_int *)(v0_1))->v);
    v0_3 = (v0_2);
    if (((v0_2 & 0x10) == 0)) goto L_8C04530A;
    if ((((((struct o6C_int *)(v0_0))->v)) == 0)) goto L_8C04531C;
    L_8C04530A:;
    if (((v0_3 & 0x20) == 0)) goto L_8C045380;
    if ((((((struct o6C_int *)(v0_0))->v)) == 0)) goto L_8C045380;
    L_8C04531C:;
    if ((((((struct oB8_int *)(v0_0))->v)) != 0)) goto L_8C045366;
    if (((v0_3 & 0x2) == 0)) goto L_8C045340;
    (((struct oB4_uint *)(v0_0))->v) = 0x5;
    L_8C045346:;
    (((struct oC4_float *)(v0_0))->v) = 0.0f;
    v0_2 = *(int *)(((v0_0 + 0x78) + 0x4));
    (((struct o84_uint *)(v0_0))->v) = ((((struct o78_int *)(v0_0))->v));
    *(unsigned int *)(((v0_0 + 0x84) + 0x4)) = v0_2;
    *(unsigned int *)(((v0_0 + 0x84) + 0x8)) = (*(int *)(((v0_0 + 0x78) + 0x8)));
    v0_2 = (0x84);
    F0 = (0.0f);
    L_8C045366:;
    (((struct oB8_uint *)(v0_0))->v) = 0x1;
    L_8C045386:;
    v0_3 = (0xB8);
    if (!((((((struct oB8_int *)(v0_0))->v)) != 0))) goto L_8C045594;
    if ((((((struct oB4_int *)(v0_0))->v)) != 0)) goto L_8C0453A0;
    goto L_8C045594;
    L_8C045594:;
    if ((((((struct o74_int *)(v0_0))->v)) == 0)) goto L_8C0455D4;
    v0_3 = _jtActionGet(0x1A);
    v0_4 = _jtActionGetFreeID(0x127, 0x1B9);
    v0_2 = (v0_4);
    v0_3 = (v0_3);
    if (((int)v0_4 < 0)) goto L_8C0455D4;
    if ((v0_3 == 0)) goto L_8C0455D4;
    v0_4 = v0_0;
    v0_2 = v0_2;
    _jtActionSetInit(v0_3, 0x8C045864, 0x8C045948, 0x8C045798, 0x0, 0x98, v0_2, v0_4, 0x0);
    L_8C0455D4:;
    v0_2 = (((struct o70_int *)(v0_0))->v);
    v0_3 = *(int *)((((((v0_2 << 1) + v0_2) << 2) + (v0_1 + 0x674)) + 0x4));
    (((struct o78_uint *)(v0_0))->v) = (*(int *)((((((v0_2 << 1) + v0_2) << 2) + (v0_1 + 0x674)) + 0x0)));
    *(unsigned int *)(((v0_0 + 0x78) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_0 + 0x78) + 0x8)) = (*(int *)((((((v0_2 << 1) + v0_2) << 2) + (v0_1 + 0x674)) + 0x8)));
    (((struct o74_uint *)(v0_0))->v) = 0x0;
    L_8C045600:;
    v0_3 = (0xB8);
    if ((((((struct oB8_int *)(v0_0))->v)) == 0)) goto L_8C045636;
    if ((((((struct oB4_int *)(v0_0))->v)) == 0)) goto L_8C045636;
    w0_1 = FUN_8c104968((v0_0 + 0x90), (v0_1 + v0_3));
    F0 = (w0_1);
    w0_0 = (0.5f);
    if ((!(w0_1 > 0.5f))) goto L_8C045636;
    if ((((((struct o538_int *)(v0_1))->v)) == 0)) goto L_8C045636;
    FUN_8c043b70(v0_0);
    L_8C045636:;
    v0_2 = *(int *)(((v0_1 + 0xB8) + 0x4));
    (((struct o90_uint *)(v0_0))->v) = ((((struct oB8_int *)(v0_1))->v));
    *(unsigned int *)(((v0_0 + 0x90) + 0x4)) = v0_2;
    *(unsigned int *)(((v0_0 + 0x90) + 0x8)) = (*(int *)(((v0_1 + 0xB8) + 0x8)));
    v0_2 = *(int *)(((v0_0 + 0x78) + 0x4));
    (((struct o9C_uint *)(v0_0))->v) = ((((struct o78_int *)(v0_0))->v));
    *(unsigned int *)(((v0_0 + 0x9C) + 0x4)) = v0_2;
    v0_2 = *(int *)(((v0_0 + 0x78) + 0x8));
    *(unsigned int *)(((v0_0 + 0x9C) + 0x8)) = v0_2;
    v0_2 = (v0_2);
    v0_1 = ((v0_1 + 0xB8));
    goto L_8C0456B2;
    L_8C0453A0:;
    w0_1 = FUN_8c104968((v0_0 + 0x90), (v0_1 + v0_3));
    F0 = (w0_1);
    w0_0 = (0.5f);
    if ((w0_1 > 0.5f)) goto L_8C0453BA;
    goto L_8C045594;
    L_8C0453BA:;
    if ((((((struct o538_int *)(v0_1))->v)) == 0)) goto L_8C0453C6;
    goto L_8C045594;
    L_8C0453C6:;
    (((struct o84_float *)(v0_0))->v) = (((((struct o84_float *)(v0_0))->v)) + ((((struct o810_float *)(v0_1))->v)));
    (((struct o88_float *)(v0_0))->v) = (((((struct o88_float *)(v0_0))->v)) + ((((struct o814_float *)(v0_1))->v)));
    (((struct o8C_float *)(v0_0))->v) = (((((struct o8C_float *)(v0_0))->v)) + ((((struct o818_float *)(v0_1))->v)));
    v0_2 = (((struct o70_int *)(v0_0))->v);
    v0_3 = *(int *)((((((v0_2 << 1) + v0_2) << 2) + (v0_1 + 0x674)) + 0x4));
    (((struct o78_uint *)(v0_0))->v) = (*(int *)((((((v0_2 << 1) + v0_2) << 2) + (v0_1 + 0x674)) + 0x0)));
    *(unsigned int *)(((v0_0 + 0x78) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_0 + 0x78) + 0x8)) = (*(int *)((((((v0_2 << 1) + v0_2) << 2) + (v0_1 + 0x674)) + 0x8)));
    (((struct oA8_uint *)(v0_0))->v) = (jtArcTan((((((struct o78_float *)(v0_0))->v)) - ((((struct o84_float *)(v0_0))->v))), (((((struct o80_float *)(v0_0))->v)) - ((((struct o8C_float *)(v0_0))->v)))));
    w0_0 = FUN_8c0b2f50((v0_0 + 0x78), (v0_0 + 0x84));
    (((struct oAC_uint *)(v0_0))->v) = (jtArcTan((((((struct o88_float *)(v0_0))->v)) - ((((struct o7C_float *)(v0_0))->v))), w0_0));
    (((struct oB0_float *)(v0_0))->v) = ((FUN_8c104968((v0_0 + 0x78), (v0_0 + 0x84))) * 0.0500000007f);
    FUN_8c27a9f8();
    njTranslateEx((v0_0 + 0x78));
    FUN_8c1045cc(((((struct oA8_int *)(v0_0))->v)));
    FUN_8c1045a0(((((struct oAC_int *)(v0_0))->v)));
    w0_0 = (((struct oB0_float *)(v0_0))->v);
    FUN_8c104670(w0_0, w0_0, w0_0);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) | 0x4);
    FUN_8c2766d4((v0_0 + 0x2C));
    FUN_8c27a8a0();
    FUN_8c0be7d8(((((struct oC0_int *)(v0_0))->v)), (v0_0 + 0xC4), 0x0, 1.20000005f);
    v0_4 = (((struct oB4_int *)(v0_0))->v);
    v0_2 = (0xB4);
    v0_3 = (v0_4);
    if (((int)v0_4 <= 0)) goto L_8C0454F2;
    *(unsigned int *)((v0_0 + v0_2)) = (v0_3 - 1);
    L_8C0454F2:;
    FUN_8c0b3e84(v0_0, 0x8C04574C, 0x8C045720, 0x0, 0x58);
    (((struct o74_uint *)(v0_0))->v) = 0x1;
    goto L_8C045600;
    L_8C045340:;
    (((struct oB4_uint *)(v0_0))->v) = 0xFFFFFFFF;
    goto L_8C045346;
    L_8C045380:;
    (((struct oB8_uint *)(v0_0))->v) = 0x0;
    goto L_8C045386;
}
