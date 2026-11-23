/* Straight-line functions with calls and guards (batch gen_do): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1EC_int { char p[0x1EC]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C0_int { char p[0x3C0]; int v; };
struct o3C0_uint { char p[0x3C0]; unsigned int v; };
struct o3C4_float { char p[0x3C4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oE0_float { char p[0xE0]; float v; };
int FUN_8c03c584(int, int);
int FUN_8c03c610(int, int);
int FUN_8c0422f8(void);
int FUN_8c04dc24(int, int);
int FUN_8c04dd5c(int, int);
int FUN_8c0b408c(int);
int FUN_8c0db244(int, int);
int FUN_8c0db384(int, int);
int FUN_8c0db62c(int, int);
int FUN_8c0db76c(int, int);
int FUN_8c0f9164(int, int);
int FUN_8c0fd6b0(int, int, int);
int FUN_8c1005b0(int, int, int);
int FUN_8c236c9a(int);
int FUN_8c2766d4(int);
int FUN_8c27c894(int);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int jtStageGetStageObjectID(int, int);
int njCnkEasyDrawMotion(int, int, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njControl3D(int);
float njDistanceP2P(float);
int njInitView(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njScale(int, float, float, float);
int njSetMatrix(int, int);
int njSetView(int);
int njTranslate(int, float, float, float);
int FUN_8c0332c0(int a4, int a5);
int FUN_8c0f6c3c(int a4, int a5, int a6, int a7);
float FUN_8c05b69c(int a4, int a5, int a6);
int FUN_8c0c5114(int a4, int a5, int a6, int a7);
int FUN_8c0e6f9c(int a4);
int FUN_8c037d34(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4);
int FUN_8c0e8d94(int a4);
int FUN_8c0db9e0(int a4, int a5, int a6);

int FUN_8c0332c0(int a4, int a5)
{
    int stk[51];
    register int t0;
    register int t1;
    register int t2;
    register int t12;
    register int t13;
    register int t16;
    register int t23;
    register int t24;
    register int t9;
    register int t10;

    t0 = (((struct o3C_int *)0x8C980078)->v);
    t1 = (((struct o0_int *)0x8C980078)->v);
    (((struct oB8_float *)(((int)stk + 0)))->v) = 500.0f;
    (((struct oBC_float *)(((int)stk + 0)))->v) = 640.0f;
    (((struct oC0_float *)(((int)stk + 0)))->v) = 480.0f;
    (((struct oC4_float *)(((int)stk + 0)))->v) = 320.0f;
    (((struct oC8_float *)(((int)stk + 0)))->v) = 240.0f;
    if (a5 == 1) {
        t2 = FUN_8c0422f8();
        t12 = t1;
        t13 = t0;
        if (((unsigned int)t2 <= (unsigned int)0x8) && ((int)t2 >= 0)) {
            switch ((t2 << 2)) {
                case 0:
                case 4:
                case 12:
                case 16:
                {
                    t9 = ((((struct o20_int *)0x8C980078)->v));
                    t10 = ((((struct o0_int *)0x8C9800D4)->v));
                }
                    break;
                case 8:
                {
                    t9 = ((((struct o1C_int *)0x8C980078)->v));
                    t10 = ((((struct o4_int *)0x8C9800D4)->v));
                }
                    break;
                case 20:
                case 28:
                case 32:
                {
                    t9 = ((((struct oC_int *)0x8C980078)->v));
                    t10 = ((((struct o34_int *)0x8C980078)->v));
                }
                    break;
                default:
                {
                    t9 = t1;
                    t10 = t0;
                }
                    break;
            }
            t12 = t9;
            t13 = t10;
        }
        t23 = t12;
        t24 = t13;
    } else {
        t16 = FUN_8c0422f8();
        t23 = t1;
        t24 = t0;
        if ((t16 == 5) || ((t16 == 7) || (t16 == 8))) {
            t23 = ((((struct oC_int *)0x8C980078)->v));
            t24 = ((((struct o34_int *)0x8C980078)->v));
        }
    }
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    FUN_8c2766d4(((int)stk + 0));
    njInitView((((int)stk + 0) + 0x40));
    njSetView((((int)stk + 0) + 0x40));
    njControl3D(0x0);
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity(50.0f, 25.0f);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    if ((unsigned int)(*(int *)((t24 + 0x4))) > (unsigned int)a4) {
        njTranslate(0x0, 0.0f, 0.0f, -1.10000002f);
        njScale(0x0, 0.0199999996f, 0.0199999996f, 0.0199999996f);
        njCnkEasyDrawMotion(t23, t24, (float)a4);
    } else {
        njTranslate(0x0, 0.0f, 0.0f, -1.10000002f);
        njScale(0x0, 0.0199999996f, 0.0199999996f, 0.0199999996f);
        FUN_8c236c9a(t23);
    }
    njSetMatrix(0x0, ((int)stk + 0));
    *(float *)(((int)stk + 184)) = 500.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    return (FUN_8c27c894((0xB8 + ((int)stk + 0))));
}

int FUN_8c0f6c3c(int a4, int a5, int a6, int a7)
{

    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_0 = a5;
    v0_1 = a6;
    v0_1 = a7;
    v0_1 = _jtActionGet(0x8A7);
    v0_2 = (v0_1);
    v0_3 = (v0_0);
    v0_0 = (v0_1);
    if ((v0_1 != 0)) goto L_8C0F6C5C;
    L_8C0F6DC4:;
    return v0_2;
    L_8C0F6C5C:;
    (((struct o10_uint *)0x8C2E4B64)->v) = 0x8C20CFE4;
    (((struct o8_uint *)0x8C2E4B64)->v) = 0x8C20D104;
    (((struct oC_uint *)0x8C2E4B64)->v) = 0x8C20D074;
    (((struct o4_uint *)0x8C2E4B64)->v) = 0x8C20D194;
    (((struct o0_uint *)0x8C2E4B64)->v) = 0x8C20D224;
    v0_3 = *(int *)(((v0_3 << 2) + 0x8C20CA70));
    v0_2 = (0x8C20CA70);
    v0_1 = (v0_3);
    v0_4 = (0x8C2E4B68);
    if ((v0_3 != 0)) goto L_8C0F6C88;
    goto L_8C0F6DC4;
    L_8C0F6C88:;
    v0_3 = (0xFFFFFFFE);
    v0_4 = (0x51D);
    v0_5 = (0x61C);
    L_8C0F6DBA:;
    v0_6 = *(int *)((v0_1 + 0x0));
    v0_2 = (v0_6);
    if (((int)v0_6 <= (int)v0_3)) goto L_8C0F6DC4;
    v0_2 = *(int *)((v0_1 + 0x0));
    v0_6 = (v0_2);
    if (((int)v0_2 >= 0)) goto L_8C0F6C9C;
    v0_1 = ((v0_1 + 0x34));
    goto L_8C0F6DBA;
    L_8C0F6C9C:;
    if (!(((*(int *)((v0_1 + 0x30))) == 0))) goto L_8C0F6DB8;
    if (((int)v0_6 > (int)0x22)) goto L_8C0F6D8C;
    if (((int)v0_6 < 0)) goto L_8C0F6D8C;
    switch (((v0_6 << 2))) { case 0: goto L_8C0F6D62; case 4: goto L_8C0F6D62; case 8: goto L_8C0F6D62; case 12: goto L_8C0F6D62; case 16: goto L_8C0F6D62; case 20: goto L_8C0F6D62; case 24: goto L_8C0F6D62; case 28: goto L_8C0F6D62; case 32: goto L_8C0F6D62; case 36: goto L_8C0F6D62; case 40: goto L_8C0F6D48; case 44: goto L_8C0F6DB8; case 48: goto L_8C0F6D70; case 52: goto L_8C0F6D70; case 56: goto L_8C0F6D7E; case 60: goto L_8C0F6D7E; case 64: goto L_8C0F6D7E; case 68: goto L_8C0F6D70; case 72: goto L_8C0F6D7E; case 76: goto L_8C0F6D54; case 80: goto L_8C0F6D7E; case 84: goto L_8C0F6D7E; case 88: goto L_8C0F6D7E; case 92: goto L_8C0F6D7E; case 96: goto L_8C0F6D7E; case 100: goto L_8C0F6D70; case 104: goto L_8C0F6D7E; case 108: goto L_8C0F6D7E; case 112: goto L_8C0F6D7E; case 116: goto L_8C0F6D7E; case 120: goto L_8C0F6D7E; case 124: goto L_8C0F6D7E; case 128: goto L_8C0F6D70; case 132: goto L_8C0F6D7E; case 136: goto L_8C0F6D70; }
    goto L_8C0F6D7E;
    L_8C0F6DB8:;
    v0_1 = ((v0_1 + 0x34));
    goto L_8C0F6DBA;
    L_8C0F6D7E:;
    *(unsigned int *)((v0_1 + 0x30)) = (FUN_8c0fd6b0(v0_0, v0_1, 0x2));
    goto L_8C0F6DB8;
    L_8C0F6D70:;
    *(unsigned int *)((v0_1 + 0x30)) = (FUN_8c1005b0(v0_0, v0_1, 0x2));
    goto L_8C0F6DB8;
    L_8C0F6D62:;
    *(unsigned int *)((v0_1 + 0x30)) = (FUN_8c1005b0(v0_0, v0_1, 0xA));
    goto L_8C0F6DB8;
    L_8C0F6D54:;
    *(unsigned int *)((v0_1 + 0x30)) = (FUN_8c1005b0(v0_0, v0_1, 0x4));
    goto L_8C0F6DB8;
    L_8C0F6D48:;
    *(unsigned int *)((v0_1 + 0x30)) = (FUN_8c0f9164(v0_0, v0_1));
    goto L_8C0F6DB8;
    L_8C0F6D8C:;
    v0_6 = jtStageGetStageObjectID(v0_4, v0_5);
    v0_2 = (v0_6);
    if (((int)v0_6 < 0)) goto L_8C0F6DB8;
    v0_6 = v0_1;
    v0_2 = v0_2;
    *(unsigned int *)((v0_1 + 0x30)) = (_jtActionSetInit(v0_0, 0x8C059360, 0x8C059570, 0x8C0591AC, 0x8C059314, 0xEC, v0_2, v0_6, 0x0));
    goto L_8C0F6DB8;
}

float FUN_8c05b69c(int a4, int a5, int a6)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;
    register float u1;

    if ((*(int *)0x8C2AFEA0) != 0) {
    } else {
        if ((((((struct o74_int *)(a4))->v)) & 0x2000) != 0) {
        } else {
            t1 = _jtActionGet(0x1A);
            t2 = (((struct o3C0_int *)(a4))->v);
            if ((int)t2 >= (int)0x14) {
                t3 = (*(int *)0x8C184464);
            } else {
                t3 = (*(int *)(((t2 << 2) + 0x8C184418)));
            }
            t2 = 0x1;
            if (((int)a6 <= (int)0x5) && ((int)a6 >= 0)) {
                switch ((a6 << 2)) {
                    case 0:
                    case 4:
                    {
                        t4 = 0x1;
                        if ((int)((((struct o1EC_int *)(a4))->v)) > 0) {
                            t4 = 0x2;
                        }
                        t5 = t4;
                    }
                        break;
                    case 8:
                    {
                        t5 = 0x3;
                    }
                        break;
                    case 12:
                    {
                        t5 = 0x6;
                    }
                        break;
                    case 16:
                    {
                        t5 = 0x3;
                    }
                        break;
                    default:
                    {
                        t5 = 0x2;
                    }
                        break;
                }
                t2 = t5;
            }
            t4 = _jtActionGetFreeID(0x11C, 0x126);
            if (((int)t4 >= 0) && (t1 != 0)) {
                _jtActionSetInit(t1, 0x8C05B8E0, 0x8C05B9C4, 0x8C05B890, 0x8C05BA50, 0x88, (t4), ((t2 << 16) | t3), 0x0);
            }
            t2 = 0x118;
            t3 = 0x0;
            for (;;) {
                t4 = _jtActionGet(t2);
                if (t4 != 0) {
                    if ((((((struct o70_int *)(t4))->v)) == a5) && (t0 = (((struct o74_int *)(t4))->v), t0 == a6)) {
                        if (t3 != 0) {
                            FUN_8c0b408c(t4);
                        } else {
                            t3 = 0x1;
                            if (a6 == 5) {
                                (((struct o8C_uint *)(t4))->v) = 0xC;
                            } else {
                                (((struct o8C_uint *)(t4))->v) = 0x32;
                            }
                        }
                    } else {
                        FUN_8c0b408c(t4);
                    }
                }
                t2 = (t2 + 0x1);
                if ((int)0x11B < (int)t2) {
                    break;
                }
            }
            if (t3 == 0) {
                t0 = _jtActionGetFreeID(0x118, 0x11B);
                if (((int)t0 >= 0) && (t1 != 0)) {
                    _jtActionSetInit(t1, 0x8C05BBEC, 0x8C05BCD4, 0x8C05BA68, 0x0, 0x90, (t0), ((a6 << 16) | (unsigned short)a5), 0x0);
                }
            }
            (((struct o3C4_float *)(a4))->v) = 0.0f;
            if (a6 != 5) {
                (((struct o3C0_uint *)(a4))->v) = (((((struct o3C0_int *)(a4))->v)) + 0x1);
            }
            u0 = 0.0f;
        }
        u1 = u0;
    }
    return u1;
}

int FUN_8c0c5114(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = (*(int *)((a4 + 0x4)));
        t1 = 0x0;
        for (;;) {
            t2 = *(short *)((t0 + 0x0));
            if ((unsigned char)(short)t2 != 0xFF) {
                if ((int)(unsigned char)(short)t2 <= (int)0x40) {
                    if ((int)(unsigned char)(short)t2 >= (int)0x40) {
                        t3 = *(short *)((t0 + 0x2));
                        t0 = (t0 + 0x2);
                        t0 = (t0 + (((short)t3 + 0x1) << 1));
                    } else {
                        t3 = (unsigned char)(short)t2;
                        if ((int)(unsigned char)(short)t2 > (int)0x17) {
                            break;
                        }
                        if ((int)(unsigned char)(short)t2 < 0) {
                            for (;;) {
                            }
                        }
                        t3 = (t3 << 2);
                        switch (t3) {
                            case 0:
                            case 4:
                            case 8:
                            case 12:
                            {
                                t0 = (t0 + 0x2);
                            }
                                break;
                            case 16:
                            case 20:
                            case 24:
                            case 28:
                            case 36:
                            case 40:
                            case 44:
                            case 48:
                            case 52:
                            case 56:
                            case 60:
                            case 64:
                            {
                                for (;;) {
                                }
                            }
                            case 32:
                            {
                                t0 = (t0 + 0x2);
                                t4 = *(short *)((t0 + 0x0));
                                t0 = (t0 + 0x2);
                                if (((short)t4 & 0x3FFF) == a7) {
                                    t1 = 0x1;
                                } else {
                                    t1 = 0x0;
                                }
                            }
                                break;
                            default:
                            {
                                t4 = *(short *)((t0 + 0x2));
                                t0 = (t0 + 0x2);
                                t0 = (t0 + (((short)t4 + 0x1) << 1));
                            }
                                break;
                        }
                    }
                } else {
                    if ((int)(unsigned char)(short)t2 <= (int)0x41) {
                        if ((unsigned char)(short)t2 != 65) {
                            for (;;) {
                            }
                        }
                    } else if ((unsigned char)(short)t2 != 71) {
                        for (;;) {
                        }
                    }
                    t0 = (t0 + 0x4);
                    t2 = (short)(*(short *)((t0 + 0x0)));
                    t2 = (t2 & 0x3FFF);
                    t0 = (t0 + 0x2);
                    t4 = t2 != 0;
                    t2 = (t2 - 1);
                    if (t4) {
                        for (;;) {
                            t4 = *(short *)((t0 + 0x0));
                            t0 = (t0 + 0x2);
                            t3 = (int)((njDistanceP2P((float)(short)t4)));
                            t4 = t3 != 0;
                            t3 = (t3 - 1);
                            if (t4) {
                                for (;;) {
                                    t0 = (t0 + 0x2);
                                    if (t1 != 0) {
                                        t4 = (*(short *)((t0 + 0x0)));
                                        t5 = t0;
                                        t5 = (t5 + 0x2);
                                        t4 = (t4 + a5);
                                        *(unsigned short *)((t0 + 0x0)) = t4;
                                        t4 = (*(short *)((t5 + 0x0)));
                                        t0 = t5;
                                        t0 = (t0 + 0x2);
                                        t4 = (t4 + a6);
                                        *(unsigned short *)((t5 + 0x0)) = t4;
                                    } else {
                                        t0 = (t0 + 0x4);
                                    }
                                    t4 = t3 == 0;
                                    t3 = (t3 - 1);
                                    if (t4) {
                                        break;
                                    }
                                }
                            }
                            t4 = t2 == 0;
                            t2 = (t2 - 1);
                            if (t4) {
                                break;
                            }
                        }
                    }
                }
                continue;
            }
            return 0x1;
        }
        for (;;) {
        }
    }
    return 0x0;
}

int FUN_8c0e6f9c(int a4)
{
    register int t3;
    register int t1;
    register int t0;

    t3 = 0xFFFFFFFF;
    if ((int)a4 <= (int)0x45) {
        t1 = 0xFFFFFFFF;
        if ((int)a4 >= 0) {
            switch ((a4 << 2)) {
                case 0:
                case 176:
                case 184:
                case 200:
                case 228:
                case 232:
                case 236:
                case 240:
                case 244:
                case 260:
                {
                    t0 = 0x1F;
                }
                    break;
                case 4:
                case 8:
                case 16:
                case 20:
                case 28:
                case 32:
                case 36:
                case 40:
                case 48:
                case 60:
                case 72:
                case 76:
                case 80:
                case 92:
                case 96:
                case 144:
                case 172:
                case 180:
                case 264:
                case 268:
                case 272:
                case 276:
                {
                    t0 = 0x1F;
                }
                    break;
                case 12:
                {
                    t0 = 0x1C;
                }
                    break;
                case 24:
                {
                    t0 = 0x22;
                }
                    break;
                case 44:
                case 64:
                case 68:
                {
                    t0 = 0x20;
                }
                    break;
                case 52:
                case 84:
                {
                    t0 = 0x1B;
                }
                    break;
                case 56:
                case 100:
                case 104:
                case 108:
                case 112:
                case 116:
                case 120:
                case 124:
                case 160:
                case 164:
                case 168:
                case 196:
                case 204:
                case 208:
                case 212:
                case 216:
                case 220:
                case 224:
                {
                    t0 = 0x1C;
                }
                    break;
                case 88:
                {
                    t0 = 0x8;
                }
                    break;
                case 128:
                case 132:
                case 136:
                {
                    t0 = 0x7;
                }
                    break;
                case 140:
                {
                    t0 = 0x1E;
                }
                    break;
                case 148:
                case 152:
                case 156:
                {
                    t0 = 0x2A;
                }
                    break;
                case 188:
                {
                    t0 = 0x21;
                }
                    break;
                case 192:
                {
                    t0 = 0x5;
                }
                    break;
                default:
                {
                    t0 = 0xFFFFFFFF;
                }
                    break;
            }
            t1 = t0;
        }
        t3 = t1;
    }
    return t3;
}

int FUN_8c037d34(int a4, int a5, int a6, int a7, int a8, int a9, int a10, float f4)
{
    int stk[66];
    register int t13;
    register int t17;
    register int t18;
    register int t5;
    register int t6;

    stk[57] = a8;
    *(float *)(((int)stk + 188)) = 500.0f;
    *(float *)(((int)stk + 192)) = 640.0f;
    *(float *)(((int)stk + 196)) = 480.0f;
    *(float *)(((int)stk + 200)) = 320.0f;
    *(float *)(((int)stk + 204)) = 240.0f;
    if (((int)a4 <= (int)0x4) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            case 4:
            case 8:
            case 16:
            {
                t5 = ((((struct o3C_int *)0x8C980070)->v));
                t6 = ((((struct o0_int *)0x8C980070)->v));
            }
                break;
            default:
            {
                t5 = ((((struct o0_int *)0x8C9800D8)->v));
                t6 = ((((struct o24_int *)0x8C980070)->v));
            }
                break;
        }
        t17 = t5;
        t18 = t6;
    }
    t13 = FUN_8c0422f8();
    if ((t13 == 5) || ((t13 == 7) || (t13 == 8))) {
        t17 = ((((struct o8_int *)0x8C9800D8)->v));
        t18 = ((((struct o34_int *)0x8C980070)->v));
    }
    FUN_8c27c894((0xB8 + ((int)stk + 4)));
    FUN_8c2766d4(((int)stk + 4));
    njInitView((((int)stk + 4) + 0x40));
    njSetView((((int)stk + 4) + 0x40));
    njControl3D(0x0);
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity((1.0f / f4), (0.5f / f4));
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    njPushMatrix(0x0);
    njTranslate(0x0, ((((struct oE0_float *)(((int)stk + 4)))->v)), *(float *)&a9, *(float *)&a10);
    njScale(0x0, f4, f4, f4);
    if ((unsigned int)(*(int *)((t17 + 0x4))) > (unsigned int)a5) {
        njCnkEasyDrawMotion(t18, t17, (float)a5);
    } else {
        FUN_8c236c9a(t18);
    }
    njPopMatrix(0x1);
    njSetMatrix(0x0, ((int)stk + 4));
    *(float *)(((int)stk + 188)) = 500.0f;
    *(float *)(((int)stk + 192)) = 640.0f;
    *(float *)(((int)stk + 196)) = 480.0f;
    *(float *)(((int)stk + 200)) = 320.0f;
    *(float *)(((int)stk + 204)) = 240.0f;
    return (FUN_8c27c894((0xB8 + ((int)stk + 4))));
}

int FUN_8c0e8d94(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = (((struct o80_int *)(a4))->v);
    t1 = 0x1;
    if ((int)t0 <= (int)0xF) {
        t2 = 0x1;
        if ((int)t0 >= 0) {
            switch ((t0 << 2)) {
                case 0:
                {
                    t0 = 0x0;
                    if (((((struct oC0_int *)(a4))->v)) != 15) {
                        t0 = 0x1;
                    }
                    t3 = t0;
                }
                    break;
                case 4:
                case 8:
                case 12:
                case 24:
                case 28:
                case 32:
                case 36:
                case 40:
                {
                    t3 = 0x1;
                }
                    break;
                case 16:
                {
                    t0 = 0x0;
                    if (((((struct oC0_int *)(a4))->v)) != 11) {
                        t0 = 0x1;
                    }
                    t3 = t0;
                }
                    break;
                case 20:
                {
                    t3 = 0x0;
                }
                    break;
                case 44:
                case 48:
                case 52:
                case 56:
                {
                    t0 = (((struct o7C_int *)(a4))->v);
                    t4 = 0x1;
                    if ((int)t0 <= (int)0x37) {
                        t5 = 0x1;
                        if ((int)t0 >= (int)0x1B) {
                            switch (((t0 - 0x1B) << 2)) {
                                case 0:
                                case 8:
                                case 12:
                                case 20:
                                case 28:
                                case 32:
                                case 36:
                                case 40:
                                case 44:
                                case 48:
                                case 52:
                                case 60:
                                case 64:
                                case 68:
                                case 72:
                                case 80:
                                case 84:
                                case 96:
                                case 112:
                                {
                                    t0 = 0x0;
                                }
                                    break;
                                default:
                                {
                                    t0 = 0x1;
                                }
                                    break;
                            }
                            t5 = t0;
                        }
                        t4 = t5;
                    }
                    t3 = t4;
                }
                    break;
                default:
                {
                    t0 = (((struct oC0_int *)(a4))->v);
                    t4 = 0x1;
                    if ((int)t0 <= (int)0xB) {
                        t5 = 0x1;
                        if ((int)t0 >= (int)0x3) {
                            switch (((t0 - 0x3) << 2)) {
                                default:
                                {
                                }
                                    break;
                            }
                            t5 = 0x0;
                        }
                        t4 = t5;
                    }
                    t3 = t4;
                }
                    break;
            }
            t2 = t3;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0db9e0(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t0 = 0x4;
    if ((unsigned int)a5 > (unsigned int)0x4) {
    } else {
        t1 = 0x4;
        if ((int)a5 < 0) {
        } else {
            switch ((a5 << 2)) {
                case 0:
                {
                    t2 = 0x1;
                    t3 = 0x0;
                    if ((a6 & 0x10000) != 0) {
                        t2 = 0x0;
                        t3 = 0x1;
                    }
                    t4 = 0x3;
                    t5 = 0x2;
                    t6 = t2;
                    t2 = t3;
                }
                    break;
                case 4:
                {
                    t3 = 0x1;
                    t7 = 0x0;
                    t8 = 0x2;
                    if ((a6 & 0x10000) != 0) {
                        t3 = 0x2;
                        t7 = 0x1;
                        t8 = 0x0;
                    }
                    t4 = 0x3;
                    t5 = t3;
                    t6 = t7;
                    t2 = t8;
                }
                    break;
                case 8:
                {
                    t3 = 0x2;
                    t7 = 0x1;
                    t8 = 0x0;
                    t2 = 0x3;
                    if ((a6 & 0x10000) != 0) {
                        t3 = 0x3;
                        t7 = 0x2;
                        t8 = 0x1;
                        t2 = 0x0;
                    }
                    t4 = t3;
                    t5 = t7;
                    t6 = t8;
                }
                    break;
                case 12:
                {
                    t3 = 0x2;
                    t7 = 0x1;
                    t8 = 0x3;
                    if ((a6 & 0x10000) != 0) {
                        t3 = 0x3;
                        t7 = 0x2;
                        t8 = 0x1;
                    }
                    t4 = t3;
                    t5 = t7;
                    t6 = 0x0;
                    t2 = t8;
                }
                    break;
                default:
                {
                    t3 = 0x2;
                    t7 = 0x3;
                    if ((a6 & 0x10000) != 0) {
                        t3 = 0x3;
                        t7 = 0x2;
                    }
                    t4 = t3;
                    t5 = 0x1;
                    t6 = 0x0;
                    t2 = t7;
                }
                    break;
            }
            FUN_8c03c610(a4, t6);
            FUN_8c03c610(a4, t5);
            FUN_8c03c610(a4, t4);
            FUN_8c03c584(a4, t2);
            FUN_8c04dd5c(a4, t6);
            FUN_8c04dd5c(a4, t5);
            FUN_8c04dd5c(a4, t4);
            FUN_8c04dc24(a4, t2);
            FUN_8c0db384(a4, t6);
            FUN_8c0db384(a4, t5);
            FUN_8c0db384(a4, t4);
            FUN_8c0db244(a4, t2);
            FUN_8c0db76c(a4, t6);
            FUN_8c0db76c(a4, t5);
            FUN_8c0db76c(a4, t4);
            t1 = (FUN_8c0db62c(a4, t2));
        }
        t0 = t1;
    }
    return t0;
}
