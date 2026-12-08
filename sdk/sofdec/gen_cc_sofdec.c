/* Straight-line functions with calls and guards (batch gen_cc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o130_int { char p[0x130]; int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o204_int { char p[0x204]; int v; };
struct o208_int { char p[0x208]; int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o550_int { char p[0x550]; int v; };
struct o57C_int { char p[0x57C]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o59C_float { char p[0x59C]; float v; };
struct o5BC_uint { char p[0x5BC]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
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
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oF8_int { char p[0xF8]; int v; };
int ADX_DecodeInfoWav(int, int, int, int, int, int, int, int, int, int);
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
float FUN_8c013708(float);
int FUN_8c013e94(int, int);
int FUN_8c01714c(int);
int FUN_8c021010(int, float);
int FUN_8c02d5bc(int);
int FUN_8c02e4f4(void);
int FUN_8c02e524(void);
int FUN_8c03e258(int, int);
int FUN_8c03e2ac(int, int);
int FUN_8c04243c(void);
int FUN_8c042448(void);
int FUN_8c04f200(int);
int FUN_8c04fb60(void);
int FUN_8c05a6ec(int);
int FUN_8c05daac(int);
int FUN_8c05dbcc(int);
int FUN_8c05dd58(int);
int FUN_8c063fa8(int, int);
int FUN_8c0697f0(int);
int FUN_8c069928(int);
int FUN_8c069a48(int);
int FUN_8c08ee24(int);
int FUN_8c08f158(int);
int FUN_8c09b584(int);
int FUN_8c0ab040(int);
int FUN_8c0b2324(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b72d0(int, int, int, int, int, float);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0b7830(int, int, int, int, int, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0c3d08(int);
int FUN_8c0c3eac(float, float);
int FUN_8c0c6000(int, int);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c0de214(int);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c0e6e08(int, int);
int FUN_8c104670(float, float, float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c220edc(void);
int FUN_8c220ef4(int, int);
int FUN_8c236c9a(int);
int FUN_8c2766d4(int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c4f4(float, float);
int FUN_8c27c894(int);
int FUN_8c280870(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int player_clip_motion(int, int);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int jtArcTan(float, float);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
extern int jtZeroMemory();
int game_memcpy(int, int, int);
int game_memset(int, int, int);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njControl3D(int);
int player_action_record(int, int);
int njInitView(int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njSetMatrix(int, int);
int njSetTexture(int);
int njSetView(int);
int njTranslateEx(int);
int sdSysErrTrap(int, int);
int setjmp(int);
int syG2DmaOpen(int, int);
int ADXB_DecodeHeaderWav(int a4, int a5, int a6);
int FUN_8c0241bc(void);
int FUN_8c04ef14(int a4, int a5, int a6, int a7);
int FUN_8c04d274(int a4);
int FUN_8c08ece8(int a4);
int sdMemBlkInit(int a4, int a5);
int FUN_8c01da84(int a4);
int FUN_8c02723c(int a4, int a5, int a6, int a7);
int FUN_8c04f02c(int a4, int a5, int a6, int a7);
int FUN_8c059c18(int a4);
int FUN_8c0bc25c(int a4, int a5, int a6, int a7, int a8, int a9, float f4);
int FUN_8c03e0b8(int a4, int a5, int a6, int a7);
int FUN_8c09cd94(int a4);
int FUN_8c0f2d18(int a4);
void SJUNI_UngetChunk(int a4, int a5, int a6, int a7);
int buFbrCreateFiber(int a4, int a5, int a6, int a7);
int player_anim_car_grab(int a4);
int FUN_8c04dc3c(int a4, int a5, int a6, int a7);
int FUN_8c065a38(int a4);
int FUN_8c06fe18(int a4, int a5, int a6, int a7);
int FUN_8c058ff0(int a4);
int FUN_8c073030(int a4, int a5, int a6, float f4);
int FUN_8c09ba64(int a4);
float FUN_8c09e3c0(int a4, int a5, int a6, float f4);
float FUN_8c0d0f2c(int a4, int a5, int a6, float f4);
int FUN_8c0dad04(int a4);
int FUN_8c0401a4(int a4);
int FUN_8c08dffc(int a4, int a5, int a6, int a7);


int sdMemBlkInit(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C2AFD50;
    t2 = 0xD000001;
    if (t1 == 0) {
    } else {
        (((struct o4C_uint *)(t1))->v) = a4;
        (((struct o50_uint *)((*(int *)0x8C2AFD50)))->v) = a5;
        (((struct o54_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        (((struct o58_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        (((struct o5C_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        (((struct o64_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        *(unsigned int *)0x8C35C240 = ((*(int *)0x8C2AFD50) + 0x4C);
        game_memset(((((struct o4C_int *)((*(int *)0x8C2AFD50)))->v)), 0xFF, (((a5 << 2) << 2) << 2));
        if ((int)a5 > 0) {
            t1 = 0x0;
            t3 = 0x0;
            for (;;) {
                t3 = (t3 + 0x1);
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C2AFD50)))->v)) + t1) + 0x0)) = 0x6B6C626D;
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C2AFD50)))->v)) + t1) + 0x4)) = 0x0;
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C2AFD50)))->v)) + t1) + 0x2C)) = 0xFFFFFFFF;
                *(unsigned int *)(((((((struct o4C_int *)((*(int *)0x8C2AFD50)))->v)) + t1) + 0x30)) = 0x0;
                t1 = (t1 + 0x40);
                if ((int)t3 >= (int)a5) {
                    break;
                }
            }
        }
        syG2DmaOpen(((*(int *)0x8C2AFD50) + 0x60), 0x0);
        t2 = 0x0;
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A00D4, t2);
    }
    return t2;
}


void SJUNI_UngetChunk(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;

    if (((int)a5 >= 0) && ((int)a5 < (int)0x4)) {
        if (((int)(*(int *)((a6 + 0x4))) > 0) && (t0 = *(int *)((a6 + 0x0)), t0 != 0)) {
            t0 = FUN_8c220edc();
            t4 = *(int *)((((a5 << 2) + (a4 + 0x18)) + 0x0));
            if (((*(signed char *)((a4 + 0x5))) == 1) && ((t4 != 0) && (t1 = *(int *)((a6 + 0x0)), t2 = *(int *)((a6 + 0x4)), t3 = *(int *)((t4 + 0x8)), (t1 + t2) == t3))) {
                *(unsigned int *)((t4 + 0x8)) = (*(int *)((a6 + 0x0)));
                *(unsigned int *)((t4 + 0xC)) = ((*(int *)((t4 + 0xC))) + (*(int *)((a6 + 0x4))));
            } else {
                t1 = *(int *)((a4 + 0x14));
                if (t1 == 0) {
                    if ((*(int *)((a4 + 0x28))) != 0) {
                        t2 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
                    }
                } else {
                    *(unsigned int *)((a4 + 0x14)) = (*(int *)((t1 + 0x0)));
                    *(unsigned int *)((t1 + 0x0)) = 0x0;
                    { struct mv2 { int w[2]; }; *(struct mv2 *)((t1 + 0x8)) = *(struct mv2 *)(a6); }
                    *(unsigned int *)((t1 + 0x0)) = (*(int *)((((a4 + 0x18) + (a5 << 2)) + 0x0)));
                    *(unsigned int *)((((a4 + 0x18) + (a5 << 2)) + 0x0)) = t1;
                }
            }
            FUN_8c220ef4(a4, t0);
    return;
        }
        return;
    }
    if ((*(int *)((a4 + 0x28))) != 0) {
        ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
    return;
    }
}


