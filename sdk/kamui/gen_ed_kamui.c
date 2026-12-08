/* Straight-line functions with calls and guards (batch gen_ed): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_int { char p[0x130]; int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o134_int { char p[0x134]; int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o228_uint { char p[0x228]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o244_int { char p[0x244]; int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o29C_float { char p[0x29C]; float v; };
struct o2A0_float { char p[0x2A0]; float v; };
struct o2A4_float { char p[0x2A4]; float v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2AC_int { char p[0x2AC]; int v; };
struct o2B0_int { char p[0x2B0]; int v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B8_float { char p[0x2B8]; float v; };
struct o2BC_float { char p[0x2BC]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2CC_float { char p[0x2CC]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3E8_int { char p[0x3E8]; int v; };
struct o3F8_int { char p[0x3F8]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o40C_int { char p[0x40C]; int v; };
struct o414_int { char p[0x414]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o81C_float { char p[0x81C]; float v; };
struct o81C_uint { char p[0x81C]; unsigned int v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oFC_float { char p[0xFC]; float v; };
int EnemyLibCalcAngle(int, int, int);
float FUN_8c0139ec(float, float);
int FUN_8c013ca8(int, int);
int FUN_8c013de0(int, int);
int int_list_contains(int, int);
int FUN_8c0531bc(int);
int FUN_8c055e10(int);
int FUN_8c0560d8(int, int);
int player_contact_situation(int);
int FUN_8c0564b4(int);
int FUN_8c0569d8(int, int, int, int);
int FUN_8c056d20(int, int);
int FUN_8c056dc4(int);
int FUN_8c056de4(int);
int FUN_8c056e1c(int);
int FUN_8c056e50(int, int);
int FUN_8c056fc8(int);
int FUN_8c057288(int);
int FUN_8c0572fc(int);
int FUN_8c057360(int, int);
int FUN_8c06db1c(int, int);
int FUN_8c06e19c(int, int, int);
int FUN_8c080d00(int);
int FUN_8c08cbc0(int, float);
int FUN_8c0ae508(int);
int FUN_8c0b304c(int, int);
int FUN_8c0b6724(int, int, int, int, float);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b77cc(int, int, int, int, int, float);
extern int FUN_8c0b9350();
int FUN_8c0d146c(int, int);
int FUN_8c0d194c(int, int);
int FUN_8c0d1c8c(int, int, int);
int FUN_8c0d1f50(int, int);
int FUN_8c0d7748(int, int, int);
int FUN_8c0d8564(int, int, int);
int FUN_8c1046f0(int, int, int);
float FUN_8c104968(int, int);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
int FUN_8c237732(int);
int FUN_8c275bf0(int, int, int);
int FUN_8c27854e(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
extern int FUN_8c27a9f8();
int FUN_8c27c50c(int);
int FUN_8c27c7b8(int, int);
int FUN_8c27c8cc(int);
float FUN_8c27cc70(int);
int FUN_8c281720(int, int, int, int);
extern void _builtin_prefetch(void *);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njControl3D(int);
float njDistanceP2P(float);
int njDrawPolygon(int, int, int);
int njInitCamera(int);
int njRotateXYZ(int, int, int, int);
int njScale(int, float, float, float);
int njTranslate(int, float, float, float);
int njUnitMatrix(int);
float njUnitVector(int);
int FUN_8c080a40(int a4);
int FUN_8c0ae248(int a4);
int FUN_8c032a30(int a4, float f4, float f5);
float FUN_8c08c638(int a4);
int FUN_8c054d98(int a4, int a5);
int FUN_8c0d82e8(int a4, int a5, int a6, int a7);
int FUN_8c06475c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int drGamePlayer(int a4, int a5);
int FUN_8c0b6ac0(int a4, int a5);
int FUN_8c2814d0(int a4, int a5, int a6, int a7);
int FUN_8c24b4cc(int a4, int a5, int a6, int a7, int a8);


int FUN_8c2814d0(int a4, int a5, int a6, int a7)
{
    int stk[13];
    register int t0;
    register int t3;
    register float u6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register float u15;
    register int t17;
    register int t23;
    register float u51;
    register int t82;
    register int t86;
    register int t94;
    register int t98;
    register int t99;
    register int t100;
    register int t101;
    register int t102;
    register int t103;
    register int t104;
    register float u14;
    register float u19;
    register float u20;
    register float u21;
    float u22;
    register int t71;
    register int t72;
    register int t75;
    register int t77;
    register int t78;
    register float u79;
    register float u52;
    float u53;
    register float u54;
    float u55;
    register float u67;

    if ((int)a7 > 0) {
        *(int *)((int)stk + 48) = 0x0;
        *(int *)((int)stk + 44) = 0x0;
        *(int *)((int)stk + 36) = a5;
        *(int *)((int)stk + 32) = 0x0;
        *(unsigned int *)(((int)stk + 4)) = a4;
        *(unsigned int *)(((int)stk + 0)) = a5;
        *(unsigned int *)(((int)stk + 16)) = 0x1;
        t0 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 12)) = (t0 - 1);
        *(unsigned int *)(((int)stk + 8)) = 0x0;
        t3 = *(int *)(((int)stk + 4));
        t9 = *(int *)(((int)stk + 16));
        *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 2);
        u6 = *(float *)0x8C32FDC4;
        t7 = 0x8C32FDC4;
        t8 = t3;
        t10 = a7;
        t11 = 0x0;
        t12 = a6;
        t13 = ((((((t0 - 1) << 1) + (t0 - 1)) << 2) << 1) + t3);
        for (;;) {
            u15 = (((struct oC_float *)(t8))->v);
            t17 = *(int *)(((int)stk + 4));
            t23 = 0x1;
            if ((u15 > 0.0f) && (((1.0f / u6) > u15) && ((u19 = (((struct oC_float *)(t13))->v), u14 = u19, u14 > 0.0f) && ((u20 = (((struct oC_float *)(t13))->v), (1.0f / u6) > u20) && ((u21 = (((struct oC_float *)((((((t9 << 1) + t9) << 2) << 1) + t17)))->v), u14 = u21, u14 > 0.0f) && (u22 = (((struct oC_float *)((((((t9 << 1) + t9) << 2) << 1) + t17)))->v), (1.0f / u6) > u22)))))) {
                t23 = 0x0;
            }
            if (t23 == 0) {
                if (t11 == 0) {
                    t12 = (t12 + 0x1C);
                    *(unsigned int *)(((t12 - 0x4) + 0x0)) = (*(int *)((t8 + 0x0)));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o4_float *)(t8))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o8_float *)(t8))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct oC_float *)(t8))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o10_float *)(t8))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o14_float *)(t8))->v));
                    t12 = (t12 - 0x4);
                    *(unsigned int *)(((t12 - 0x4) + 0x0)) = 0xE0000000;
                    t12 = (t12 - 0x4);
                    _builtin_prefetch((void *)t12);
                    t11 = (t11 + 0x1);
                    t12 = (t12 + 0x20);
                }
                t12 = (t12 + 0x1C);
                *(unsigned int *)(((t12 - 0x4) + 0x0)) = (*(int *)((t13 + 0x0)));
                t12 = (t12 - 0x4);
                *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o4_float *)(t13))->v));
                t12 = (t12 - 0x4);
                *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o8_float *)(t13))->v));
                t12 = (t12 - 0x4);
                *(float *)(((t12 - 0x4) + 0x0)) = ((((struct oC_float *)(t13))->v));
                t12 = (t12 - 0x4);
                *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o10_float *)(t13))->v));
                t12 = (t12 - 0x4);
                *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o14_float *)(t13))->v));
                t12 = (t12 - 0x4);
                *(unsigned int *)(((t12 - 0x4) + 0x0)) = 0xE0000000;
                t12 = (t12 - 0x4);
                _builtin_prefetch((void *)t12);
                t12 = (t12 + 0x20);
                t71 = t7;
                t72 = (((((t9 << 1) + t9) << 2) << 1) + t17);
                t75 = t8;
                t77 = t9;
                t78 = t10;
                u79 = u14;
            } else {
                if (t11 != 0) {
                    t12 = (t12 + 0x1C);
                    *(unsigned int *)(((t12 - 0x4) + 0x0)) = (*(int *)((t13 + 0x0)));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o4_float *)(t13))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o8_float *)(t13))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct oC_float *)(t13))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o10_float *)(t13))->v));
                    t12 = (t12 - 0x4);
                    *(float *)(((t12 - 0x4) + 0x0)) = ((((struct o14_float *)(t13))->v));
                    t12 = (t12 - 0x4);
                    *(unsigned int *)(((t12 - 0x4) + 0x0)) = 0xF0000000;
                    t12 = (t12 - 0x4);
                    _builtin_prefetch((void *)t12);
                    t11 = 0x0;
                    t12 = (t12 + 0x20);
                }
                u51 = (((struct oC_float *)(t8))->v);
                t72 = (((((t9 << 1) + t9) << 2) << 1) + t17);
                if (((u51 > 0.0f) && ((1.0f / u6) > u51)) || (((u52 = (((struct oC_float *)(t13))->v), u14 = u52, u14 > 0.0f) && (u53 = (((struct oC_float *)(t13))->v), u14 = u53, (1.0f / u6) > u14)) || ((u54 = (((struct oC_float *)((((((t9 << 1) + t9) << 2) << 1) + t17)))->v), u14 = u54, u14 > 0.0f) && (u55 = (((struct oC_float *)((((((t9 << 1) + t9) << 2) << 1) + t17)))->v), u14 = u55, (1.0f / u6) > u14)))) {
                    t72 = (((((t9 << 1) + t9) << 2) << 1) + t17);
                    t9 = (((((t9 << 1) + t9) << 2) << 1) + t17);
                    t10 = t12;
                    t12 = (FUN_8c281720(t8, t13, t9, t10));
                } else {
                    t71 = t7;
                    t75 = t8;
                    t77 = t9;
                    t78 = t10;
                    u67 = u14;
                }
                u79 = u67;
            }
            t82 = *(int *)(((int)stk + 8));
            u14 = u79;
            t7 = t71;
            t8 = t75;
            t9 = t77;
            t10 = t78;
            *(unsigned int *)(((int)stk + 8)) = (t82 + 0x1);
            if (((t82 + 0x1) & 0x1) != 0) {
                t9 = (*(int *)(((int)stk + 12)));
                t9 = (t9 - 1);
                *(unsigned int *)(((int)stk + 12)) = t9;
            } else {
                t9 = (*(int *)(((int)stk + 16)));
                t9 = (t9 + 0x1);
                *(unsigned int *)(((int)stk + 16)) = t9;
            }
            t86 = *(int *)(((int)stk + 0));
            t8 = t13;
            *(unsigned int *)(((int)stk + 0)) = (t86 - 1);
            t13 = t72;
            if ((int)(t86 - 1) > 0) continue;
            break;
        }
        t94 = t12;
        if (t11 != 0) {
            *(unsigned int *)((((t12 + 0x1C) - 0x4) + 0x0)) = (*(int *)((t72 + 0x0)));
            *(float *)(((((t12 + 0x1C) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(t72))->v));
            *(float *)((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(t72))->v));
            *(float *)(((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(t72))->v));
            *(float *)((((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o10_float *)(t72))->v));
            *(float *)(((((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o14_float *)(t72))->v));
            *(unsigned int *)((((((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
            _builtin_prefetch((void *)((((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t94 = (((((((((t12 + 0x1C) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        return t94;
    }
    t98 = 0x0;
    t99 = a5;
    t100 = a6;
    t101 = 0x0;
    t102 = a5;
    t103 = 0xE0000000;
    t104 = 0x0;
    for (;;) {
        t100 = (t100 + 0x1C);
        *(unsigned int *)(((t100 - 0x4) + 0x0)) = (*(int *)(((((((t98 << 1) + t98) << 2) << 1) + a4) + 0x0)));
        t100 = (t100 - 0x4);
        *(float *)(((t100 - 0x4) + 0x0)) = ((((struct o4_float *)((((((t98 << 1) + t98) << 2) << 1) + a4)))->v));
        t100 = (t100 - 0x4);
        *(float *)(((t100 - 0x4) + 0x0)) = ((((struct o4_float *)(((((((t98 << 1) + t98) << 2) << 1) + a4) + 0x4)))->v));
        t100 = (t100 - 0x4);
        *(float *)(((t100 - 0x4) + 0x0)) = ((((struct o4_float *)((((((((t98 << 1) + t98) << 2) << 1) + a4) + 0x4) + 0x4)))->v));
        t100 = (t100 - 0x4);
        *(float *)(((t100 - 0x4) + 0x0)) = ((((struct o4_float *)(((((((((t98 << 1) + t98) << 2) << 1) + a4) + 0x4) + 0x4) + 0x4)))->v));
        t100 = (t100 - 0x4);
        *(float *)(((t100 - 0x4) + 0x0)) = ((((struct o4_float *)((((((((((t98 << 1) + t98) << 2) << 1) + a4) + 0x4) + 0x4) + 0x4) + 0x4)))->v));
        t100 = (t100 - 0x4);
        *(unsigned int *)(((t100 - 0x4) + 0x0)) = t103;
        t100 = (t100 - 0x4);
        _builtin_prefetch((void *)t100);
        t104 = (t104 + 0x1);
        t100 = (t100 + 0x20);
        if ((t104 & 0x1) != 0) {
            t102 = (t102 - 1);
            t98 = t102;
        } else {
            t101 = (t101 + 0x1);
            t98 = t101;
        }
        t99 = (t99 - 0x1);
        if (t99 == 0) {
            t103 = 0xF0000000;
        }
        if ((int)t99 < 0) {
            break;
        }
    }
    return t100;
}

int FUN_8c24b4cc(int a4, int a5, int a6, int a7, int a8)
{
    register int t90;
    int t2;
    register int t3;
    register float u10;
    register float u14;
    register float u17;
    register float u20;
    register float u23;
    register float u26;
    register float u29;
    register float u33;
    register float u36;
    register float u41;
    register float u45;
    register float u49;
    register int t127;
    register int t98;
    register float u101;
    register float u105;
    register float u109;
    register float u113;
    int t133;
    register float u136;
    register float u140;
    register float u144;
    register float u148;

    t90 = a5;
    if ((0x1 & ((unsigned char)a4 - 16)) == 0) {
    } else {
        t2 = (((struct o0_int *)0x8C32FDE0)->v);
        t3 = *(int *)((a5 + 0x0));
        if ((0x10 & t2) != 0) {
            *(float *)((a6 + 0x0)) = ((((struct o3C_float *)0x8C32FDE0)->v));
            (((struct o4_float *)(a6))->v) = ((((struct o0_float *)0x8C32FE20)->v));
            (((struct o4_float *)((a6 + 0x4)))->v) = ((((struct o4_float *)0x8C32FE20)->v));
            (((struct o4_float *)(((a6 + 0x4) + 0x4)))->v) = ((((struct o8_float *)0x8C32FE20)->v));
        } else {
            if (a6 != 0) {
                if ((t2 & 0x20) != 0) {
                    u10 = (float)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8);
                    if ((int)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8) < 0) {
                        u10 = ((float)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8) + 4.2949673e+09f);
                    }
                    u14 = ((((struct o3C_float *)0x8C32FDE0)->v));
                    u14 = u14 + 0.00392156979f * u10;
                    *(float *)((a6 + 0x0)) = u14;
                    u17 = (float)(unsigned char)((unsigned int)t3 >> 16);
                    if ((int)(unsigned char)((unsigned int)t3 >> 16) < 0) {
                        u17 = ((float)(unsigned char)((unsigned int)t3 >> 16) + 4.2949673e+09f);
                    }
                    u20 = ((((struct o0_float *)0x8C32FE20)->v));
                    u20 = u20 + 0.00392156979f * u17;
                    (((struct o4_float *)(a6))->v) = u20;
                    u23 = (float)(unsigned char)((unsigned int)t3 >> 8);
                    if ((int)(unsigned char)((unsigned int)t3 >> 8) < 0) {
                        u23 = ((float)(unsigned char)((unsigned int)t3 >> 8) + 4.2949673e+09f);
                    }
                    u26 = ((((struct o4_float *)0x8C32FE20)->v));
                    u26 = u26 + 0.00392156979f * u23;
                    (((struct o4_float *)((a6 + 0x4)))->v) = u26;
                    u29 = (float)(unsigned char)t3;
                    if ((int)(unsigned char)t3 < 0) {
                        u29 = ((float)(unsigned char)t3 + 4.2949673e+09f);
                    }
                    u33 = ((((struct o8_float *)0x8C32FE20)->v));
                    u33 = u33 + 0.00392156979f * u29;
                    (((struct o4_float *)(((a6 + 0x4) + 0x4)))->v) = u33;
                } else {
                    u36 = (float)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8);
                    if ((int)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8) < 0) {
                        u36 = ((float)(unsigned char)((unsigned int)((unsigned int)t3 >> 16) >> 8) + 4.2949673e+09f);
                    }
                    *(float *)((a6 + 0x0)) = (u36 * 0.00392156979f);
                    u41 = (float)(unsigned char)((unsigned int)t3 >> 16);
                    if ((int)(unsigned char)((unsigned int)t3 >> 16) < 0) {
                        u41 = ((float)(unsigned char)((unsigned int)t3 >> 16) + 4.2949673e+09f);
                    }
                    (((struct o4_float *)(a6))->v) = (u41 * 0.00392156979f);
                    u45 = (float)(unsigned char)((unsigned int)t3 >> 8);
                    if ((int)(unsigned char)((unsigned int)t3 >> 8) < 0) {
                        u45 = ((float)(unsigned char)((unsigned int)t3 >> 8) + 4.2949673e+09f);
                    }
                    (((struct o4_float *)((a6 + 0x4)))->v) = (u45 * 0.00392156979f);
                    u49 = (float)(unsigned char)t3;
                    if ((int)(unsigned char)t3 < 0) {
                        u49 = ((float)(unsigned char)t3 + 4.2949673e+09f);
                    }
                    (((struct o4_float *)(((a6 + 0x4) + 0x4)))->v) = (u49 * 0.00392156979f);
                }
            }
        }
        t90 = (a5 + 0x4);
    }
    t127 = t90;
    if ((0x2 & ((unsigned char)a4 - 16)) != 0) {
        t98 = *(int *)((t90 + 0x0));
        if (a7 != 0) {
            u101 = (float)(unsigned char)((unsigned int)((unsigned int)t98 >> 16) >> 8);
            if ((int)(unsigned char)((unsigned int)((unsigned int)t98 >> 16) >> 8) < 0) {
                u101 = ((float)(unsigned char)((unsigned int)((unsigned int)t98 >> 16) >> 8) + 4.2949673e+09f);
            }
            *(float *)((a7 + 0x0)) = (u101 * 0.00392156979f);
            u105 = (float)(unsigned char)((unsigned int)t98 >> 16);
            if ((int)(unsigned char)((unsigned int)t98 >> 16) < 0) {
                u105 = ((float)(unsigned char)((unsigned int)t98 >> 16) + 4.2949673e+09f);
            }
            (((struct o4_float *)(a7))->v) = (u105 * 0.00392156979f);
            u109 = (float)(unsigned char)((unsigned int)t98 >> 8);
            if ((int)(unsigned char)((unsigned int)t98 >> 8) < 0) {
                u109 = ((float)(unsigned char)((unsigned int)t98 >> 8) + 4.2949673e+09f);
            }
            (((struct o4_float *)((a7 + 0x4)))->v) = (u109 * 0.00392156979f);
            u113 = (float)(unsigned char)t98;
            if ((int)(unsigned char)t98 < 0) {
                u113 = ((float)(unsigned char)t98 + 4.2949673e+09f);
            }
            (((struct o4_float *)(((a7 + 0x4) + 0x4)))->v) = (u113 * 0.00392156979f);
        }
        t127 = (t90 + 0x4);
    }
    if (((((unsigned char)a4 - 16) & 0x4) != 0) && (t133 = *(int *)((t127 + 0x0)), a8 != 0)) {
        if ((int)(unsigned char)((unsigned int)((unsigned int)t133 >> 16) >> 8) < 0) {
            u136 = ((float)(unsigned char)((unsigned int)((unsigned int)t133 >> 16) >> 8) + 4.2949673e+09f);
        } else {
            u136 = (float)(unsigned char)((unsigned int)((unsigned int)t133 >> 16) >> 8);
        }
        *(float *)((a8 + 0x0)) = (u136 * 0.00392156979f);
        if ((int)(unsigned char)((unsigned int)t133 >> 16) < 0) {
            u140 = ((float)(unsigned char)((unsigned int)t133 >> 16) + 4.2949673e+09f);
        } else {
            u140 = (float)(unsigned char)((unsigned int)t133 >> 16);
        }
        (((struct o4_float *)(a8))->v) = (u140 * 0.00392156979f);
        if ((int)(unsigned char)((unsigned int)t133 >> 8) < 0) {
            u144 = ((float)(unsigned char)((unsigned int)t133 >> 8) + 4.2949673e+09f);
        } else {
            u144 = (float)(unsigned char)((unsigned int)t133 >> 8);
        }
        (((struct o4_float *)((a8 + 0x4)))->v) = (u144 * 0.00392156979f);
        if ((int)(unsigned char)t133 < 0) {
            u148 = ((float)(unsigned char)t133 + 4.2949673e+09f);
        } else {
            u148 = (float)(unsigned char)t133;
        }
        (((struct o4_float *)(((a8 + 0x4) + 0x4)))->v) = (u148 * 0.00392156979f);
    }
    return FUN_8c27854e(a4);
}
