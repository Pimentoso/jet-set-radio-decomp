/* Straight-line functions with calls and guards (batch gen_dy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o108_float { char p[0x108]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o11C_float { char p[0x11C]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o174_int { char p[0x174]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o188_int { char p[0x188]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o2_ushort { char p[0x2]; unsigned short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o214_float { char p[0x214]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_short { char p[0x30]; short v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o37C_int { char p[0x37C]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4_ushort { char p[0x4]; unsigned short v; };
struct o40_short { char p[0x40]; short v; };
struct o40_ushort { char p[0x40]; unsigned short v; };
struct o42_short { char p[0x42]; short v; };
struct o44_short { char p[0x44]; short v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o46_short { char p[0x46]; short v; };
struct o46_ushort { char p[0x46]; unsigned short v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_ushort { char p[0x4C]; unsigned short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_ushort { char p[0x54]; unsigned short v; };
struct o550_int { char p[0x550]; int v; };
struct o57C_int { char p[0x57C]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o59C_float { char p[0x59C]; float v; };
struct o5B8_uint { char p[0x5B8]; unsigned int v; };
struct o5BC_uint { char p[0x5BC]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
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
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o82_short { char p[0x82]; short v; };
struct o82_ushort { char p[0x82]; unsigned short v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
int EnemyLibCalcAngle(int, int, int);
float FUN_8c013708(float);
int FUN_8c01714c(int);
int FUN_8c02d310(int, int);
int FUN_8c0422d4(void);
int FUN_8c04243c(void);
int FUN_8c06db1c(int, int);
int FUN_8c06e028(int, int, int, int, int, float);
int FUN_8c071178(int, int, int, int);
int FUN_8c08186c(int, int);
int FUN_8c084a80(int, int);
int FUN_8c0aebc4(int);
int FUN_8c0b304c(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b4174(void);
int FUN_8c0b82bc(int, int);
int FUN_8c0b833c(int, int);
int FUN_8c0b84fc(int, int);
int FUN_8c0b855c(int, int);
int FUN_8c0b86d8(int, int);
int FUN_8c0b8764(int, int);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
int FUN_8c0bbd78(int, int, int, int, int, float, float, float);
int FUN_8c0bc25c(int, int, int, int, int, int, float);
int FUN_8c0bc348(int, int, int, int, int, int, float);
int FUN_8c0bc434(int, int, int, int, int, int, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c0350(int, int, int, float);
int FUN_8c0c1688(void);
int FUN_8c0c1704(void);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1d70(int);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c0d881c(int, int, int);
int FUN_8c0d88c0(int, int, int, int);
int FUN_8c0ebd44(int, int, int, int, float);
float FUN_8c104fac(float);
int FUN_8c1050a0(int, int, int);
int FUN_8c105340(int, int);
int FUN_8c1053b8(int, int, int, float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c105520(int, int);
int FUN_8c230ffc(int, int, int, int);
int FUN_8c237992(int);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27aa44(int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27c894(int);
int FUN_8c27fa02(int);
int FUN_8c27fcb2(int);
int player_clip_motion(int, int);
int _jtActionGet(int);
int buCalcCRC(int, int);
int kmFreeTexture(int);
int njCnkEasyDrawObject(int, int, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int player_action_record(int, int);
int njInitView(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateX(int, int);
int njRotateY(int, int);
int njScale(int, float, float, float);
int njSetMatrix(int, int);
int njSetView(int);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int njUnitMatrix(int);
int FUN_8c0d8564(int a4, int a5, int a6, int a7);
float FUN_8c020be4(int a4, int a5, int a6);
int FUN_8c026970(int a4, int a5);
int FUN_8c0711cc(int a4);
int FUN_8c07f370(int a4);
int FUN_8c0b88c4(int a4);
int FUN_8c0b8b10(int a4);
int FUN_8c0ba3e4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bbf78(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c0f7ae8(int a4, int a5);
int FUN_8c0877fc(int a4);
int FUN_8c0aec58(int a4);
int FUN_8c0c2cc0(void);
int FUN_8c0fb758(int a4);
int FUN_8c0bac28(int a4);
int FUN_8c27af34(int a4);
int buAnalyzeBackupFileImage(int a4, int a5);
int FUN_8c038654(int a4, int a5);
int player_anim_coast(int a4);
int FUN_8c040890(int a4);
int FUN_8c049adc(int a4, float f4, float f5);
int FUN_8c0816b0(int a4, int a5, int a6, int a7);
int FUN_8c0848c0(int a4, int a5, int a6, int a7);


int FUN_8c27af34(int a4)
{
    register int t8;
    register int t37;
    register int t38;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t54;
    register int t56;
    register int t57;
    register int t58;
    register int t59;
    register int t66;
    register int t72;
    register int t73;
    register int t74;
    register int t75;
    register int t126;
    int t2;
    register int t39;
    register int t55;
    register int t71;
    register int t83;

    if (((*(int *)((a4 + 0x10))) & 2) == 0) {
        if ((((*(int *)((a4 + 0x10))) & 0x1) == 0) && (t2 = *(int *)((a4 + 0x0)), t2 != -1)) {
            FUN_8c27fcb2(a4);
            t126 = 0x1;
        } else {
            *(unsigned int *)0x8C32FFA4 = 0x1;
            t126 = 0xFFFFFFFF;
        }
    } else {
        t8 = FUN_8c27fa02((((unsigned int)(*(int *)((a4 + 0x18))) >> 16) & 0xFF00));
        if (t8 != 1) {
            if (((((struct o40_short *)(a4))->v)) != 0) {
                (((struct o40_ushort *)(a4))->v) = (((((struct o40_short *)(a4))->v)) - 1);
            }
            if (((((struct o40_short *)(a4))->v)) == 0) {
                kmFreeTexture((a4 + 0x18));
                *(unsigned int *)((a4 + 0x10)) = ((*(int *)((a4 + 0x10))) & 0xFFFFFFFD);
                if (((((struct o8_int *)0x8C2AF1B0)->v)) == (*(int *)((a4 + 0x0)))) {
                    (((struct o8_uint *)0x8C2AF1B0)->v) = 0xFFFFFFFF;
                }
                if ((0x1 & (*(int *)((a4 + 0x10)))) != 0) {
                } else {
                    FUN_8c27fcb2(a4);
                }
            }
        } else {
            t37 = *(int *)((a4 + 0x0));
            t38 = (((struct o40_short *)(a4))->v);
            if ((int)(unsigned short)t38 > (int)0x1) {
                t40 = (unsigned short)t38;
                t41 = 0x0;
                t42 = 0x0;
                t43 = 0x0;
                for (;;) {
                    if ((unsigned int)t43 >= (unsigned int)((((struct o4_int *)0x8C2AF1B0)->v))) {
                        break;
                    }
                    t40 = ((((struct o0_int *)0x8C2AF1B0)->v));
                    t40 = (t40 + t42);
                    t43 = (t43 + 0x1);
                    if ((*(int *)((t40 + 0x0))) == t37) {
                        t39 = ((((struct o0_int *)0x8C2AF1B0)->v));
                        t39 = (t39 + t41);
                        t40 = ((((struct o40_short *)(t39))->v));
                        t40 = (t40 - 1);
                        (((struct o40_ushort *)(t39))->v) = t40;
                    }
                    t42 = (t42 + 0x44);
                    t41 = (t41 + 0x44);
                }
            } else {
                t54 = kmFreeTexture((a4 + 0x18));
                t56 = *(int *)((a4 + 0x10));
                if ((0x1 & t56) != 0) {
                    t57 = 0x0;
                    t58 = 0x0;
                    t59 = 0x0;
                    for (;;) {
                        if ((unsigned int)t59 >= (unsigned int)((((struct o4_int *)0x8C2AF1B0)->v))) {
                            break;
                        }
                        t56 = (*(int *)(((((((struct o0_int *)0x8C2AF1B0)->v)) + t58) + 0x0)));
                        t59 = (t59 + 0x1);
                        if (t56 == t37) {
                            t55 = ((((struct o0_int *)0x8C2AF1B0)->v));
                            t54 = 0x40;
                            t55 = (t55 + t57);
                            *(unsigned short *)((t55 + t54)) = 0x0;
                            t66 = (((struct o0_int *)0x8C2AF1B0)->v);
                            t56 = (*(int *)(((t66 + t57) + 0x10)));
                            t56 = (t56 & 0xFFFFFFF5);
                            *(unsigned int *)(((t66 + t57) + 0x10)) = t56;
                        }
                        t58 = (t58 + 0x44);
                        t57 = (t57 + 0x44);
                    }
                } else {
                    t72 = 0x0;
                    t73 = 0x0;
                    t74 = 0x0;
                    t75 = 0x0;
                    for (;;) {
                        if ((unsigned int)t72 >= (unsigned int)((((struct o4_int *)0x8C2AF1B0)->v))) {
                            break;
                        }
                        t74 = ((((struct o0_int *)0x8C2AF1B0)->v));
                        t71 = (*(int *)(((t73 + t74) + 0x0)));
                        if (t71 == t37) {
                            t71 = 0x8C27FCB2;
                            FUN_8c27fcb2((t75 + t74));
                        } else {
                            t83 = t71;
                        }
                        t71 = t83;
                        t73 = (t73 + 0x44);
                        t75 = (t75 + 0x44);
                        t72 = (t72 + 0x1);
                    }
                }
            }
        }
        t126 = 0x1;
    }
    return t126;
}


