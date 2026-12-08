/* Straight-line functions with calls and guards (batch gen_is): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o100_int { char p[0x100]; int v; };
struct o104_float { char p[0x104]; float v; };
struct o104_int { char p[0x104]; int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o114_int { char p[0x114]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o178_int { char p[0x178]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o180_int { char p[0x180]; int v; };
struct o184_int { char p[0x184]; int v; };
struct o188_int { char p[0x188]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_int { char p[0x208]; int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o20C_uint { char p[0x20C]; unsigned int v; };
struct o218_int { char p[0x218]; int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C8_uint { char p[0x3C8]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5A4_int { char p[0x5A4]; int v; };
struct o5AC_int { char p[0x5AC]; int v; };
struct o5B4_int { char p[0x5B4]; int v; };
struct o5B4_uint { char p[0x5B4]; unsigned int v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o840_int { char p[0x840]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o884_uint { char p[0x884]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA918_int { char p[0xA918]; int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_float { char p[0xE0]; float v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
int FUN_8c013ca8(int, int);
int FUN_8c013d48(int, int);
int FUN_8c013e94(int, int);
int FUN_8c01a580(int, int, float);
int FUN_8c01a6d0(int);
int FUN_8c01a89c(int);
int FUN_8c01a914(int);
int FUN_8c01b370(int);
int FUN_8c0278b4(int);
float pad_analog_amount(int);
int FUN_8c02f6f0(int, int);
int int_list_contains(int, int);
int FUN_8c06961c(int);
int FUN_8c069694(int, float, float, float, float);
int FUN_8c06c200(int);
int FUN_8c06caf0(int, int);
int player_brake_start(int);
int FUN_8c08ea7c(int);
int FUN_8c0b0910(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12a8(int, int);
int FUN_8c0b2f70(int, int, int);
int FUN_8c0b304c(int, int);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1bec(int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c27c894(int);
int FUN_8c280c60(int);
int _jtActionGet(int);
int njDrawPolygon2D(int, int, int, int, float);
int njSetTexture(int);
int njTextureFilterMode(int);
extern int game_sprintf();
int FUN_8c09f35c(int a4);
int FUN_8c068124(int a4);
int player_ground_control(int a4, int a5);

int FUN_8c09f35c(int a4)
{
    int stk[88];
    register int t156;
    register int t337;
    register int t157;
    register int t335;
    register int t338;
    register int t339;
    register int t42;
    register int t91;
    register int t71;
    register int t95;
    register int t340;
    register float u43;
    register int t115;
    register int t118;
    register int t316;
    register int t336;
    register int t158;
    register int t159;
    register int t334;
    register float u346;
    register int t415;
    register int t8;
    register int t52;
    register int t72;
    register int t77;
    register int t96;
    register int t101;
    register int t119;
    register int t124;
    register int t143;
    register int t149;
    register int t199;
    register int t205;
    register float u208;
    register int t221;
    register int t227;
    register float u230;
    register int t235;
    register int t64;
    register int t409;
    register float u11;
    register float u55;
    register int t70;
    register float u75;
    register float u80;
    register int t94;
    register float u99;
    register float u104;
    register int t117;
    register float u122;
    register float u127;
    register int t140;
    register int t142;
    register float u146;
    register float u148;
    register float u152;
    register float u154;
    register float u202;
    register int t215;
    register float u224;
    register float u238;
    register int t242;
    register int t246;
    register float u343;
    register int t375;
    register int t398;
    register int t404;
    register int t416;
    register int t432;
    register int t22;
    register int t164;
    register int t165;
    register int t167;
    register int t168;
    register int t170;
    register int t171;
    register int t184;
    register int t185;
    register int t191;
    register int t192;
    register int t217;
    register int t218;
    register int t250;
    register int t251;
    register int t274;
    register int t275;
    register int t282;
    register int t283;
    register int t289;
    register int t290;
    register int t333;
    register int t384;
    register int t386;
    register int t388;
    register int t390;
    register int t392;
    register int t394;
    register int t400;
    register int t406;
    register int t418;
    register int t420;
    register int t422;
    register int t424;
    register int t426;
    register int t428;
    register int t434;
    register int t90;
    register int t114;
    register int t352;
    register int t353;
    register int t354;
    register int t355;
    register int t356;
    register int t365;
    register int t366;
    int t347;
    register int t367;
    register int t368;
    register int t369;
    register int t444;
    register int t210;
    register int t216;
    register int t232;
    register int t243;
    register int t247;
    register int t399;
    register int t405;
    register int t433;

    FUN_8c0b1288(((((struct o0_int *)0x8C900104)->v)), 0.0f, 0.0f, -10.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900104)->v)));
    FUN_8c0b1288(((((struct o10_int *)0x8C900104)->v)), 0.0f, 0.0f, -9.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o10_int *)0x8C900104)->v)));
    t8 = (((struct o70_int *)(a4))->v);
    u11 = (float)t8;
    if (0.0f > (float)t8) {
        u11 = ((float)t8 + 4.2949673e+09f);
    }
    FUN_8c0b1288(((((struct o14_int *)0x8C900104)->v)), 0.0f, (u11 * 37.0f), -8.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o14_int *)0x8C900104)->v)));
    FUN_8c0b1288(((((struct o2C_int *)0x8C900104)->v)), 0.0f, 0.0f, -7.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o2C_int *)0x8C900104)->v)));
    njTextureFilterMode(0x0);
    t22 = (((struct o70_int *)(a4))->v);
    switch (t22) {
    case 0:
        FUN_8c0b1288(((((struct o4_int *)0x8C900104)->v)), 0.0f, 0.0f, -5.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o4_int *)0x8C900104)->v)));
        break;
    case 1:
        FUN_8c0b1288(((((struct o8_int *)0x8C900104)->v)), 0.0f, 0.0f, -5.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C900104)->v)));
        break;
    case 2:
        FUN_8c0b1288(((((struct oC_int *)0x8C900104)->v)), 0.0f, 0.0f, -5.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct oC_int *)0x8C900104)->v)));
        break;
    }
    njTextureFilterMode(0x1);
    t42 = 0x0;
    for (;;) {
        t64 = (((struct o70_int *)(a4))->v);
        if ((unsigned char)(*(signed char *)(((0x8C1106AE + t42) + ((((t64 << 2) << 2) + t64) << 1)))) != 0) {
            u43 = (float)(FUN_8c013e94(t42, 0xA));
            if (0.0f > u43) {
                u43 = (u43 + 4.2949673e+09f);
            }
            u43 = (u43 * 26.0f);
            t52 = FUN_8c013d48(t42, 0xA);
            u55 = (float)t52;
            if (0.0f > (float)t52) {
                u55 = ((float)t52 + 4.2949673e+09f);
            }
            FUN_8c0b1288(((((struct o28_int *)0x8C900104)->v)), u43, (u55 * 26.0f), -4.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o28_int *)0x8C900104)->v)));
        } else {
        }
        t42 = (t42 + 0x1);
        if ((unsigned int)0x22 <= (unsigned int)t42) {
            break;
        }
    }
    t70 = *(int *)(((a4 + 0x8C) + (((((struct o70_int *)(a4))->v)) << 2)));
    t91 = 0x22;
    if ((unsigned int)(t70 + 0x22) > (unsigned int)0x22) {
        t71 = 0x22;
        for (;;) {
            t72 = FUN_8c013e94(t71, 0xA);
            u75 = (float)t72;
            if (0.0f > (float)t72) {
                u75 = ((float)t72 + 4.2949673e+09f);
            }
            t77 = FUN_8c013d48(t71, 0xA);
            u80 = (float)t77;
            if (0.0f > (float)t77) {
                u80 = ((float)t77 + 4.2949673e+09f);
            }
            FUN_8c0b1288(((((struct o24_int *)0x8C900104)->v)), (u75 * 26.0f), (u80 * 26.0f), -4.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o24_int *)0x8C900104)->v)));
            t71 = (t71 + 0x1);
            if ((unsigned int)(t70 + 0x22) <= (unsigned int)t71) {
                break;
            }
        }
        t91 = t71;
    } else {
        t90 = t64;
    }
    t94 = *(int *)(((a4 + 0x100) + (((((struct o70_int *)(a4))->v)) << 2)));
    t115 = t91;
    if ((unsigned int)(t94 + t91) > (unsigned int)t91) {
        t95 = t91;
        for (;;) {
            t96 = FUN_8c013e94(t95, 0xA);
            u99 = (float)t96;
            if (0.0f > (float)t96) {
                u99 = ((float)t96 + 4.2949673e+09f);
            }
            t101 = FUN_8c013d48(t95, 0xA);
            u104 = (float)t101;
            if (0.0f > (float)t101) {
                u104 = ((float)t101 + 4.2949673e+09f);
            }
            FUN_8c0b1288(((((struct o1C_int *)0x8C900104)->v)), (u99 * 26.0f), (u104 * 26.0f), -4.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o1C_int *)0x8C900104)->v)));
            t95 = (t95 + 0x1);
            if ((unsigned int)(t94 + t91) <= (unsigned int)t95) {
                break;
            }
        }
        t115 = t95;
    } else {
        t114 = t90;
    }
    t117 = (((struct o10C_int *)(a4))->v);
    if ((unsigned int)(t117 + t115) > (unsigned int)t115) {
        t118 = t115;
        for (;;) {
            t119 = FUN_8c013e94(t118, 0xA);
            u122 = (float)t119;
            if (0.0f > (float)t119) {
                u122 = ((float)t119 + 4.2949673e+09f);
            }
            t124 = FUN_8c013d48(t118, 0xA);
            u127 = (float)t124;
            if (0.0f > (float)t124) {
                u127 = ((float)t124 + 4.2949673e+09f);
            }
            FUN_8c0b1288(((((struct o20_int *)0x8C900104)->v)), (u122 * 26.0f), (u127 * 26.0f), -4.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o20_int *)0x8C900104)->v)));
            t118 = (t118 + 0x1);
            if ((unsigned int)(t117 + t115) <= (unsigned int)t118) {
                break;
            }
        }
    } else {
        t316 = t114;
    }
    t140 = (((struct o6C_int *)(a4))->v);
    t337 = t316;
    if (t140 == 1) {
    } else {
        if (t140 != 2) {
        } else {
            t142 = *(int *)(((a4 + 0x74) + (((((struct o70_int *)(a4))->v)) << 2)));
            t143 = FUN_8c013e94(t142, 0xA);
            u146 = (float)t143;
            if (0.0f > (float)t143) {
                u146 = ((float)t143 + 4.2949673e+09f);
            }
            u148 = (u146 * 26.0f);
            t149 = FUN_8c013d48(t142, 0xA);
            u152 = (float)t149;
            if (0.0f > (float)t149) {
                u152 = ((float)t149 + 4.2949673e+09f);
            }
            u154 = (u152 * 26.0f);
            FUN_8c0c78fc(0xFF00006E, 0x0, (u148 + 336.0f), (u154 + 124.0f), ((u148 + 336.0f) + 22.0f), ((u154 + 124.0f) + 22.0f), -1.0f);
            t156 = (((struct o70_int *)(a4))->v);
            t157 = *(int *)(((a4 + 0x74) + (t156 << 2)));
            if ((unsigned int)0x22 <= (unsigned int)t157) {
                t158 = *(int *)(((a4 + 0x8C) + (t156 << 2)));
                t159 = *(int *)(((a4 + 0x100) + (t156 << 2)));
                if ((unsigned int)((t158 + 0x22) + t159) > (unsigned int)t157) {
                    if ((*(int *)(((a4 + 0x118) + (t156 << 2)))) != t157) {
                        t316 = 0x118;
                        t338 = ((t158 + 0x22) + t159);
                    } else {
                        FUN_8c0c1d70(0x1);
                        t164 = FUN_8c0c1bec((a4 + 0xA0), 0.75f);
                        t165 = FUN_8c013ca8(t164, 0x2);
                        FUN_8c0c1790((0x1D0 - t165), 0x30, (a4 + 0xA0), 0xFF000000, -2.0f, 0.75f);
                        t167 = FUN_8c0c1bec((a4 + 0xC0), 0.75f);
                        t168 = FUN_8c013ca8(t167, 0x2);
                        FUN_8c0c1790((0x1D0 - t168), 0x4C, (a4 + 0xC0), 0xFF000000, -2.0f, 0.75f);
                        t170 = FUN_8c0c1bec((a4 + 0xE0), 0.75f);
                        t171 = FUN_8c013ca8(t170, 0x2);
                        FUN_8c0c1790((0x1D0 - t171), 0x64, (a4 + 0xE0), 0xFF000000, -2.0f, 0.75f);
                    }
                } else {
                    if ((unsigned int)(((((struct o10C_int *)(a4))->v)) + ((t158 + 0x22) + t159)) <= (unsigned int)t157) {
                        t316 = 0x100;
                        t338 = ((t158 + 0x22) + t159);
                    } else {
                        FUN_8c0c1d70(0x1);
                        t184 = FUN_8c0c1bec(((((struct o100_int *)(((((struct o8_int *)0x8C900004)->v))))->v)), 0.75f);
                        t185 = FUN_8c013ca8(t184, 0x2);
                        FUN_8c0c1790((0x1D0 - t185), 0x30, ((((struct o100_int *)(((((struct o8_int *)0x8C900004)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
                        t191 = FUN_8c0c1bec(((((struct o104_int *)(((((struct o8_int *)0x8C900004)->v))))->v)), 0.75f);
                        t192 = FUN_8c013ca8(t191, 0x2);
                        FUN_8c0c1790((0x1D0 - t192), 0x4C, ((((struct o104_int *)(((((struct o8_int *)0x8C900004)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
                        if ((*(int *)0x8C1CA320) != 1) {
                            if ((*(int *)0x8C2EB97C) == 0) {
                                t199 = *(int *)0x8C2FCA18;
                                u202 = (float)t199;
                                if (0.0f > (float)t199) {
                                    u202 = ((float)t199 + 4.2949673e+09f);
                                }
                                FUN_8c02f6f0((int)(u202 / 16.0f), ((int)stk + 8));
                            } else {
                                t205 = *(int *)0x8C2FCA18;
                                u208 = (float)t205;
                                if (0.0f > (float)t205) {
                                    u208 = ((float)t205 + 4.2949673e+09f);
                                }
                                *(int *)((int)stk + 4) = (int)(u208 / 16.0f);
                                *(int *)((int)stk + 0) = 0x8C1CA3D8;
                                t210 = ((int (*)(int, int, int, int, int, int))(game_sprintf))((((int)stk + 0) + 0x8), 0x0, 0x0, 0x0, 0x8C1CA3D8, (int)(u208 / 16.0f));
                            }
                            *(int *)((int)stk + 4) = ((int)stk + 8);
                            t215 = ((((struct o10C_int *)(((((struct o8_int *)0x8C900004)->v))))->v));
                            *(int *)((int)stk + 0) = t215;
                            t216 = ((int (*)(int, int, int, int, int, int))(game_sprintf))((0x110 + ((int)stk + 0)), 0x0, 0x0, 0x0, t215, ((int)stk + 8));
                            t217 = FUN_8c0c1bec((0x108 + ((int)stk + 8)), 0.75f);
                            t218 = FUN_8c013ca8(t217, 0x2);
                            FUN_8c0c1790((0x1D0 - t218), 0x64, (0x108 + ((int)stk + 8)), 0xFF000000, -2.0f, 0.75f);
                        } else {
                            if ((*(int *)0x8C2EB97C) == 0) {
                                t221 = *(int *)0x8C2FCA18;
                                u224 = (float)t221;
                                if (0.0f > (float)t221) {
                                    u224 = ((float)t221 + 4.2949673e+09f);
                                }
                                FUN_8c02f6f0((int)(u224 / 16.0f), ((int)stk + 8));
                            } else {
                                t227 = *(int *)0x8C2FCA18;
                                u230 = (float)t227;
                                if (0.0f > (float)t227) {
                                    u230 = ((float)t227 + 4.2949673e+09f);
                                }
                                *(int *)((int)stk + 4) = (int)(u230 / 16.0f);
                                *(int *)((int)stk + 0) = 0x8C1CA3D8;
                                t232 = ((int (*)(int, int, int, int, int, int))(game_sprintf))((((int)stk + 0) + 0x8), 0x0, 0x0, 0x0, 0x8C1CA3D8, (int)(u230 / 16.0f));
                            }
                            t235 = *(int *)0x8C2FCA18;
                            u238 = (float)t235;
                            if (0.0f > (float)t235) {
                                u238 = ((float)t235 + 4.2949673e+09f);
                            }
                            if ((int)(u238 / 16.0f) == 15) {
                                *(int *)((int)stk + 4) = ((int)stk + 8);
                                t242 = ((((struct o110_int *)(((((struct o8_int *)0x8C900004)->v))))->v));
                                *(int *)((int)stk + 0) = t242;
                                t243 = ((int (*)(int, int, int, int, int, int))(game_sprintf))((0x110 + ((int)stk + 0)), 0x0, 0x0, 0x0, t242, ((int)stk + 8));
                            } else {
                                *(int *)((int)stk + 4) = ((int)stk + 8);
                                t246 = ((((struct o108_int *)(((((struct o8_int *)0x8C900004)->v))))->v));
                                *(int *)((int)stk + 0) = t246;
                                t247 = ((int (*)(int, int, int, int, int, int))(game_sprintf))((0x110 + ((int)stk + 0)), 0x0, 0x0, 0x0, t246, ((int)stk + 8));
                            }
                            t250 = FUN_8c0c1bec((0x108 + ((int)stk + 8)), 0.75f);
                            t251 = FUN_8c013ca8(t250, 0x2);
                            FUN_8c0c1790((0x1D0 - t251), 0x64, (0x108 + ((int)stk + 8)), 0xFF000000, -2.0f, 0.75f);
                        }
                    }
                }
            } else {
                if ((unsigned char)(*(signed char *)((0x8C1106AE + (((((t156 << 2) << 2) + t156) << 1) + t157)))) != 1) {
                    t316 = t156;
                } else {
                    FUN_8c0c1d70(0x1);
                    t274 = FUN_8c0c1bec((*(int *)((((((struct o0_int *)0x8C900004)->v)) + ((((((t156 << 2) << 2) + t156) << 1) + t157) << 2)))), 0.75f);
                    t275 = FUN_8c013ca8(t274, 0x2);
                    FUN_8c0c1790((0x1D0 - t275), 0x30, (*(int *)((((((struct o0_int *)0x8C900004)->v)) + ((((((t156 << 2) << 2) + t156) << 1) + t157) << 2)))), 0xFF000000, -2.0f, 0.75f);
                    t282 = FUN_8c0c1bec((*(int *)((((((struct o4_int *)0x8C900004)->v)) + (((((((t156 << 2) << 2) + t156) << 1) + t157) << 2) << 1)))), 0.75f);
                    t283 = FUN_8c013ca8(t282, 0x2);
                    FUN_8c0c1790((0x1D0 - t283), 0x4C, (*(int *)((((((struct o4_int *)0x8C900004)->v)) + (((((((t156 << 2) << 2) + t156) << 1) + t157) << 2) << 1)))), 0xFF000000, -2.0f, 0.75f);
                    t289 = FUN_8c0c1bec((*(int *)(((((((struct o4_int *)0x8C900004)->v)) + (((((((t156 << 2) << 2) + t156) << 1) + t157) << 2) << 1)) + 0x4))), 0.75f);
                    t290 = FUN_8c013ca8(t289, 0x2);
                    FUN_8c0c1790((0x1D0 - t290), 0x64, (*(int *)(((((((struct o4_int *)0x8C900004)->v)) + (((((((t156 << 2) << 2) + t156) << 1) + t157) << 2) << 1)) + 0x4))), 0xFF000000, -2.0f, 0.75f);
                }
            }
        }
        t337 = t316;
    }
    t336 = (((struct o8_int *)0x8C2C78E0)->v);
    t335 = (((struct o4_int *)0x8C2C78E0)->v);
    *(unsigned int *)(((int)stk + 336)) = t336;
    t333 = (((struct o0_int *)0x8C2C78E0)->v);
    (((struct o14C_uint *)(((int)stk + 8)))->v) = t335;
    (((struct o150_uint *)(((int)stk + 8)))->v) = t333;
    t334 = (0x150 + ((int)stk + 8));
    t339 = 0x0;
    t340 = 0x0;
    for (;;) {
        u343 = (float)t340;
        if (0.0f > (float)t340) {
            u343 = ((float)t340 + 4.2949673e+09f);
        }
        u346 = (u343 * 144.0f);
        if ((((((struct o98_int *)(a4))->v)) == 0) && (t347 = (((struct o110_int *)(a4))->v), t347 != 0)) {
            t352 = t334;
            t353 = t335;
            t354 = t336;
            t355 = t337;
            t356 = t338;
        } else {
            t337 = 0xFF787878;
            t335 = (*(int *)((t339 + 0x8C180EA4)));
            t338 = 0x0;
            FUN_8c0c78fc(t337, t338, 32.0f, (u346 + 32.0f), (32.0f + (float)(*(int *)((t339 + 0x8C180E98)))), ((u346 + 32.0f) + (float)t335), -1.0f);
        }
        t334 = t352;
        t335 = t353;
        t336 = t354;
        t337 = t355;
        t338 = t356;
        t337 = (*(int *)((t339 + (0x148 + ((int)stk + 8)))));
        if (t337 != 0) {
            njSetTexture(t337);
            t337 = 0x0;
            FUN_8c280c60(t337);
            t338 = 0x80000060;
            t337 = 0xFFFFFFFF;
            t335 = (*(int *)((t339 + 0x8C180EA4)));
            FUN_8c0c78fc(t337, t338, 32.0f, (u346 + 32.0f), (32.0f + (float)(*(int *)((t339 + 0x8C180E98)))), ((u346 + 32.0f) + (float)t335), -2.0f);
        } else {
            t365 = t334;
            t366 = t335;
            t367 = t336;
            t368 = t337;
            t369 = t338;
        }
        t334 = t365;
        t340 = (t340 + 0x1);
        t335 = t366;
        t336 = t367;
        t337 = t368;
        t338 = t369;
        t339 = (t339 + 0x4);
        if ((unsigned int)0x3 <= (unsigned int)t340) {
            break;
        }
    }
    FUN_8c0b0910(0x0);
    t415 = 0;
    if (((((struct o98_int *)(a4))->v)) != 0) {
        t415 = 1;
    } else {
        t375 = (((struct o70_int *)(a4))->v);
        if ((unsigned int)(*(int *)(((a4 + 0x80) + (t375 << 2)))) > (unsigned int)(*(int *)(((a4 + 0x74) + (t375 << 2))))) {
            t409 = _jtActionGet(0xD);
            if (t409 == 0) {
                t415 = 1;
            }
        } else {
            if (((((struct oA918_int *)((*(int *)0x8C2FE780)))->v)) == 1) {
                t415 = 1;
            } else {
                t384 = (((struct o4_int *)0x8C1CA378)->v);
                (((struct oF8_uint *)(((int)stk + 8)))->v) = ((((struct o0_int *)0x8C1CA378)->v));
                *(unsigned int *)(((0xF8 + ((int)stk + 8)) + 0x4)) = t384;
                t386 = (((struct oC_int *)0x8C1CA378)->v);
                *(unsigned int *)(((0xF8 + ((int)stk + 8)) + 0x8)) = ((((struct o8_int *)0x8C1CA378)->v));
                *(unsigned int *)(((0xF8 + ((int)stk + 8)) + 0xC)) = t386;
                t388 = (((struct o14_int *)0x8C1CA378)->v);
                (((struct oD8_uint *)(((int)stk + 8)))->v) = ((((struct o10_int *)0x8C1CA378)->v));
                *(unsigned int *)(((0xD8 + ((int)stk + 8)) + 0x4)) = t388;
                t390 = (((struct o1C_int *)0x8C1CA378)->v);
                *(unsigned int *)(((0xD8 + ((int)stk + 8)) + 0x8)) = ((((struct o18_int *)0x8C1CA378)->v));
                *(unsigned int *)(((0xD8 + ((int)stk + 8)) + 0xC)) = t390;
                t392 = (((struct o24_int *)0x8C1CA378)->v);
                *(unsigned int *)(((0xD8 + ((int)stk + 8)) + 0x10)) = ((((struct o20_int *)0x8C1CA378)->v));
                *(unsigned int *)(((0xD8 + ((int)stk + 8)) + 0x14)) = t392;
                t394 = (((struct o2C_int *)0x8C1CA378)->v);
                *(unsigned int *)(((0xD8 + ((int)stk + 8)) + 0x18)) = ((((struct o28_int *)0x8C1CA378)->v));
                *(unsigned int *)(((0xD8 + ((int)stk + 8)) + 0x1C)) = t394;
                (((struct oC8_uint *)(((int)stk + 8)))->v) = (0xD8 + ((int)stk + 8));
                (((struct oCC_uint *)(((int)stk + 8)))->v) = (0xF8 + ((int)stk + 8));
                (((struct oD0_uint *)(((int)stk + 8)))->v) = 0x0;
                njDrawPolygon2D((0xC8 + ((int)stk + 8)), 0x4, 0x60, (0xF8 + ((int)stk + 8)), -1.0f);
                t398 = ((((struct oF8_int *)(((((struct o8_int *)0x8C900004)->v))))->v));
                *(int *)((int)stk + 4) = t398;
                t399 = ((int (*)(int, int, int, int, int))(game_sprintf))((0x8C + ((int)stk + 4)), 0x0, 0x0, 0x0, t398);
                t400 = FUN_8c0c1bd4((0x88 + ((int)stk + 8)));
                FUN_8c0c1760((int)((640.0f - (float)t400) / 2.0f), 0xBE, (0x88 + ((int)stk + 8)), -0.200000003f);
                t404 = ((((struct oFC_int *)(((((struct o8_int *)0x8C900004)->v))))->v));
                *(int *)((int)stk + 4) = t404;
                t405 = ((int (*)(int, int, int, int, int))(game_sprintf))((0x8C + ((int)stk + 4)), 0x0, 0x0, 0x0, t404);
                t406 = FUN_8c0c1bd4((0x88 + ((int)stk + 8)));
                FUN_8c0c1760((int)((640.0f - (float)t406) / 2.0f), 0xE6, (0x88 + ((int)stk + 8)), -0.200000003f);
                t409 = FUN_8c0b0910(0x4);
            }
        }
    }
    if (t415) {
        t416 = (((struct o110_int *)(a4))->v);
        t444 = t416;
        if (t416 != 0) {
            t418 = (((struct o34_int *)0x8C1CA378)->v);
            (((struct o78_uint *)(((int)stk + 8)))->v) = ((((struct o30_int *)0x8C1CA378)->v));
            *(unsigned int *)(((((int)stk + 8) + 0x78) + 0x4)) = t418;
            t420 = (((struct o3C_int *)0x8C1CA378)->v);
            *(unsigned int *)(((((int)stk + 8) + 0x78) + 0x8)) = ((((struct o38_int *)0x8C1CA378)->v));
            *(unsigned int *)(((((int)stk + 8) + 0x78) + 0xC)) = t420;
            t422 = (((struct o4_int *)0x8C1CA3B8)->v);
            (((struct o58_uint *)(((int)stk + 8)))->v) = ((((struct o0_int *)0x8C1CA3B8)->v));
            *(unsigned int *)(((((int)stk + 8) + 0x58) + 0x4)) = t422;
            t424 = (((struct oC_int *)0x8C1CA3B8)->v);
            *(unsigned int *)(((((int)stk + 8) + 0x58) + 0x8)) = ((((struct o8_int *)0x8C1CA3B8)->v));
            *(unsigned int *)(((((int)stk + 8) + 0x58) + 0xC)) = t424;
            t426 = (((struct o14_int *)0x8C1CA3B8)->v);
            *(unsigned int *)(((((int)stk + 8) + 0x58) + 0x10)) = ((((struct o10_int *)0x8C1CA3B8)->v));
            *(unsigned int *)(((((int)stk + 8) + 0x58) + 0x14)) = t426;
            t428 = (((struct o1C_int *)0x8C1CA3B8)->v);
            *(unsigned int *)(((((int)stk + 8) + 0x58) + 0x18)) = ((((struct o18_int *)0x8C1CA3B8)->v));
            *(unsigned int *)(((((int)stk + 8) + 0x58) + 0x1C)) = t428;
            (((struct o48_uint *)(((int)stk + 8)))->v) = (((int)stk + 8) + 0x58);
            (((struct o4C_uint *)(((int)stk + 8)))->v) = (((int)stk + 8) + 0x78);
            (((struct o50_uint *)(((int)stk + 8)))->v) = 0x0;
            njDrawPolygon2D((((int)stk + 8) + 0x48), 0x4, 0x60, (((int)stk + 8) + 0x78), -1.0f);
            t432 = ((((struct o114_int *)(((((struct o8_int *)0x8C900004)->v))))->v));
            *(int *)((int)stk + 4) = t432;
            t433 = ((int (*)(int, int, int, int, int, int, int))(game_sprintf))((((int)stk + 4) + 0xC), 0x0, 0x0, 0x0, t432, *(int *)((int)stk + 4 + 4), *(int *)((int)stk + 4 + 8));
            t434 = FUN_8c0c1bd4((((int)stk + 8) + 0x8));
            FUN_8c0c1760((int)((640.0f - (float)t434) / 2.0f), 0xD2, (((int)stk + 8) + 0x8), -0.200000003f);
            return (FUN_8c0b0910(0x2));
        }
    } else {
        return t409;
    }
    return t444;
}

int FUN_8c068124(int a4)
{
    int stk[5];
    register int t54;
    register int t120;
    register int t299;
    register int t315;
    register int t63;
    register int t118;
    register int t119;
    register int t18;
    register int t151;
    register int t227;
    register int t256;
    register int t275;
    register int t300;
    register int t306;
    register int t314;
    register int t60;
    register int t57;
    register int t97;
    register int t114;
    register int t152;
    register float u244;
    register float u245;
    register float u247;
    register float u248;
    register float u250;
    register float u251;
    register float u277;
    register float u303;
    register float u305;
    register float u309;
    register float u311;
    register float u318;
    register float u320;
    register int t1;
    register int t3;
    register int t124;
    register int t125;
    register int t144;
    register int t145;
    register int t153;
    register int t160;
    register int t167;
    register int t312;
    register int t321;
    register int t349;

    t1 = (((struct o4_int *)0x8C1B61F8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1B61F8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B61F8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1B61F8)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0x8C1B61F8)->v));
    FUN_8c27c894(((int)stk + 0));
    FUN_8c0b1288(((((struct o8_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32767.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C90000C)->v)));
    FUN_8c0b1288(((((struct o24_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32766.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o24_int *)0x8C90000C)->v)));
    FUN_8c0b1288(((((struct o20_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32763.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o20_int *)0x8C9000C0)->v)));
    t18 = (((struct oC8_int *)(a4))->v);
    t60 = 0x0;
    if ((int)t18 > (int)0x6) {
    } else {
        t57 = 0x0;
        if ((int)t18 >= 0) {
            switch ((t18 << 2)) {
                case 0:
                {
                    if (((((struct o7C_int *)(a4))->v)) == 0) {
                        t54 = ((((struct o70_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    } else {
                        t54 = ((((struct o6C_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    }
                }
                    break;
                case 4:
                {
                    t54 = ((((struct o74_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
                    break;
                case 8:
                {
                    if (((((struct o7C_int *)(a4))->v)) == 0) {
                        t54 = ((((struct o84_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    } else {
                        t54 = ((((struct o80_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    }
                }
                    break;
                case 12:
                {
                    t54 = ((((struct o88_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
                    break;
                case 16:
                {
                    if (((((struct o7C_int *)(a4))->v)) == 0) {
                        t54 = ((((struct o8C_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    } else {
                        t54 = ((((struct o90_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    }
                }
                    break;
                case 20:
                {
                    t54 = ((((struct o94_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
                    break;
                default:
                {
                    t54 = ((((struct o44_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
                    break;
            }
            t57 = t54;
        }
        t60 = t57;
    }
    t63 = (((struct o6C_int *)(a4))->v);
    if (t63 != 1) {
        if (t63 != 2) {
            if (t63 != 3) {
                t120 = t60;
                if (t63 != 4) {
                } else {
                    t120 = ((((struct o88_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
            } else {
                if (((((struct o7C_int *)(a4))->v)) == 0) {
                    t120 = ((((struct o84_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                } else {
                    t120 = ((((struct o80_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                }
            }
            t118 = 0x0;
            t119 = 0x0;
        } else {
            if (((((struct o7C_int *)(a4))->v)) == 0) {
                t120 = ((((struct o7C_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
            } else {
                t120 = ((((struct o78_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
            }
            t97 = (((struct o0_int *)0x8C90000C)->v);
            t118 = ((((struct oA0_int *)(t97))->v));
            t119 = ((((struct o98_int *)(t97))->v));
        }
    } else {
        if (((((struct o7C_int *)(a4))->v)) == 0) {
            t120 = ((((struct o70_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
        } else {
            t120 = ((((struct o6C_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
        }
        t114 = (((struct o0_int *)0x8C90000C)->v);
        t118 = ((((struct o9C_int *)(t114))->v));
        t119 = ((((struct o98_int *)(t114))->v));
    }
    FUN_8c0c1d70(0x0);
    if (t120 != 0) {
        t124 = FUN_8c0c1bd4(t120);
        t125 = FUN_8c013ca8(t124, 0x2);
        FUN_8c0c1760((0x170 - t125), 0x22, t120, -2.0f);
    }
    if (((((struct oC4_int *)(a4))->v)) != 0) {
    } else {
        FUN_8c0b1288(((((struct o28_int *)0x8C90000C)->v)), 0.0f, 0.0f, -3.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o28_int *)0x8C90000C)->v)));
        FUN_8c0c1d70(0x1);
        if (t119 != 0) {
            FUN_8c0c1790(0x32, 0x4A, t119, 0xFFF0F0F0, -2.0f, 0.75f);
        }
        if (t118 != 0) {
            FUN_8c0c1790(0x140, 0x4A, t118, 0xFFF0F0F0, -2.0f, 0.699999988f);
        }
        if (((((struct o6C_int *)(a4))->v)) == 2) {
            t144 = FUN_8c0c1bec(((((struct oAC_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0.75f);
            t145 = FUN_8c013ca8(t144, 0x2);
            FUN_8c0c1790((0x140 - t145), 0x128, ((((struct oAC_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
        } else {
            t151 = FUN_8c0c1bec(((((struct oA4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0.75f);
            t152 = *(int *)0x8C2EB97C;
            if (t152 == 2) {
                t153 = FUN_8c013ca8(t151, 0x2);
                FUN_8c0c1790((0xB8 - t153), 0x128, ((((struct oA4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
                FUN_8c0c1790(0x141, 0x128, ((((struct oA8_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.699999988f);
            } else {
                if (t152 == 3) {
                    t160 = FUN_8c013ca8(t151, 0x2);
                    FUN_8c0c1790((int)(199.0f - (float)t160), 0x128, ((((struct oA4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
                    FUN_8c0c1790(0x178, 0x128, ((((struct oA8_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.699999988f);
                } else {
                    t167 = FUN_8c013ca8(t151, 0x2);
                    FUN_8c0c1790((0xB8 - t167), 0x128, ((((struct oA4_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.75f);
                    FUN_8c0c1790(0x150, 0x128, ((((struct oA8_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFF000000, -2.0f, 0.699999988f);
                }
            }
        }
    }
    if (((((struct o7C_int *)(a4))->v)) == 0) {
        if (((((struct oC8_int *)(a4))->v)) == 4) {
            FUN_8c0b1288(((((struct o10_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o10_int *)0x8C9000C0)->v)));
        } else {
            if (((((struct o6C_int *)(a4))->v)) != 0) {
                FUN_8c0b1288(((((struct oC_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct oC_int *)0x8C9000C0)->v)));
            } else {
                FUN_8c0b1288(((((struct o8_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C9000C0)->v)));
            }
        }
    } else {
        if (((((struct oC8_int *)(a4))->v)) == 4) {
            FUN_8c0b1288(((((struct o1C_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o1C_int *)0x8C9000C0)->v)));
        } else {
            if (((((struct o6C_int *)(a4))->v)) != 0) {
                FUN_8c0b1288(((((struct o18_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o18_int *)0x8C9000C0)->v)));
            } else {
                FUN_8c0b1288(((((struct o14_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o14_int *)0x8C9000C0)->v)));
            }
        }
    }
    t227 = (((struct oCC_int *)(a4))->v);
    if ((int)t227 <= (int)0x5) {
        if ((int)t227 >= (int)0x1) {
            switch (((t227 - 0x1) << 2)) {
                case 0:
                {
                }
                    break;
                case 4:
                {
                    FUN_8c0b12a8(((((struct o0_int *)0x8C900068)->v)), 0xFF00DC00);
                    FUN_8c0b1288(((((struct o0_int *)0x8C900068)->v)), ((((struct oD0_float *)(a4))->v)), ((((struct oD4_float *)(a4))->v)), -32764.0f);
                    FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900068)->v)));
                }
                    break;
                case 8:
                {
                    FUN_8c0b12a8(((((struct o4_int *)0x8C900068)->v)), 0xFF00DC00);
                    FUN_8c0b1288(((((struct o4_int *)0x8C900068)->v)), ((((struct oD0_float *)(a4))->v)), ((((struct oD4_float *)(a4))->v)), -32764.0f);
                    FUN_8c0b1234(0x8C1B6178, ((((struct o4_int *)0x8C900068)->v)));
                }
                    break;
                case 12:
                {
                    u244 = (((struct oD4_float *)(a4))->v);
                    u245 = (((struct oD0_float *)(a4))->v);
                    FUN_8c069694(a4, u245, u244, (u245 + 12.0f), (u244 + 12.0f));
                }
                    break;
                default:
                {
                    u247 = (((struct oD4_float *)(a4))->v);
                    u248 = (((struct oD0_float *)(a4))->v);
                    FUN_8c0c78fc(0xFF00DC00, 0x20, u248, u247, (u248 + 56.0f), (u247 + 32.0f), -32764.0f);
                    u250 = (((struct oD4_float *)(a4))->v);
                    u251 = (((struct oD0_float *)(a4))->v);
                    FUN_8c0c78fc(0xFF00006E, 0x0, u251, u250, (u251 + 56.0f), (u250 + 32.0f), -2.0f);
                }
                    break;
            }
        }
    }
    t256 = (((struct o6C_int *)(a4))->v);
    if (t256 != 1) {
        if (t256 == 3) {
            FUN_8c0b1288(((((struct o30_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -2.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o30_int *)0x8C9000C0)->v)));
            FUN_8c0b12a8(((((struct o0_int *)0x8C900068)->v)), 0xFF00DC00);
            FUN_8c0b1288(((((struct o0_int *)0x8C900068)->v)), ((((struct oD0_float *)(a4))->v)), ((((struct oD4_float *)(a4))->v)), -3.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900068)->v)));
            FUN_8c0b12a8(((((struct o0_int *)0x8C900068)->v)), 0xFFFFFFFF);
            FUN_8c0b1288(((((struct o0_int *)0x8C900068)->v)), -298.0f, 0.0f, -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900068)->v)));
        } else {
            if (t256 == 4) {
                t275 = (((struct oC4_int *)(a4))->v);
                u277 = (float)t275;
                if (0.0f > (float)t275) {
                    u277 = ((float)t275 + 4.2949673e+09f);
                }
                FUN_8c0b1288(((((struct o38_int *)0x8C9000C0)->v)), (u277 * 60.0f), 0.0f, -3.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o38_int *)0x8C9000C0)->v)));
                FUN_8c0b12a8(((((struct o0_int *)0x8C900068)->v)), 0xFFFFFFFF);
                FUN_8c0b1288(((((struct o0_int *)0x8C900068)->v)), -231.0f, 0.0f, -32764.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900068)->v)));
                FUN_8c0b1288(((((struct o34_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32762.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct o34_int *)0x8C9000C0)->v)));
            }
        }
    } else {
        t299 = 0x0;
        for (;;) {
            t300 = FUN_8c013e94(t299, 0x19);
            u303 = (float)t300;
            if (0.0f > (float)t300) {
                u303 = ((float)t300 + 4.2949673e+09f);
            }
            u305 = (u303 * 13.0f);
            t306 = FUN_8c013d48(t299, 0x19);
            u309 = (float)t306;
            if (0.0f > (float)t306) {
                u309 = ((float)t306 + 4.2949673e+09f);
            }
            u311 = (u309 * 13.0f);
            t312 = FUN_8c06961c(t299);
            FUN_8c0c78fc(t312, 0x20, (u305 + 64.0f), (u311 + 376.0f), ((u305 + 64.0f) + 12.0f), ((u311 + 376.0f) + 12.0f), -3.0f);
            t299 = (t299 + 0x1);
            if ((unsigned int)0x7D <= (unsigned int)t299) {
                break;
            }
        }
        t314 = 0x0;
        t315 = 0x0;
        for (;;) {
            u318 = (float)t315;
            if (0.0f > (float)t315) {
                u318 = ((float)t315 + 4.2949673e+09f);
            }
            u320 = (u318 * 13.0f);
            t321 = FUN_8c06961c((0x7C - t314));
            FUN_8c0c78fc(t321, 0x20, 389.0f, (u320 + 376.0f), (389.0f + 12.0f), ((u320 + 376.0f) + 12.0f), -3.0f);
            t315 = (t315 + 0x1);
            t314 = (t314 + 0x1F);
            if ((unsigned int)0x5 <= (unsigned int)t315) {
                break;
            }
        }
        FUN_8c0c78fc(0xFF00006E, 0x20, 432.0f, 389.0f, 470.0f, 427.0f, -3.0f);
        FUN_8c0c78fc(((((struct oC0_int *)(a4))->v)), 0x20, 433.0f, 390.0f, 469.0f, 426.0f, -2.0f);
        FUN_8c0b12a8(((((struct o0_int *)0x8C900068)->v)), 0xFFFFFFFF);
        FUN_8c0b1288(((((struct o0_int *)0x8C900068)->v)), -432.0f, 0.0f, -32764.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900068)->v)));
    }
    if (((((struct o6C_int *)(a4))->v)) == 0) {
        FUN_8c0b1288(((((struct o0_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32765.0f);
        return (FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C9000C0)->v))));
    } else {
        FUN_8c0b1288(((((struct o4_int *)0x8C9000C0)->v)), 0.0f, 0.0f, -32765.0f);
        return (FUN_8c0b1234(0x8C1B6178, ((((struct o4_int *)0x8C9000C0)->v))));
    }
    return t349;
}

int player_ground_control(int a4, int a5)
{

    register int v0_0;
    register int v0_2;
    register int v0_1;
    register float w0_0;
    register float w0_1;
    register int v0_3;
    register int v0_4;
    register float w0_2;
    register int v0_5;
    v0_1 = a4;
    v0_3 = a5;
    v0_2 = (pad_analog_amount((*(int *)((v0_1 + 0x18))))) > 0.0500000007f;
    v0_0 = (v0_1);
    v0_1 = (v0_3);
    if (v0_2) goto L_8C06C266;
    if ((((((struct o200_int *)(v0_0))->v)) == 0)) goto L_8C06C6A8;
    FUN_8c06c200(v0_0);
    if ((((((struct o5AC_int *)(v0_0))->v)) != 0)) goto L_8C06C68E;
    L_8C06C83A:;
    w0_1 = (((struct oE0_float *)(v0_0))->v);
    w0_0 = (w0_1);
    if ((!(w0_1 > 0.0f))) goto L_8C06C86E;
    v0_2 = ((v0_0 + 0xDC));
    if ((!(((((struct oDC_float *)(v0_0))->v)) > w0_0))) goto L_8C06C856;
    *(float *)((v0_2 + 0x0)) = w0_0;
    L_8C06C856:;
    w0_1 = (((struct oE0_float *)(v0_0))->v);
    v0_2 = ((v0_0 + 0xDC));
    w0_0 = ((-w0_1));
    if ((!((-w0_1) > ((((struct oDC_float *)(v0_0))->v))))) goto L_8C06C86E;
    *(float *)((v0_2 + 0x0)) = w0_0;
    L_8C06C86E:;
    v0_1 = (int_list_contains(((((struct o178_int *)(v0_0))->v)), 0x8C10E8E0)) == 0;
    if (v0_1) goto L_8C06C902;
    if (((int)((((struct o180_int *)(v0_0))->v)) < 0)) goto L_8C06C8D4;
    w0_1 = (((struct o68_float *)(((((struct o88_int *)(v0_0))->v))))->v);
    v0_2 = ((v0_0 + 0xDC));
    w0_0 = (w0_1);
    if ((!(((((struct oDC_float *)(v0_0))->v)) > w0_1))) goto L_8C06C89C;
    *(float *)((v0_2 + 0x0)) = w0_0;
    L_8C06C89C:;
    w0_1 = (((struct o68_float *)(((((struct o88_int *)(v0_0))->v))))->v);
    w0_2 = (((struct oDC_float *)(v0_0))->v);
    v0_2 = ((v0_0 + 0xDC));
    w0_0 = (w0_2);
    w0_0 = ((-w0_1));
    if ((!((-w0_1) > w0_2))) goto L_8C06C902;
    *(float *)((v0_2 + 0x0)) = w0_0;
    L_8C06C902:;
    v0_1 = (((struct o20C_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if (!((v0_1 == 0))) goto L_8C06CAD4;
    v0_1 = (int_list_contains(((((struct o178_int *)(v0_0))->v)), 0x8C10EBD4)) == 0;
    if (v0_1) goto L_8C06C9AC;
    v0_1 = (((struct o8C_int *)(v0_0))->v);
    v0_3 = (v0_1);
    if ((!(((((struct o90_float *)(v0_1))->v)) > ((((struct oDC_float *)(v0_0))->v))))) goto L_8C06C980;
    (((struct o168_uint *)(v0_0))->v) = (FUN_8c0b2f70(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v)), ((((struct o94_int *)(v0_3))->v))));
    v0_2 = (0x168);
    goto L_8C06CAD4;
    L_8C06CAD4:;
    return v0_2;
    L_8C06C980:;
    (((struct o168_uint *)(v0_0))->v) = (FUN_8c0b2f70(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v)), ((((struct o98_int *)(v0_3))->v))));
    v0_2 = (0x168);
    goto L_8C06CAD4;
    L_8C06C9AC:;
    w0_1 = pad_analog_amount((*(int *)((v0_0 + 0x18))));
    v0_2 = (0x8C06C9EC);
    w0_0 = (w0_1);
    w0_0 = (0.5f);
    if ((0.5f > w0_1)) goto L_8C06C9BE;
    goto L_8C06CAD4;
    L_8C06C9BE:;
    v0_3 = (((struct o184_int *)(v0_0))->v);
    v0_4 = (((struct o8C_int *)(v0_0))->v);
    v0_2 = (v0_4);
    v0_1 = (v0_3);
    if (((int)v0_3 > (int)((((struct o78_int *)(v0_4))->v)))) goto L_8C06C9DA;
    v0_3 = (((struct o88_int *)(v0_2))->v);
    v0_2 = ((-v0_3));
    if (((int)(-v0_3) <= (int)v0_1)) goto L_8C06CAD4;
    L_8C06C9DA:;
    v0_3 = (((struct o184_int *)(v0_0))->v);
    v0_2 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C06C9FC;
    v0_3 = ((-v0_1));
    L_8C06C9FE:;
    if (((int)0x18E3 <= (int)v0_3)) goto L_8C06CA3C;
    if ((((((struct o108_int *)(v0_0))->v)) == 0)) goto L_8C06CA28;
    if (((int)v0_2 >= 0)) goto L_8C06CA12;
    v0_1 = ((-v0_1));
    L_8C06CA12:;
    v0_1 = ((FUN_8c013ca8(v0_1, 0x9)));
    L_8C06CA4E:;
    v0_2 = (int)(FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v)))) >= 0;
    if (v0_2) goto L_8C06CA80;
    v0_2 = ((-(FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v))))));
    L_8C06CA8C:;
    if (((int)0x6000 < (int)v0_2)) goto L_8C06CABC;
    (((struct o168_uint *)(v0_0))->v) = (FUN_8c0b2f70(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v)), v0_1));
    v0_2 = (0x168);
    goto L_8C06CAD4;
    L_8C06CABC:;
    (((struct o168_uint *)(v0_0))->v) = (FUN_8c0b2f70(((((struct o168_int *)(v0_0))->v)), (((((struct o188_int *)(v0_0))->v)) + 0x8000), v0_1));
    v0_2 = (0x168);
    goto L_8C06CAD4;
    L_8C06CA80:;
    v0_2 = ((FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v)))));
    goto L_8C06CA8C;
    L_8C06CA28:;
    if (((int)v0_2 >= 0)) goto L_8C06CA2E;
    v0_1 = ((-v0_1));
    L_8C06CA2E:;
    v0_1 = ((FUN_8c013ca8(v0_1, 0x5)));
    goto L_8C06CA4E;
    L_8C06CA3C:;
    if ((((((struct o108_int *)(v0_0))->v)) == 0)) goto L_8C06CA4C;
    v0_1 = (0x5B);
    goto L_8C06CA4E;
    L_8C06CA4C:;
    v0_1 = (0x38E);
    goto L_8C06CA4E;
    L_8C06C9FC:;
    v0_3 = (v0_1);
    goto L_8C06C9FE;
    L_8C06C8D4:;
    w0_1 = (((struct o6C_float *)(((((struct o88_int *)(v0_0))->v))))->v);
    v0_2 = ((v0_0 + 0xDC));
    w0_0 = (w0_1);
    if ((!(((((struct oDC_float *)(v0_0))->v)) > w0_1))) goto L_8C06C8EA;
    *(float *)((v0_2 + 0x0)) = w0_0;
    L_8C06C8EA:;
    w0_1 = (((struct o6C_float *)(((((struct o88_int *)(v0_0))->v))))->v);
    w0_2 = (((struct oDC_float *)(v0_0))->v);
    v0_2 = ((v0_0 + 0xDC));
    w0_0 = (w0_2);
    w0_0 = ((-w0_1));
    if ((!((-w0_1) > w0_2))) goto L_8C06C902;
    *(float *)((v0_2 + 0x0)) = w0_0;
    goto L_8C06C902;
    L_8C06C68E:;
    (((struct o200_uint *)(v0_0))->v) = 0x0;
    (((struct o78_uint *)(v0_0))->v) = 0x0;
    goto L_8C06C83A;
    L_8C06C6A8:;
    if ((((((struct o20C_int *)(v0_0))->v)) != 0)) goto L_8C06C730;
    v0_2 = (FUN_8c01a914(v0_0)) == 0;
    if (v0_2) goto L_8C06C6CE;
    if ((((((struct oC_float *)(((((struct o88_int *)(v0_0))->v))))->v)) > ((((struct oDC_float *)(v0_0))->v)))) goto L_8C06C6D6;
    L_8C06C6CE:;
    if ((((((struct o5A4_int *)(v0_0))->v)) == 0)) goto L_8C06C730;
    L_8C06C6D6:;
    (((struct o200_uint *)(v0_0))->v) = 0x1;
    (((struct o204_uint *)(v0_0))->v) = 0x0;
    (((struct o1FC_float *)(v0_0))->v) = ((-((((struct oDC_float *)(v0_0))->v))) / ((((struct o10_float *)(((((struct o88_int *)(v0_0))->v))))->v)));
    (((struct o20C_uint *)(v0_0))->v) = ((((struct o5A4_int *)(v0_0))->v));
    (((struct o78_uint *)(v0_0))->v) = 0xB;
    goto L_8C06C83A;
    L_8C06C730:;
    FUN_8c06caf0(v0_0, v0_1);
    if ((((((struct oDC_float *)(v0_0))->v)) == 0.0f)) goto L_8C06C7E0;
    if ((((((struct o218_int *)(v0_0))->v)) != 0)) goto L_8C06C83A;
    v0_1 = (int_list_contains(((((struct o178_int *)(v0_0))->v)), 0x8C10E8E0)) == 0;
    if (v0_1) goto L_8C06C7D8;
    v0_1 = (int)(FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v)))) >= 0;
    if (v0_1) goto L_8C06C7A4;
    v0_2 = ((-(FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v))))));
    L_8C06C7B0:;
    if (((int)0x4000 <= (int)v0_2)) goto L_8C06C7D0;
    (((struct o78_uint *)(v0_0))->v) = 0xA;
    goto L_8C06C83A;
    L_8C06C7D0:;
    (((struct o78_uint *)(v0_0))->v) = 0x9;
    goto L_8C06C83A;
    L_8C06C7A4:;
    v0_2 = ((FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v)))));
    goto L_8C06C7B0;
    L_8C06C7D8:;
    (((struct o78_uint *)(v0_0))->v) = 0x4;
    goto L_8C06C83A;
    L_8C06C7E0:;
    v0_1 = (FUN_8c01b370(v0_0)) != 0;
    if (v0_1) goto L_8C06C7F2;
    (((struct o5B4_uint *)(v0_0))->v) = (((((struct o5B4_int *)(v0_0))->v)) + 0x1);
    L_8C06C7F2:;
    (((struct o70_uint *)(v0_0))->v) = 0x0;
    v0_1 = (0x0);
    if ((((((struct o218_int *)(v0_0))->v)) != 0)) goto L_8C06C83A;
    v0_4 = (((struct o5B4_int *)(v0_0))->v);
    v0_5 = (((struct o88_int *)(v0_0))->v);
    v0_2 = (v0_5);
    v0_3 = (v0_4);
    if (((unsigned int)(*(int *)((v0_5 + 0x3C))) <= (unsigned int)v0_4)) goto L_8C06C824;
    (((struct o78_uint *)(v0_0))->v) = v0_1;
    goto L_8C06C83A;
    L_8C06C824:;
    if (((unsigned int)((((struct o40_int *)(v0_2))->v)) <= (unsigned int)v0_3)) goto L_8C06C834;
    (((struct o78_uint *)(v0_0))->v) = 0x2;
    goto L_8C06C83A;
    L_8C06C834:;
    (((struct o78_uint *)(v0_0))->v) = 0x3;
    goto L_8C06C83A;
    L_8C06C266:;
    (((struct o20C_uint *)(v0_0))->v) = 0x0;
    if ((((((struct o108_int *)(v0_0))->v)) == 0)) goto L_8C06C328;
    v0_2 = (int_list_contains(((((struct o178_int *)(v0_0))->v)), 0x8C10EBD4)) == 0;
    if (v0_2) goto L_8C06C2E4;
    w0_1 = (((struct oDC_float *)(v0_0))->v);
    w0_0 = (w0_1);
    if ((!(0.0f > w0_1))) goto L_8C06C294;
    w0_0 = ((-w0_0));
    L_8C06C294:;
    v0_2 = (((struct o8C_int *)(v0_0))->v);
    w0_0 = (((((1.0f - (w0_0 / ((((struct o68_float *)(v0_2))->v)))) * ((((struct oB4_float *)(v0_2))->v)))) + ((((struct oB0_float *)(v0_2))->v))));
    L_8C06C3BA:;
    if ((((((struct o200_int *)(v0_0))->v)) == 0)) goto L_8C06C49C;
    v0_1 = (FUN_8c01a89c(v0_0)) != 0;
    if (v0_1) goto L_8C06C3DC;
    if ((((((struct o208_int *)(v0_0))->v)) == 0)) goto L_8C06C420;
    if ((((((struct o5AC_int *)(v0_0))->v)) != 0)) goto L_8C06C420;
    L_8C06C3DC:;
    FUN_8c06c200(v0_0);
    if (!((((((struct o5AC_int *)(v0_0))->v)) != 0))) goto L_8C06C666;
    (((struct o200_uint *)(v0_0))->v) = 0x0;
    (((struct o78_uint *)(v0_0))->v) = 0x0;
    goto L_8C06C666;
    L_8C06C666:;
    (((struct o5B4_uint *)(v0_0))->v) = 0x0;
    goto L_8C06C83A;
    L_8C06C420:;
    (((struct o200_uint *)(v0_0))->v) = 0x0;
    (((struct o208_uint *)(v0_0))->v) = 0x0;
    (((struct o204_uint *)(v0_0))->v) = 0x1;
    (((struct o218_uint *)(v0_0))->v) = 0x0;
    v0_1 = (((struct o78_int *)(v0_0))->v);
    v0_2 = (v0_1);
    if ((v0_1 == 12)) goto L_8C06C458;
    if ((v0_2 == 14)) goto L_8C06C458;
    goto L_8C06C666;
    L_8C06C458:;
    v0_1 = (FUN_8c01a6d0(v0_0)) != 0;
    if (v0_1) goto L_8C06C466;
    goto L_8C06C666;
    L_8C06C466:;
    FUN_8c08ea7c(v0_0);
    (((struct o78_uint *)(v0_0))->v) = 0xF;
    (((struct o3C8_uint *)(v0_0))->v) = 0x3;
    (((struct o218_uint *)(v0_0))->v) = 0x1;
    (((struct o884_uint *)(v0_0))->v) = 0xE;
    goto L_8C06C666;
    L_8C06C49C:;
    v0_2 = (FUN_8c01a89c(v0_0)) == 0;
    if (v0_2) goto L_8C06C4C4;
    if ((((((struct o204_int *)(v0_0))->v)) != 0)) goto L_8C06C4C4;
    player_brake_start(v0_0);
    goto L_8C06C666;
    L_8C06C4C4:;
    v0_2 = FUN_8c0278b4((*(int *)((v0_0 + 0x18))));
    v0_4 = FUN_8c0b304c((((((struct oC4_int *)(((((struct o840_int *)(v0_0))->v))))->v)) - v0_2), ((((struct o168_int *)(v0_0))->v)));
    v0_2 = (v0_4);
    v0_3 = (v0_4);
    if (((int)v0_4 >= 0)) goto L_8C06C4E6;
    v0_2 = ((-v0_2));
    L_8C06C4E6:;
    FUN_8c01a580(v0_0, v0_3, ((float)v0_2 / (float)((((struct o9C_int *)(((((struct o8C_int *)(v0_0))->v))))->v))));
    v0_2 = FUN_8c0278b4((*(int *)((v0_0 + 0x18))));
    (((struct o168_uint *)(v0_0))->v) = (FUN_8c0b2f70(((((struct o168_int *)(v0_0))->v)), (((((struct oC4_int *)(((((struct o840_int *)(v0_0))->v))))->v)) - v0_2), (int)(w0_0 * 1820.0f)));
    v0_2 = (FUN_8c01a89c(v0_0)) != 0;
    if (v0_2) goto L_8C06C538;
    (((struct o204_uint *)(v0_0))->v) = 0x0;
    L_8C06C538:;
    FUN_8c06caf0(v0_0, v0_1);
    if ((((((struct o218_int *)(v0_0))->v)) == 0)) goto L_8C06C54C;
    goto L_8C06C666;
    L_8C06C54C:;
    v0_1 = (int_list_contains(((((struct o178_int *)(v0_0))->v)), 0x8C10E8E0)) == 0;
    if (v0_1) goto L_8C06C5F8;
    v0_1 = (int)(FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v)))) >= 0;
    if (v0_1) goto L_8C06C5C4;
    v0_2 = ((-(FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v))))));
    L_8C06C5D0:;
    if (((int)0x4000 <= (int)v0_2)) goto L_8C06C5F0;
    (((struct o78_uint *)(v0_0))->v) = 0xA;
    goto L_8C06C666;
    L_8C06C5F0:;
    (((struct o78_uint *)(v0_0))->v) = 0x9;
    goto L_8C06C666;
    L_8C06C5C4:;
    v0_2 = ((FUN_8c0b304c(((((struct o168_int *)(v0_0))->v)), ((((struct o188_int *)(v0_0))->v)))));
    goto L_8C06C5D0;
    L_8C06C5F8:;
    v0_1 = (int_list_contains(((((struct o178_int *)(v0_0))->v)), 0x8C10EBDC)) == 0;
    if (v0_1) goto L_8C06C640;
    if ((!(((((struct oDC_float *)(v0_0))->v)) > ((((struct o104_float *)(((((struct o8C_int *)(v0_0))->v))))->v))))) goto L_8C06C640;
    (((struct o78_uint *)(v0_0))->v) = 0x8;
    goto L_8C06C666;
    L_8C06C640:;
    if ((((((struct o108_int *)(v0_0))->v)) == 0)) goto L_8C06C660;
    if ((((((struct o5A4_int *)(v0_0))->v)) != 0)) goto L_8C06C660;
    (((struct o78_uint *)(v0_0))->v) = 0x7;
    goto L_8C06C666;
    L_8C06C660:;
    (((struct o78_uint *)(v0_0))->v) = 0x6;
    goto L_8C06C666;
    L_8C06C2E4:;
    w0_1 = (((struct oDC_float *)(v0_0))->v);
    w0_0 = (w0_1);
    if ((!(0.0f > w0_1))) goto L_8C06C2F4;
    w0_0 = ((-w0_0));
    L_8C06C2F4:;
    v0_2 = (((struct o8C_int *)(v0_0))->v);
    w0_0 = (((((1.0f - (w0_0 / ((((struct o68_float *)(v0_2))->v)))) * ((((struct oA4_float *)(v0_2))->v)))) + ((((struct oA0_float *)(v0_2))->v))));
    goto L_8C06C3BA;
    L_8C06C328:;
    v0_2 = (int_list_contains(((((struct o178_int *)(v0_0))->v)), 0x8C10EBD4)) == 0;
    if (v0_2) goto L_8C06C388;
    w0_1 = (((struct oDC_float *)(v0_0))->v);
    w0_0 = (w0_1);
    if ((!(0.0f > w0_1))) goto L_8C06C348;
    w0_0 = ((-w0_0));
    L_8C06C348:;
    v0_2 = (((struct o8C_int *)(v0_0))->v);
    w0_0 = (((((1.0f - (w0_0 / ((((struct o68_float *)(v0_2))->v)))) * ((((struct oBC_float *)(v0_2))->v)))) + ((((struct oB8_float *)(v0_2))->v))));
    goto L_8C06C3BA;
    L_8C06C388:;
    w0_1 = (((struct oDC_float *)(v0_0))->v);
    w0_0 = (w0_1);
    if ((!(0.0f > w0_1))) goto L_8C06C398;
    w0_0 = ((-w0_0));
    L_8C06C398:;
    v0_2 = (((struct o8C_int *)(v0_0))->v);
    w0_0 = (((((1.0f - (w0_0 / ((((struct o68_float *)(v0_2))->v)))) * ((((struct oAC_float *)(v0_2))->v)))) + ((((struct oA8_float *)(v0_2))->v))));
    goto L_8C06C3BA;
}
