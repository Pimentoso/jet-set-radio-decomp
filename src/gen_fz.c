/* Straight-line functions with calls and guards (batch gen_fz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o114_float { char p[0x114]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o174_int { char p[0x174]; int v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o214_float { char p[0x214]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_short { char p[0x24]; short v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_short { char p[0x26]; short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_short { char p[0x28]; short v; };
struct o28_ushort { char p[0x28]; unsigned short v; };
struct o284_int { char p[0x284]; int v; };
struct o284_uint { char p[0x284]; unsigned int v; };
struct o28C_float { char p[0x28C]; float v; };
struct o28C_int { char p[0x28C]; int v; };
struct o290_int { char p[0x290]; int v; };
struct o2A_ushort { char p[0x2A]; unsigned short v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_ushort { char p[0x2C]; unsigned short v; };
struct o2E_short { char p[0x2E]; short v; };
struct o2E_ushort { char p[0x2E]; unsigned short v; };
struct o30_int { char p[0x30]; int v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o30C_int { char p[0x30C]; int v; };
struct o310_int { char p[0x310]; int v; };
struct o314_float { char p[0x314]; float v; };
struct o318_float { char p[0x318]; float v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3B4_float { char p[0x3B4]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_short { char p[0x40]; short v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o548_uint { char p[0x548]; unsigned int v; };
struct o54C_uint { char p[0x54C]; unsigned int v; };
struct o550_int { char p[0x550]; int v; };
struct o550_uint { char p[0x550]; unsigned int v; };
struct o554_uint { char p[0x554]; unsigned int v; };
struct o55C_int { char p[0x55C]; int v; };
struct o560_int { char p[0x560]; int v; };
struct o564_int { char p[0x564]; int v; };
struct o568_int { char p[0x568]; int v; };
struct o56C_int { char p[0x56C]; int v; };
struct o570_int { char p[0x570]; int v; };
struct o574_int { char p[0x574]; int v; };
struct o578_int { char p[0x578]; int v; };
struct o57C_int { char p[0x57C]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o580_int { char p[0x580]; int v; };
struct o584_int { char p[0x584]; int v; };
struct o588_int { char p[0x588]; int v; };
struct o590_int { char p[0x590]; int v; };
struct o594_int { char p[0x594]; int v; };
struct o59C_float { char p[0x59C]; float v; };
struct o5A0_float { char p[0x5A0]; float v; };
struct o5A8_float { char p[0x5A8]; float v; };
struct o5AC_uint { char p[0x5AC]; unsigned int v; };
struct o5B0_float { char p[0x5B0]; float v; };
struct o5BC_int { char p[0x5BC]; int v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C0_int { char p[0x5C0]; int v; };
struct o5C8_int { char p[0x5C8]; int v; };
struct o5C8_uint { char p[0x5C8]; unsigned int v; };
struct o5CC_int { char p[0x5CC]; int v; };
struct o5D0_float { char p[0x5D0]; float v; };
struct o5D4_float { char p[0x5D4]; float v; };
struct o5D8_float { char p[0x5D8]; float v; };
struct o5DC_float { char p[0x5DC]; float v; };
struct o5E4_int { char p[0x5E4]; int v; };
struct o5E8_int { char p[0x5E8]; int v; };
struct o5EC_int { char p[0x5EC]; int v; };
struct o5F0_int { char p[0x5F0]; int v; };
struct o5F0_uint { char p[0x5F0]; unsigned int v; };
struct o5F4_uint { char p[0x5F4]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o668_int { char p[0x668]; int v; };
struct o668_uint { char p[0x668]; unsigned int v; };
struct o66C_int { char p[0x66C]; int v; };
struct o66C_uint { char p[0x66C]; unsigned int v; };
struct o670_int { char p[0x670]; int v; };
struct o670_uint { char p[0x670]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o864_int { char p[0x864]; int v; };
struct o864_uint { char p[0x864]; unsigned int v; };
struct o868_int { char p[0x868]; int v; };
struct o868_uint { char p[0x868]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
int FUN_8c013ca8(int, int);
int FUN_8c01b370(int);
int FUN_8c0208d0(int);
int FUN_8c02f6f0(int, int);
int player_anim_single(int);
int player_anim_coast(int);
int player_anim_car_grab(int);
int FUN_8c0401a4(int);
int player_anim_skate_lean(int);
int player_anim_skate(int);
int FUN_8c040890(int);
int FUN_8c040a30(int);
int player_anim_clip_start(int);
int FUN_8c040c18(int);
int FUN_8c05d408(int);
int FUN_8c05d474(int);
int FUN_8c05d4c4(int);
int FUN_8c063fa8(int, int);
int FUN_8c064ba8(int);
int FUN_8c065a14(int, int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12a8(int, int);
int FUN_8c0b2f70(int, int, int);
int FUN_8c0b304c(int, int);
int FUN_8c0b408c(int);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
int FUN_8c0bbd78(int, int, int, int, int, float, float, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1760(int, int, int, float);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1bec(int, float);
int FUN_8c0c1d70(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float FUN_8c27c3bc(float);
int FUN_8c27c894(int);
int FUN_8c27edbe(int, int);
int FUN_8c280c60(int);
int player_clip_motion(int, int);
int njDrawPolygon2D(int, int, int, int, float);
int player_action_record(int, int);
int njSetTexture(int);
int njTranslateEx(int);
int game_sprintf(int, int, int, int, int);
int FUN_8c063004(int a4);
int player_anim_update(int a4);

int FUN_8c063004(int a4)
{
    int stk[56];
    register int t1;
    register int t3;
    register int t6;
    register int t8;
    register int t10;
    register int t12;
    register int t14;
    register int t16;
    register int t18;
    register int t20;
    register int t25;
    register int t30;
    register int t35;
    register int t40;
    int t43;
    register int t44;
    register int t56;
    register int t87;
    register int t92;
    register int t93;
    register int t94;
    register int t114;
    register int t120;
    register int t127;
    register int t134;
    register int t141;
    register int t142;
    register int t144;
    register int t145;
    register int t146;
    register int t150;
    register int t153;
    register int t188;
    register int t285;
    register int t286;
    register int t291;
    register int t292;
    int t296;
    register int t301;
    register int t305;
    register int t309;
    register float u310;
    register float u313;
    register float u316;
    register float u317;
    register float u320;
    register float u322;
    register int t323;
    register float u324;
    register float u327;
    register float u330;
    register float u331;
    register float u334;
    register float u336;
    register float u372;
    register int t387;
    register int t388;
    register int t447;
    register int t448;
    register int t449;
    register int t450;
    register int t451;
    register int t452;
    register int t461;
    register int t472;
    register int t210;
    register int t211;
    register int t212;
    register int t213;
    register int t216;
    register int t202;
    register int t203;
    register int t204;
    register int t205;
    register int t208;
    register int t194;
    register int t195;
    register int t196;
    register int t197;
    register int t200;
    register int t112;
    register int t350;
    register int t351;
    register int t352;

    t1 = (((struct o4_int *)0x8C1B5F18)->v);
    (((struct oC0_uint *)(((int)stk + 8)))->v) = ((((struct o0_int *)0x8C1B5F18)->v));
    *(unsigned int *)(((0xC0 + ((int)stk + 8)) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B5F18)->v);
    *(unsigned int *)(((0xC0 + ((int)stk + 8)) + 0x8)) = ((((struct o8_int *)0x8C1B5F18)->v));
    *(unsigned int *)(((0xC0 + ((int)stk + 8)) + 0xC)) = t3;
    *(unsigned int *)(((0xC0 + ((int)stk + 8)) + 0x10)) = ((((struct o10_int *)0x8C1B5F18)->v));
    t6 = (((struct o18_int *)0x8C1B5F18)->v);
    (((struct o84_uint *)(((int)stk + 8)))->v) = ((((struct o14_int *)0x8C1B5F18)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x4)) = t6;
    t8 = (((struct o20_int *)0x8C1B5F18)->v);
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x8)) = ((((struct o1C_int *)0x8C1B5F18)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0xC)) = t8;
    t10 = (((struct o28_int *)0x8C1B5F18)->v);
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x10)) = ((((struct o24_int *)0x8C1B5F18)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x14)) = t10;
    t12 = (((struct o30_int *)0x8C1B5F18)->v);
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x18)) = ((((struct o2C_int *)0x8C1B5F18)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x1C)) = t12;
    t14 = (((struct o38_int *)0x8C1B5F18)->v);
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x20)) = ((((struct o34_int *)0x8C1B5F18)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x24)) = t14;
    t16 = (((struct o0_int *)0x8C1B5F58)->v);
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x28)) = ((((struct o3C_int *)0x8C1B5F18)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x2C)) = t16;
    t18 = (((struct o8_int *)0x8C1B5F58)->v);
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x30)) = ((((struct o4_int *)0x8C1B5F58)->v));
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x34)) = t18;
    *(unsigned int *)(((0x84 + ((int)stk + 8)) + 0x38)) = ((((struct oC_int *)0x8C1B5F58)->v));
    t20 = (((struct o7C_int *)(a4))->v);
    (((struct o74_float *)(((int)stk + 8)))->v) = (FUN_8c27c3bc((((*(float *)((((((t20 << 2) + t20) << 2) + (0x90 + ((int)stk + 8))) + 0x0))) - (((*(float *)((((((t20 << 2) + t20) << 2) + (0x88 + ((int)stk + 8))) + 0x0))) * 0.5f))) / 32.0f)));
    t25 = (((struct o7C_int *)(a4))->v);
    (((struct o78_float *)(((int)stk + 8)))->v) = (FUN_8c27c3bc((((*(float *)((((((t25 << 2) + t25) << 2) + (0x94 + ((int)stk + 8))) + 0x0))) - (((*(float *)((((((t25 << 2) + t25) << 2) + (0x8C + ((int)stk + 8))) + 0x0))) * 0.5f))) / 32.0f)));
    t30 = (((struct o7C_int *)(a4))->v);
    *(float *)(((int)stk + 132)) = ((FUN_8c27c3bc((((*(float *)((((((t30 << 2) + t30) << 2) + (0x90 + ((int)stk + 8))) + 0x0))) + (((*(float *)((((((t30 << 2) + t30) << 2) + (0x88 + ((int)stk + 8))) + 0x0))) * 0.5f))) / 32.0f))) + -1.0f);
    t35 = (((struct o7C_int *)(a4))->v);
    (((struct o80_float *)(((int)stk + 8)))->v) = ((FUN_8c27c3bc((((*(float *)((((((t35 << 2) + t35) << 2) + (0x94 + ((int)stk + 8))) + 0x0))) + (((*(float *)((((((t35 << 2) + t35) << 2) + (0x8C + ((int)stk + 8))) + 0x0))) * 0.5f))) / 32.0f))) + -1.0f);
    t40 = (((struct o7C_int *)(a4))->v);
    FUN_8c27c894(((((t40 << 2) + t40) << 2) + (0x84 + ((int)stk + 8))));
    FUN_8c27edbe(0x2, (((int)stk + 8) + 0x74));
    t43 = (((struct o6C_int *)(a4))->v);
    t44 = 0x0;
    if ((t43 != 6) && (t43 != 7)) {
        t44 = 0x1;
    }
    FUN_8c063fa8(a4, t44);
    FUN_8c27edbe(0x0, (((int)stk + 8) + 0x74));
    FUN_8c27c894((0xC0 + ((int)stk + 8)));
    FUN_8c0b1288(((((struct o8_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32767.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C90000C)->v)));
    FUN_8c0b1288(((((struct o18_int *)0x8C90000C)->v)), 0.0f, 0.0f, -32766.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o18_int *)0x8C90000C)->v)));
    t56 = (((struct o310_int *)(a4))->v);
    switch (t56) {
    case 1:
        FUN_8c0b12a8(((((struct o14_int *)0x8C900050)->v)), 0xFF00DC00);
        FUN_8c0b1288(((((struct o14_int *)0x8C900050)->v)), ((((struct o314_float *)(a4))->v)), ((((struct o318_float *)(a4))->v)), -32764.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o14_int *)0x8C900050)->v)));
        break;
    case 2:
        FUN_8c0b12a8(((((struct o18_int *)0x8C900050)->v)), 0xFF00DC00);
        FUN_8c0b1288(((((struct o18_int *)0x8C900050)->v)), ((((struct o314_float *)(a4))->v)), ((((struct o318_float *)(a4))->v)), -32764.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o18_int *)0x8C900050)->v)));
        break;
    case 3:
        FUN_8c0b12a8(((((struct o1C_int *)0x8C900050)->v)), 0xFF00DC00);
        FUN_8c0b1288(((((struct o1C_int *)0x8C900050)->v)), ((((struct o314_float *)(a4))->v)), ((((struct o318_float *)(a4))->v)), -32764.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o1C_int *)0x8C900050)->v)));
        break;
    }
    t87 = (((struct o6C_int *)(a4))->v);
    if ((int)t87 > (int)0x7) {
        t210 = 0x0;
        t211 = 0x0;
        t212 = ((((struct o0_int *)0x8C900050)->v));
        t213 = ((((struct o20_int *)0x8C900050)->v));
        t216 = 0xFFFFFFFF;
    } else {
        if ((int)t87 < (int)0x2) {
            t202 = 0x0;
            t203 = 0x0;
            t204 = ((((struct o0_int *)0x8C900050)->v));
            t205 = ((((struct o20_int *)0x8C900050)->v));
            t208 = 0xFFFFFFFF;
        } else {
            switch (((t87 - 0x2) << 2)) {
                case 0:
                {
                    t92 = (((struct o28_int *)0x8C900050)->v);
                    t93 = (((struct o8_int *)0x8C900050)->v);
                    t94 = (((struct o30C_int *)(a4))->v);
                    t114 = 0x0;
                    if (((int)t94 <= (int)0x7) && ((int)t94 >= 0)) {
                        switch ((t94 << 2)) {
                            case 0:
                            {
                                t112 = (*(int *)((((((struct o0_int *)0x8C90000C)->v)) + 0x2C)));
                            }
                                break;
                            case 4:
                            {
                                t112 = (*(int *)((((((struct o0_int *)0x8C90000C)->v)) + 0x30)));
                            }
                                break;
                            case 8:
                            {
                                t112 = (*(int *)((((((struct o0_int *)0x8C90000C)->v)) + 0x34)));
                            }
                                break;
                            case 12:
                            {
                                t112 = (*(int *)((((((struct o0_int *)0x8C90000C)->v)) + 0x38)));
                            }
                                break;
                            case 16:
                            {
                                t112 = (*(int *)((((((struct o0_int *)0x8C90000C)->v)) + 0x3C)));
                            }
                                break;
                            case 20:
                            {
                                t112 = (*(int *)((((((struct o0_int *)0x8C90000C)->v)) + 0x14)));
                            }
                                break;
                            case 24:
                            {
                                t112 = ((((struct o40_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                            }
                                break;
                            default:
                            {
                                t112 = ((((struct o44_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                            }
                                break;
                        }
                        t114 = t112;
                    }
                    t194 = t114;
                    t195 = ((((struct o58_int *)(((((struct o0_int *)0x8C90000C)->v))))->v));
                    t196 = t93;
                    t197 = t92;
                    t200 = 0xFFFFFFFF;
                }
                    break;
                case 4:
                {
                    FUN_8c0b1234(0x8C1B6178, ((((struct o38_int *)0x8C900144)->v)));
                    t120 = (((struct o0_int *)0x8C90000C)->v);
                    t194 = (*(int *)((t120 + 0x2C)));
                    t195 = ((((struct o60_int *)(t120))->v));
                    t196 = ((((struct o0_int *)0x8C900050)->v));
                    t197 = ((((struct o20_int *)0x8C900050)->v));
                    t200 = 0xA0;
                }
                    break;
                case 8:
                {
                    FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900144)->v)));
                    t127 = (((struct o0_int *)0x8C90000C)->v);
                    t194 = (*(int *)((t127 + 0x30)));
                    t195 = ((((struct o60_int *)(t127))->v));
                    t196 = ((((struct o0_int *)0x8C900050)->v));
                    t197 = ((((struct o20_int *)0x8C900050)->v));
                    t200 = 0xA0;
                }
                    break;
                case 12:
                {
                    FUN_8c0b1234(0x8C1B6178, ((((struct o4_int *)0x8C9000FC)->v)));
                    t134 = (((struct o0_int *)0x8C90000C)->v);
                    t194 = (*(int *)((t134 + 0x34)));
                    t195 = ((((struct o60_int *)(t134))->v));
                    t196 = ((((struct oC_int *)0x8C900050)->v));
                    t197 = ((((struct o2C_int *)0x8C900050)->v));
                    t200 = 0xC0;
                }
                    break;
                case 16:
                {
                    FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C9000FC)->v)));
                    t141 = (((struct o0_int *)0x8C90000C)->v);
                    t142 = *(int *)((t141 + 0x38));
                    t144 = (((struct o4_int *)0x8C900050)->v);
                    t145 = (((struct o24_int *)0x8C900050)->v);
                    t146 = (((struct o64_int *)(t141))->v);
                    FUN_8c0b1288(((((struct o30_int *)0x8C900050)->v)), 0.0f, 0.0f, -2.0f);
                    FUN_8c0b1234(0x8C1B6178, ((((struct o30_int *)0x8C900050)->v)));
                    t150 = (((struct o30C_int *)(a4))->v);
                    if ((int)t150 < (int)0x12) {
                    } else {
                        if ((int)0x16 > (int)t150) {
                            t153 = (((struct o290_int *)(a4))->v);
                            switch (t153) {
                            case 0:
                                FUN_8c0b1288(((((struct o34_int *)0x8C900050)->v)), 0.0f, 0.0f, -1.0f);
                                FUN_8c0b1234(0x8C1B6178, ((((struct o34_int *)0x8C900050)->v)));
                                break;
                            case 1:
                                FUN_8c0b1288(((((struct o3C_int *)0x8C900050)->v)), 0.0f, 0.0f, -1.0f);
                                FUN_8c0b1234(0x8C1B6178, ((((struct o3C_int *)0x8C900050)->v)));
                                break;
                            case 2:
                                FUN_8c0b1288(((((struct o0_int *)0x8C900090)->v)), 0.0f, 0.0f, -1.0f);
                                FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900090)->v)));
                                break;
                            case 3:
                                FUN_8c0b1288(((((struct o38_int *)0x8C900050)->v)), 0.0f, 0.0f, -1.0f);
                                FUN_8c0b1234(0x8C1B6178, ((((struct o38_int *)0x8C900050)->v)));
                                break;
                            }
                        }
                    }
                    t194 = t142;
                    t195 = t146;
                    t196 = t144;
                    t197 = t145;
                    t200 = 0xFFFFFFFF;
                }
                    break;
                default:
                {
                    t188 = (((struct o0_int *)0x8C90000C)->v);
                    t194 = (*(int *)((t188 + 0x3C)));
                    t195 = ((((struct o68_int *)(t188))->v));
                    t196 = ((((struct o8_int *)0x8C900050)->v));
                    t197 = ((((struct o28_int *)0x8C900050)->v));
                    t200 = 0xFFFFFFFF;
                }
                    break;
            }
            t202 = t194;
            t203 = t195;
            t204 = t196;
            t205 = t197;
            t208 = t200;
        }
        t210 = t202;
        t211 = t203;
        t212 = t204;
        t213 = t205;
        t216 = t208;
    }
    if (((((struct o6C_int *)(a4))->v)) == 2) {
    } else {
        FUN_8c0b12a8(((((struct o14_int *)0x8C900050)->v)), 0xFF969696);
        if (((((struct o6C_int *)(a4))->v)) != 3) {
            FUN_8c0b1288(((((struct o14_int *)0x8C900050)->v)), 0.0f, 0.0f, -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o14_int *)0x8C900050)->v)));
        }
        if (((((struct o6C_int *)(a4))->v)) != 4) {
            FUN_8c0b1288(((((struct o14_int *)0x8C900050)->v)), 40.0f, 0.0f, -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o14_int *)0x8C900050)->v)));
        }
        if (((((struct o6C_int *)(a4))->v)) != 5) {
            FUN_8c0b1288(((((struct o14_int *)0x8C900050)->v)), 80.0f, 0.0f, -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o14_int *)0x8C900050)->v)));
        }
        if (((((struct o6C_int *)(a4))->v)) != 6) {
            FUN_8c0b1288(((((struct o14_int *)0x8C900050)->v)), 120.0f, 0.0f, -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o14_int *)0x8C900050)->v)));
        }
        if (((((struct o6C_int *)(a4))->v)) != 7) {
            FUN_8c0b1288(((((struct o14_int *)0x8C900050)->v)), 160.0f, 0.0f, -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o14_int *)0x8C900050)->v)));
        }
        FUN_8c0b12a8(((((struct o1C_int *)0x8C900050)->v)), 0xFF969696);
        FUN_8c0b1288(((((struct o1C_int *)0x8C900050)->v)), 0.0f, 0.0f, -32764.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o1C_int *)0x8C900050)->v)));
        FUN_8c0b12a8(((((struct o18_int *)0x8C900050)->v)), 0xFF969696);
        FUN_8c0b1288(((((struct o18_int *)0x8C900050)->v)), 0.0f, 0.0f, -32764.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o18_int *)0x8C900050)->v)));
        FUN_8c0b1288(((((struct o18_int *)0x8C900050)->v)), 67.0f, 0.0f, -32764.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o18_int *)0x8C900050)->v)));
    }
    FUN_8c0b1288(t212, 0.0f, 0.0f, -32765.0f);
    FUN_8c0b1234(0x8C1B6178, t212);
    FUN_8c0b1288(t213, 0.0f, 0.0f, -32763.0f);
    FUN_8c0b1234(0x8C1B6178, t213);
    FUN_8c0b1288(((((struct o20_int *)0x8C90000C)->v)), 0.0f, 0.0f, -3.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o20_int *)0x8C90000C)->v)));
    FUN_8c0c1d70(0x0);
    if (t210 != 0) {
        t285 = FUN_8c0c1bd4(t210);
        t286 = FUN_8c013ca8(t285, 0x2);
        FUN_8c0c1760((0x170 - t286), 0x22, t210, -2.0f);
    }
    FUN_8c0c1d70(0x1);
    if (t211 != 0) {
        t291 = FUN_8c0c1bec(t211, 0.75f);
        t292 = FUN_8c013ca8(t291, 0x2);
        FUN_8c0c1790((0x140 - t292), 0x128, t211, 0xFF000000, -2.0f, 0.75f);
    }
    t296 = (((struct o6C_int *)(a4))->v);
    if ((t296 != 3) && ((t296 != 4) && (t296 != 5))) {
        if (t296 != 7) {
        } else {
            t301 = *(int *)((((((struct o14_int *)0x8C900090)->v)) + 0x0));
            FUN_8c0b1288(((((struct o18_int *)0x8C900090)->v)), 0.0f, 0.0f, -3.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o18_int *)0x8C900090)->v)));
            t305 = (((struct o28C_int *)(a4))->v);
            if (t305 == 0) {
                t350 = (int)(((((struct o38_float *)((t301 + 0x40)))->v)) * 1792.0f);
                t351 = (int)(((((struct o3C_float *)((t301 + 0x40)))->v)) * 1792.0f);
                t352 = ((short)((((struct o40_short *)(t301))->v)) + 0x1);
            } else {
                if ((unsigned int)0x40 >= (unsigned int)t305) {
                    t309 = (((struct o40_short *)(t301))->v);
                    u310 = (((struct o38_float *)((t301 + 0x40)))->v);
                    u313 = (float)((t305 - 1) & 0x7);
                    if (0.0f > (float)((t305 - 1) & 0x7)) {
                        u313 = ((float)((t305 - 1) & 0x7) + 4.2949673e+09f);
                    }
                    u316 = (u310 * 256.0f);
                    u317 = (((struct o3C_float *)((t301 + 0x40)))->v);
                    u320 = (float)((unsigned int)((unsigned int)(t305 - 1) >> 2) >> 1);
                    if (0.0f > (float)((unsigned int)((unsigned int)(t305 - 1) >> 2) >> 1)) {
                        u320 = ((float)((unsigned int)((unsigned int)(t305 - 1) >> 2) >> 1) + 4.2949673e+09f);
                    }
                    u322 = (u317 * 256.0f);
                    t350 = (int)(u316 * u313);
                    t351 = (int)(u322 * u320);
                    t352 = (short)t309;
                } else {
                    t323 = (((struct o40_short *)(t301))->v);
                    u324 = (((struct o38_float *)((t301 + 0x40)))->v);
                    u327 = (float)((t305 - 65) & 0x7);
                    if (0.0f > (float)((t305 - 65) & 0x7)) {
                        u327 = ((float)((t305 - 65) & 0x7) + 4.2949673e+09f);
                    }
                    u330 = (u324 * 256.0f);
                    u331 = (((struct o3C_float *)((t301 + 0x40)))->v);
                    u334 = (float)((unsigned int)((unsigned int)(t305 - 65) >> 2) >> 1);
                    if (0.0f > (float)((unsigned int)((unsigned int)(t305 - 65) >> 2) >> 1)) {
                        u334 = ((float)((unsigned int)((unsigned int)(t305 - 65) >> 2) >> 1) + 4.2949673e+09f);
                    }
                    u336 = (u331 * 256.0f);
                    t350 = (int)(u330 * u327);
                    t351 = (int)(u336 * u334);
                    t352 = ((short)t323 + 0x1);
                }
            }
            njSetTexture(0x8C1B6178);
            FUN_8c280c60(t352);
            (((struct o64_uint *)(((int)stk + 8)))->v) = (((int)stk + 8) + 0x44);
            (((struct o44_float *)(((int)stk + 8)))->v) = ((((struct o4_float *)((t301 + 0x40)))->v));
            (((struct o48_float *)(((int)stk + 8)))->v) = ((((struct o8_float *)((t301 + 0x40)))->v));
            (((struct o4C_float *)(((int)stk + 8)))->v) = (((((struct o4_float *)((t301 + 0x40)))->v)) + ((((struct oC_float *)((t301 + 0x40)))->v)));
            (((struct o50_float *)(((int)stk + 8)))->v) = ((((struct o48_float *)(((int)stk + 8)))->v));
            (((struct o54_float *)(((int)stk + 8)))->v) = ((((struct o4C_float *)(((int)stk + 8)))->v));
            (((struct o58_float *)(((int)stk + 8)))->v) = (((((struct o8_float *)((t301 + 0x40)))->v)) + ((((struct o10_float *)((t301 + 0x40)))->v)));
            *(unsigned int *)(((int)stk + 60)) = 0xFFFFFFFF;
            (((struct o24_ushort *)(((int)stk + 8)))->v) = t350;
            *(unsigned int *)(((int)stk + 64)) = 0xFFFFFFFF;
            u372 = (((struct o44_float *)(((int)stk + 8)))->v);
            (((struct o68_uint *)(((int)stk + 8)))->v) = (((int)stk + 8) + 0x34);
            *(unsigned int *)(((int)stk + 68)) = 0xFFFFFFFF;
            (((struct o5C_float *)(((int)stk + 8)))->v) = u372;
            (((struct o26_ushort *)(((int)stk + 8)))->v) = t351;
            (((struct o40_uint *)(((int)stk + 8)))->v) = 0xFFFFFFFF;
            (((struct o6C_uint *)(((int)stk + 8)))->v) = (((int)stk + 8) + 0x24);
            (((struct o60_float *)(((int)stk + 8)))->v) = ((((struct o58_float *)(((int)stk + 8)))->v));
            (((struct o28_ushort *)(((int)stk + 8)))->v) = (int)((float)(short)t350 + ((((((struct o38_float *)((t301 + 0x40)))->v)) * 256.0f)));
            (((struct o2A_ushort *)(((int)stk + 8)))->v) = ((((struct o26_short *)(((int)stk + 8)))->v));
            (((struct o2C_ushort *)(((int)stk + 8)))->v) = ((((struct o28_short *)(((int)stk + 8)))->v));
            (((struct o2E_ushort *)(((int)stk + 8)))->v) = (int)((float)(short)t351 + ((((((struct o3C_float *)((t301 + 0x40)))->v)) * 256.0f)));
            (((struct o70_uint *)(((int)stk + 8)))->v) = 0x4;
            (((struct o30_ushort *)(((int)stk + 8)))->v) = ((((struct o24_short *)(((int)stk + 8)))->v));
            (((struct o32_ushort *)(((int)stk + 8)))->v) = ((((struct o2E_short *)(((int)stk + 8)))->v));
            njDrawPolygon2D((((int)stk + 8) + 0x64), 0x4, 0x80000020, (((int)stk + 8) + 0x34), -2.0f);
            FUN_8c0c1d70(0x0);
            FUN_8c02f6f0((((((struct o28C_int *)(a4))->v)) + 0x1), (((int)stk + 8) + 0x3));
            *(int *)((int)stk + 4) = (((int)stk + 8) + 0x3);
            *(int *)((int)stk + 0) = 0x8C1B6124;
            game_sprintf((((int)stk + 0) + 0x1B), 0x0, 0x0, 0x0, 0x8C1B6124);
            t387 = FUN_8c0c1bd4((((int)stk + 8) + 0x13));
            t388 = FUN_8c013ca8(t387, 0x2);
            FUN_8c0c1778((0x140 - t388), 0x190, (((int)stk + 8) + 0x13), 0xFFF0F0F0, -2.0f);
        }
    } else {
        if (((((struct o30C_int *)(a4))->v)) == 17) {
        } else {
            FUN_8c0c1790(0x60, 0x4A, ((((struct o5C_int *)(((((struct o0_int *)0x8C90000C)->v))))->v)), 0xFFF0F0F0, -2.0f, 0.75f);
        }
    }
    if ((int)t216 >= 0) {
        if (((((struct o30C_int *)(a4))->v)) == 8) {
            FUN_8c0b12a8(((((struct o10_int *)0x8C900090)->v)), 0xFF00DC00);
            FUN_8c0b1288(((((struct o10_int *)0x8C900090)->v)), 0.0f, 0.0f, -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o10_int *)0x8C900090)->v)));
        } else {
            FUN_8c0b12a8(((((struct o10_int *)0x8C900090)->v)), 0xFF00003C);
            FUN_8c0b1288(((((struct o10_int *)0x8C900090)->v)), 0.0f, 0.0f, -32764.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o10_int *)0x8C900090)->v)));
        }
        if (((((struct o6C_int *)(a4))->v)) == 5) {
            if (((((struct o30C_int *)(a4))->v)) == 9) {
                FUN_8c0b12a8(((((struct oC_int *)0x8C900090)->v)), 0xFF00DC00);
                FUN_8c0b1288(((((struct oC_int *)0x8C900090)->v)), 0.0f, 0.0f, -32764.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct oC_int *)0x8C900090)->v)));
            } else {
                FUN_8c0b12a8(((((struct oC_int *)0x8C900090)->v)), 0xFF00003C);
                FUN_8c0b1288(((((struct oC_int *)0x8C900090)->v)), 0.0f, 0.0f, -32764.0f);
                FUN_8c0b1234(0x8C1B6178, ((((struct oC_int *)0x8C900090)->v)));
            }
        }
        FUN_8c0c1d70(0x2);
        t447 = a4;
        t448 = 0xA0;
        t449 = 0x94;
        t450 = 0xAA;
        t451 = 0x9E;
        t452 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct o278_int *)(a4))->v)) > (unsigned int)t452) {
                *(unsigned char *)((((int)stk + 8) + 0x0)) = (*(signed char *)0x8C1B5F68);
                *(unsigned char *)((((int)stk + 8) + 0x1)) = (*(signed char *)0x8C1B5F69);
                *(unsigned char *)((((int)stk + 8) + 0x2)) = (*(signed char *)0x8C1B5F6A);
                FUN_8c065a14(((((struct o80_int *)(t447))->v)), ((int)stk + 8));
                if ((signed char)(*(signed char *)(((int)stk + 9))) == 0) {
                    FUN_8c0c1d70(0x1);
                    t461 = (((struct o27C_int *)(a4))->v);
                    if (t461 == t452) {
                        FUN_8c0c1790(t451, 0x184, ((int)stk + 8), 0xFF00DC00, -2.0f, 1.5f);
                    } else {
                        if ((unsigned int)t461 >= (unsigned int)((((struct o278_int *)(a4))->v))) {
                            FUN_8c0c1790(t451, 0x184, ((int)stk + 8), 0xFF00003C, -2.0f, 1.5f);
                        } else {
                            FUN_8c0c1778(t450, 0x190, ((int)stk + 8), 0xFF00003C, -2.0f);
                        }
                    }
                } else {
                    FUN_8c0c1d70(0x2);
                    t472 = (((struct o27C_int *)(a4))->v);
                    if (t472 == t452) {
                        FUN_8c0c1790(t449, 0x184, ((int)stk + 8), 0xFF00DC00, -2.0f, 1.5f);
                    } else {
                        if ((unsigned int)t472 >= (unsigned int)((((struct o278_int *)(a4))->v))) {
                            FUN_8c0c1790(t449, 0x184, ((int)stk + 8), 0xFF00003C, -2.0f, 1.5f);
                        } else {
                            FUN_8c0c1778(t448, 0x190, ((int)stk + 8), 0xFF00003C, -2.0f);
                        }
                    }
                }
                t447 = (t447 + 0x48);
                t451 = (t451 + 0x30);
                t450 = (t450 + 0x30);
                t449 = (t449 + 0x30);
                t448 = (t448 + 0x30);
                t452 = (t452 + 0x1);
                continue;
            }
            break;
        }
    }
    return (FUN_8c064ba8(a4));
}

int player_anim_update(int a4)
{
    int t0;
    int t1;
    int t2;
    int t3;
    int t4;
    register int t5;
    int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    (((struct o5B0_float *)(a4))->v) = 0.0f;
    (((struct o3B4_float *)(a4))->v) = 0.0f;
    if (((((struct o5F0_int *)(a4))->v)) == ((((struct o78_int *)(a4))->v))) {
    } else {
        FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o580_int *)(a4))->v)), 0x0, ((((struct o584_int *)(a4))->v)), 0x0);
        t5 = *(int *)(((player_action_record(a4, ((((struct o5F0_int *)(a4))->v)))) + 0x1C));
        t6 = 0x0;
        if (((t5 & 0x1) != 0) && (t0 = (((struct o78_int *)(a4))->v), t0 == 15)) {
            t6 = 0x1;
        }
        t0 = (((struct o70_int *)(a4))->v);
        if ((t0 != 10) && ((t0 != 19) && (t0 != 20))) {
            t0 = *(int *)(((player_action_record(a4, ((((struct o5F0_int *)(a4))->v)))) + 0x1C));
            if (((t0 & 0x2) != 0) && (t6 == 0)) {
                t0 = *(int *)(((player_action_record(a4, ((((struct o78_int *)(a4))->v)))) + 0x0));
                if (t0 != 7) {
                    if (((((struct o1CC_int *)(a4))->v)) != 0) {
                        t0 = *(int *)(((*(int *)((((((struct o580_int *)(a4))->v)) + 0x4))) + 0x8));
                        if (t0 != 0) {
                            t5 = (((struct o168_int *)(a4))->v);
                            t7 = *(short *)((t0 + 0x2));
                            (((struct o168_uint *)(a4))->v) = ((t5 + (short)t7) + 0x8000);
                            (((struct o66C_uint *)(a4))->v) = ((t5 + (short)t7) + 0x8000);
                            *(unsigned short *)((t0 + 0x2)) = 0xFFFF8000;
                        }
                    } else {
                        t0 = *(int *)(((*(int *)((((((struct o580_int *)(a4))->v)) + 0x4))) + 0x8));
                        if (t0 != 0) {
                            t5 = (((struct o168_int *)(a4))->v);
                            t7 = *(short *)((t0 + 0x2));
                            (((struct o168_uint *)(a4))->v) = (t5 + (short)t7);
                            (((struct o66C_uint *)(a4))->v) = (t5 + (short)t7);
                            *(unsigned short *)((t0 + 0x2)) = 0x0;
                        }
                    }
                }
            }
            t0 = *(int *)(((player_action_record(a4, ((((struct o78_int *)(a4))->v)))) + 0x1C));
            if ((t0 & 0x40) != 0) {
                t0 = *(int *)(((*(int *)((((((struct o580_int *)(a4))->v)) + 0x4))) + 0x8));
                if (t0 != 0) {
                    t5 = (((struct o168_int *)(a4))->v);
                    t7 = *(short *)((t0 + 0x2));
                    (((struct o168_uint *)(a4))->v) = (t5 + (short)t7);
                    (((struct o66C_uint *)(a4))->v) = (t5 + (short)t7);
                    *(unsigned short *)((t0 + 0x2)) = 0x0;
                }
                u0 = ((((struct oDC_float *)(a4))->v));
                u0 *= -1.0f;
                (((struct oDC_float *)(a4))->v) = u0;
                u0 = ((((struct o1FC_float *)(a4))->v));
                u0 *= -1.0f;
                (((struct o1FC_float *)(a4))->v) = u0;
            }
        }
        (((struct o5A8_float *)(a4))->v) = ((((struct o10_float *)((player_action_record(a4, ((((struct o78_int *)(a4))->v))))))->v));
        t0 = (((struct o5F0_int *)(a4))->v);
        if (((t0 == 6) && (t1 = (((struct o78_int *)(a4))->v), t1 == 7)) || ((t0 == 7) && (t2 = (((struct o78_int *)(a4))->v), t2 == 6))) {
            (((struct o5A8_float *)(a4))->v) = 1.0f;
        } else {
            t1 = (((struct o78_int *)(a4))->v);
            if (((int)t1 >= (int)0x7C) && (((int)0x7F >= (int)t1) && (((int)t0 >= (int)0x6D) && ((int)0x70 >= (int)t0)))) {
                (((struct o5A8_float *)(a4))->v) = 1.0f;
            } else {
                if (t6 == 0) {
                    (((struct o59C_float *)(a4))->v) = 0.0f;
                }
                if (((((struct o78_int *)(a4))->v)) == 7) {
                    (((struct o5A0_float *)(a4))->v) = 1.0f;
                }
                if (((((struct o78_int *)(a4))->v)) == 6) {
                    (((struct o5A0_float *)(a4))->v) = 0.0f;
                }
            }
        }
        (((struct o5F4_uint *)(a4))->v) = 0x0;
        if (((((struct o78_int *)(a4))->v)) == 4) {
            t0 = (((struct o174_int *)(a4))->v);
            t1 = t0;
            if ((int)t0 < 0) {
                t1 = (-t0);
            }
            if ((int)0x18E3 > (int)t1) {
                (((struct o214_float *)(a4))->v) = ((float)t1 / 6371.0f);
            } else {
                (((struct o214_float *)(a4))->v) = 1.0f;
            }
        }
        if (((((struct o78_int *)(a4))->v)) != 17) {
            t0 = *(int *)(((player_action_record(a4, ((((struct o5F0_int *)(a4))->v)))) + 0x1C));
            if ((t0 & 0x8) != 0) {
                (((struct o1CC_uint *)(a4))->v) = 0x1;
            } else {
                t0 = *(int *)(((player_action_record(a4, ((((struct o5F0_int *)(a4))->v)))) + 0x1C));
                if ((t0 & 0x20) != 0) {
                    (((struct o1CC_uint *)(a4))->v) = 0x0;
                }
            }
            t0 = *(int *)(((player_action_record(a4, ((((struct o78_int *)(a4))->v)))) + 0x1C));
            if ((t0 & 0x4) != 0) {
                (((struct o1CC_uint *)(a4))->v) = 0x1;
            } else {
                t0 = *(int *)(((player_action_record(a4, ((((struct o78_int *)(a4))->v)))) + 0x1C));
                if ((t0 & 0x10) != 0) {
                    (((struct o1CC_uint *)(a4))->v) = 0x0;
                }
            }
        }
    }
    (((struct o5AC_uint *)(a4))->v) = 0x0;
    t0 = *(int *)(((player_action_record(a4, ((((struct o78_int *)(a4))->v)))) + 0x0));
    if ((int)t0 <= (int)0x9) {
        if ((int)t0 >= 0) {
            switch ((t0 << 2)) {
                case 0:
                {
                    player_anim_single(a4);
                }
                    break;
                case 4:
                {
                    player_anim_coast(a4);
                }
                    break;
                case 8:
                {
                    player_anim_car_grab(a4);
                }
                    break;
                case 12:
                case 16:
                {
                    if (((((struct o10C_int *)(a4))->v)) != 0) {
                        (((struct o114_float *)(a4))->v) = (((((struct o114_float *)(a4))->v)) + 0.200000003f);
                        if (((((struct o114_float *)(a4))->v)) > 1.0f) {
                            (((struct o114_float *)(a4))->v) = 1.0f;
                        }
                    } else {
                        (((struct o114_float *)(a4))->v) = (((((struct o114_float *)(a4))->v)) - 0.200000003f);
                        if (0.0f > ((((struct o114_float *)(a4))->v))) {
                            (((struct o114_float *)(a4))->v) = 0.0f;
                        }
                    }
                    player_anim_skate_lean(a4);
                    player_anim_skate(a4);
                    FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), ((((struct o57C_int *)(a4))->v)), 0x0, ((((struct o590_int *)(a4))->v)), (((((struct o594_int *)(a4))->v))), 0.0f, 0.0f, ((((struct o5A0_float *)(a4))->v)));
                    t0 = *(int *)(((player_action_record(a4, ((((struct o78_int *)(a4))->v)))) + 0x0));
                    if (t0 == 3) {
                        (((struct o5A0_float *)(a4))->v) = (((((struct o5A0_float *)(a4))->v)) - 0.200000003f);
                        if (0.0f > ((((struct o5A0_float *)(a4))->v))) {
                            (((struct o5A0_float *)(a4))->v) = 0.0f;
                        }
                        u0 = (((((struct o17C_float *)(a4))->v)) * ((((struct o4_float *)((player_action_record(a4, ((((struct o78_int *)(a4))->v))))))->v)));
                    } else {
                        (((struct o5A0_float *)(a4))->v) = (((((struct o5A0_float *)(a4))->v)) + 0.200000003f);
                        if (((((struct o5A0_float *)(a4))->v)) > 1.0f) {
                            (((struct o5A0_float *)(a4))->v) = 1.0f;
                        }
                        u1 = (((struct o1C8_float *)(a4))->v);
                        u2 = u1;
                        if (0.0f > u1) {
                            u2 = (-u1);
                        }
                        if (0.100000001f > u2) {
                            u2 = (((((struct o17C_float *)(a4))->v)) * ((((struct o4_float *)((player_action_record(a4, ((((struct o78_int *)(a4))->v))))))->v)));
                        } else {
                            u3 = u1;
                            if (0.0f > u1) {
                                u3 = (-u1);
                            }
                            u2 = ((u3 + 1.0f) * ((((struct o4_float *)((player_action_record(a4, ((((struct o78_int *)(a4))->v))))))->v)));
                        }
                        u0 = u2;
                    }
                    u1 = 1.56000006f;
                    if (((((struct o10C_int *)(a4))->v)) != 0) {
                    } else {
                        t0 = FUN_8c01b370(a4);
                        u2 = u0;
                        if (t0 != 0) {
                            u2 = 2.4000001f;
                        }
                        u0 = u2;
                        if (u2 > 2.4000001f) {
                            u0 = 2.4000001f;
                        }
                        u1 = u0;
                    }
                    u0 = (((struct o59C_float *)(a4))->v);
                    t0 = *(signed char *)(((int)u0 + 0x8C17FB38));
                    t1 = *(signed char *)((0x8C17FB54 + (int)u0));
                    t2 = player_clip_motion(a4, 0x0);
                    FUN_8c0be7d8(t2, (a4 + 0x59C), 0x0, u1);
                    u0 = (((struct o59C_float *)(a4))->v);
                    t2 = *(signed char *)((0x8C17FB54 + (int)u0));
                    if (((unsigned char)t0 == 0) && ((unsigned char)(*(signed char *)(((int)u0 + 0x8C17FB38))) == 1)) {
                        FUN_8c05d408(a4);
                    } else {
                        if ((unsigned char)t1 != 0) {
                        } else {
                            if ((unsigned char)t2 != 1) {
                            } else {
                                FUN_8c05d408(a4);
                            }
                        }
                    }
                }
                    break;
                case 20:
                {
                    FUN_8c0401a4(a4);
                }
                    break;
                case 24:
                {
                    FUN_8c040c18(a4);
                }
                    break;
                case 28:
                {
                    player_anim_clip_start(a4);
                }
                    break;
                case 32:
                {
                    u0 = (((struct o59C_float *)(a4))->v);
                    t0 = *(signed char *)(((int)u0 + 0x8C17FB70));
                    t1 = *(signed char *)((0x8C17FB8C + (int)u0));
                    FUN_8c040890(a4);
                    u0 = (((struct o59C_float *)(a4))->v);
                    if ((((unsigned char)t0 == 0) && ((unsigned char)(*(signed char *)(((int)u0 + 0x8C17FB70))) == 1)) || (((unsigned char)t1 == 0) && ((unsigned char)(*(signed char *)((0x8C17FB8C + (int)u0))) == 1))) {
                        FUN_8c05d408(a4);
                    }
                }
                    break;
                default:
                {
                    t0 = *(signed char *)(((int)((((struct o59C_float *)(a4))->v)) + 0x8C17FBA8));
                    FUN_8c040a30(a4);
                    if (((unsigned char)t0 == 0) && ((unsigned char)(*(signed char *)(((int)((((struct o59C_float *)(a4))->v)) + 0x8C17FBA8))) == 1)) {
                        FUN_8c05d408(a4);
                    }
                }
                    break;
            }
        }
    }
    u0 = (((struct o5A8_float *)(a4))->v);
    if (1.0f > u0) {
        FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), ((((struct o584_int *)(a4))->v)), 0x0, ((((struct o580_int *)(a4))->v)), (((((struct o57C_int *)(a4))->v))), 0.0f, 0.0f, u0);
        (((struct o5A8_float *)(a4))->v) = (((((struct o5A8_float *)(a4))->v)) + ((((struct o10_float *)((player_action_record(a4, ((((struct o78_int *)(a4))->v))))))->v)));
    } else {
        t0 = (((struct o57C_int *)(a4))->v);
        FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), ((((struct o584_int *)(a4))->v)), 0x0, t0, (t0), 0.0f, 0.0f, 0.0f);
    }
    if (((((struct o5C0_int *)(a4))->v)) != 0) {
    } else {
        if (((((struct o284_int *)(a4))->v)) != 0) {
            t0 = (((struct o584_int *)(a4))->v);
            t1 = (player_clip_motion(a4, ((((struct o2A8_int *)(a4))->v))));
            FUN_8c0bb80c(((((struct o550_int *)(a4))->v)), t0, 0x0, t0, t1, 0.0f, ((((struct o28C_float *)(a4))->v)));
            t0 = player_clip_motion(a4, ((((struct o2A8_int *)(a4))->v)));
            t1 = FUN_8c0be7d8(t0, (a4 + 0x28C), 0x1, 1.20000005f);
            if (t1 != 0) {
                (((struct o284_uint *)(a4))->v) = 0x0;
            }
        }
        if ((int)((((struct o5C8_int *)(a4))->v)) > 0) {
            (((struct o5D4_float *)(a4))->v) = (((((struct o5D4_float *)(a4))->v)) + 0.200000003f);
            if (((((struct o5D4_float *)(a4))->v)) > 1.0f) {
                (((struct o5D4_float *)(a4))->v) = 1.0f;
            }
            (((struct o5C8_uint *)(a4))->v) = (((((struct o5C8_int *)(a4))->v)) - 1);
        } else {
            u0 = (((struct o5D4_float *)(a4))->v);
            if (u0 > 0.0f) {
                (((struct o5D4_float *)(a4))->v) = (u0 - 0.200000003f);
                if (0.0f > ((((struct o5D4_float *)(a4))->v))) {
                    (((struct o5D4_float *)(a4))->v) = 0.0f;
                }
            }
        }
        if (((((struct o5D4_float *)(a4))->v)) > 0.0f) {
            t0 = FUN_8c0208d0(((((struct o5CC_int *)(a4))->v)));
            if (t0 == 0) {
                t0 = player_clip_motion(a4, ((((struct o5CC_int *)(a4))->v)));
                FUN_8c0be7d8(t0, (a4 + 0x5D0), 0x0, 1.20000005f);
            } else {
                t0 = player_clip_motion(a4, ((((struct o5CC_int *)(a4))->v)));
                FUN_8c0be7d8(t0, (a4 + 0x5D0), 0x1, 1.20000005f);
            }
            FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o588_int *)(a4))->v)), 0x0, ((((struct o584_int *)(a4))->v)), 0x0);
            t0 = (((struct o588_int *)(a4))->v);
            t1 = (player_clip_motion(a4, ((((struct o5CC_int *)(a4))->v))));
            FUN_8c0bb80c(((((struct o550_int *)(a4))->v)), t0, 0x0, t0, t1, 0.0f, ((((struct o5D0_float *)(a4))->v)));
            t0 = (((struct o584_int *)(a4))->v);
            FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), t0, 0x0, t0, (((((struct o588_int *)(a4))->v))), 0.0f, 0.0f, ((((struct o5D4_float *)(a4))->v)));
        }
        t0 = FUN_8c01b370(a4);
        if (t0 != 0) {
            (((struct o5DC_float *)(a4))->v) = (((((struct o5DC_float *)(a4))->v)) + 0.200000003f);
            if (((((struct o5DC_float *)(a4))->v)) > 1.0f) {
                (((struct o5DC_float *)(a4))->v) = 1.0f;
            }
        } else {
            (((struct o5DC_float *)(a4))->v) = (((((struct o5DC_float *)(a4))->v)) - 0.200000003f);
            if (0.0f > ((((struct o5DC_float *)(a4))->v))) {
                (((struct o5DC_float *)(a4))->v) = 0.0f;
            }
        }
        if (((((struct o5DC_float *)(a4))->v)) > 0.0f) {
            t0 = player_clip_motion(a4, 0x9F);
            FUN_8c0be7d8(t0, (a4 + 0x5D8), 0x0, 1.20000005f);
            FUN_8c0be358(((((struct o550_int *)(a4))->v)), ((((struct o588_int *)(a4))->v)), 0x0, ((((struct o584_int *)(a4))->v)), 0x0);
            t0 = (((struct o588_int *)(a4))->v);
            t1 = (player_clip_motion(a4, 0x9F));
            FUN_8c0bb80c(((((struct o550_int *)(a4))->v)), t0, 0x0, t0, t1, 0.0f, ((((struct o5D8_float *)(a4))->v)));
            t0 = (((struct o584_int *)(a4))->v);
            FUN_8c0bbd78(((((struct o550_int *)(a4))->v)), t0, 0x0, t0, (((((struct o588_int *)(a4))->v))), 0.0f, 0.0f, ((((struct o5DC_float *)(a4))->v)));
        }
    }
    (((struct o5F0_uint *)(a4))->v) = ((((struct o78_int *)(a4))->v));
    t0 = FUN_8c0b304c(((((struct o668_int *)(a4))->v)), ((((struct o16C_int *)(a4))->v)));
    if (((((int)0x0 > (int)t0)) ? 1 : 0) != 0) {
        t0 = (-(FUN_8c0b304c(((((struct o668_int *)(a4))->v)), ((((struct o16C_int *)(a4))->v)))));
    } else {
        t0 = (FUN_8c0b304c(((((struct o668_int *)(a4))->v)), ((((struct o16C_int *)(a4))->v))));
    }
    t1 = FUN_8c013ca8(t0, 0x5);
    (((struct o668_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct o668_int *)(a4))->v)), ((((struct o16C_int *)(a4))->v)), t1));
    (((struct o66C_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct o66C_int *)(a4))->v)), ((((struct o168_int *)(a4))->v)), 0x71C));
    t0 = FUN_8c0b304c(((((struct o670_int *)(a4))->v)), ((((struct o170_int *)(a4))->v)));
    if (((((int)0x0 > (int)t0)) ? 1 : 0) != 0) {
        t0 = (-(FUN_8c0b304c(((((struct o670_int *)(a4))->v)), ((((struct o170_int *)(a4))->v)))));
    } else {
        t0 = (FUN_8c0b304c(((((struct o670_int *)(a4))->v)), ((((struct o170_int *)(a4))->v))));
    }
    t1 = FUN_8c013ca8(t0, 0x5);
    (((struct o670_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct o670_int *)(a4))->v)), ((((struct o170_int *)(a4))->v)), t1));
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0xB8));
    FUN_8c1045a0(((((struct o668_int *)(a4))->v)));
    FUN_8c1045f8(((((struct o670_int *)(a4))->v)));
    FUN_8c1045cc((((((struct o66C_int *)(a4))->v)) + 0x8000));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    if ((((((struct o80_int *)(a4))->v)) != 2) && (t3 = (((struct o284_int *)(a4))->v), t3 == 0)) {
        (((struct o550_uint *)(a4))->v) = ((((struct o56C_int *)(a4))->v));
        (((struct o554_uint *)(a4))->v) = ((((struct o574_int *)(a4))->v));
        (((struct o548_uint *)(a4))->v) = ((((struct o55C_int *)(a4))->v));
        (((struct o54C_uint *)(a4))->v) = ((((struct o564_int *)(a4))->v));
        *(unsigned int *)((((((struct o5E4_int *)(a4))->v)) + 0x4)) = ((((struct o5E8_int *)(a4))->v));
    } else {
        (((struct o550_uint *)(a4))->v) = ((((struct o570_int *)(a4))->v));
        (((struct o554_uint *)(a4))->v) = ((((struct o578_int *)(a4))->v));
        (((struct o548_uint *)(a4))->v) = ((((struct o560_int *)(a4))->v));
        (((struct o54C_uint *)(a4))->v) = ((((struct o568_int *)(a4))->v));
        *(unsigned int *)((((((struct o5E4_int *)(a4))->v)) + 0x4)) = ((((struct o5EC_int *)(a4))->v));
    }
    if ((((((struct o5BC_int *)(a4))->v)) & 0x1) != 0) {
        if (((((struct o864_int *)(a4))->v)) == 0) {
            (((struct o864_uint *)(a4))->v) = (FUN_8c05d474(a4));
        }
    } else {
        t0 = (((struct o864_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
            (((struct o864_uint *)(a4))->v) = 0x0;
        }
    }
    if (((((((struct o5BC_int *)(a4))->v)) & 0x80) == 0) && (t4 = (((struct o284_int *)(a4))->v), t4 == 0)) {
        t0 = (((struct o868_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
            (((struct o868_uint *)(a4))->v) = 0x0;
        }
        t0 = 0x868;
    } else {
        t1 = (((struct o868_int *)(a4))->v);
        t2 = t1;
        if (t1 == 0) {
            (((struct o868_uint *)(a4))->v) = (FUN_8c05d4c4(a4));
            t2 = 0x868;
        }
        t0 = t2;
    }
    return t0;
}
