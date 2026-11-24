/* Straight-line functions with calls and guards (batch gen_fc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o218_float { char p[0x218]; float v; };
struct o21C_float { char p[0x21C]; float v; };
struct o220_float { char p[0x220]; float v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o228_int { char p[0x228]; int v; };
struct o228_uint { char p[0x228]; unsigned int v; };
struct o22C_float { char p[0x22C]; float v; };
struct o234_int { char p[0x234]; int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o238_int { char p[0x238]; int v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o6C_ushort { char p[0x6C]; unsigned short v; };
struct o8_int { char p[0x8]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE4_float { char p[0xE4]; float v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c0b408c(int);
int FUN_8c1045f8(int);
int FUN_8c104710(int, int);
int FUN_8c105520(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float FUN_8c27cc70(int);
int _jtActionGet(int);
int asmEnemyLibAngleSupple(int, int, int);
int njSubVector(int, int);
int njUnitMatrix(int);
int njUnitVector(int);
int rand(void);
int FUN_8c0aa280(int a4);

int FUN_8c0aa280(int a4)
{
    int stk[10];
    register float u0;
    register int t7;
    register int t10;
    register int t19;
    register int t29;
    register int t40;
    register int t50;
    register int t85;
    register int t87;
    register float t104;
    register float u105;
    register float u108;
    register float u111;
    register float u115;
    register int t128;
    register float u14;
    float u15;
    register int t27;
    register int t48;

    u0 = (((struct oE4_float *)(a4))->v);
    if (6.66666698f > u0) {
        (((struct oE4_float *)(a4))->v) = (u0 + 0.533333361f);
        if (((((struct oE4_float *)(a4))->v)) > 6.66666698f) {
            (((struct oE4_float *)(a4))->v) = 6.66666698f;
        }
    }
    t7 = _jtActionGet(0x6A);
    if (t7 == 0) {
        t128 = (FUN_8c0b408c(a4));
    } else {
        t10 = *(int *)(((t7 + 0xB8) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((((struct oB8_int *)(t7))->v));
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t10;
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)(((t7 + 0xB8) + 0x8)));
        njSubVector((((int)stk + 0) + 0x18), (a4 + 0x88));
        if (((*(float *)(((int)stk + 24))) == 0.0f) && ((u14 = *(float *)(((int)stk + 28)), u14 == 0.0f) && (u15 = *(float *)(((int)stk + 32)), u15 == 0.0f))) {
            (((struct o6C_ushort *)(a4))->v) = 0x2;
            t128 = 0x6C;
        } else {
            EnemyLibCalcAngle((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), 0x8000);
            t19 = EnemyLibSubAngle((*(int *)(((int)stk + 12))), ((((struct oAC_int *)(a4))->v)));
            if ((int)t19 < 0) {
                t27 = (-(EnemyLibSubAngle((*(int *)(((int)stk + 12))), ((((struct oAC_int *)(a4))->v)))));
            } else {
                t27 = (EnemyLibSubAngle((*(int *)(((int)stk + 12))), ((((struct oAC_int *)(a4))->v))));
            }
            t29 = (((struct o234_int *)(a4))->v);
            if ((int)t29 > (int)t27) {
                (((struct o234_uint *)(a4))->v) = t27;
            } else {
                (((struct o234_uint *)(a4))->v) = (asmEnemyLibAngleSupple(t29, t27, 0x10));
                if ((int)((((struct o234_int *)(a4))->v)) > (int)0xAAA) {
                    (((struct o234_uint *)(a4))->v) = 0xAAA;
                }
            }
            t40 = EnemyLibSubAngle((*(int *)(((int)stk + 16))), ((((struct oB0_int *)(a4))->v)));
            if ((int)t40 < 0) {
                t48 = (-(EnemyLibSubAngle((*(int *)(((int)stk + 16))), ((((struct oB0_int *)(a4))->v)))));
            } else {
                t48 = (EnemyLibSubAngle((*(int *)(((int)stk + 16))), ((((struct oB0_int *)(a4))->v))));
            }
            t50 = (((struct o238_int *)(a4))->v);
            if ((int)t50 > (int)t48) {
                (((struct o238_uint *)(a4))->v) = t48;
            } else {
                (((struct o238_uint *)(a4))->v) = (asmEnemyLibAngleSupple(t50, t48, 0x10));
                if ((int)((((struct o238_int *)(a4))->v)) > (int)0xAAA) {
                    (((struct o238_uint *)(a4))->v) = 0xAAA;
                }
            }
            (((struct oAC_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct oAC_int *)(a4))->v)), (*(int *)(((int)stk + 12))), ((((struct o234_int *)(a4))->v))));
            (((struct oB0_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct oB0_int *)(a4))->v)), (*(int *)(((int)stk + 16))), ((((struct o238_int *)(a4))->v))));
            FUN_8c105520((a4 + 0xAC), (a4 + 0xD8));
            njUnitVector((a4 + 0xD8));
            (((struct o94_float *)(a4))->v) = (((((((struct oD8_float *)(a4))->v)) * ((((struct oE4_float *)(a4))->v)))) + ((((struct o94_float *)(a4))->v)));
            (((struct o98_float *)(a4))->v) = (((((((struct oDC_float *)(a4))->v)) * ((((struct oE4_float *)(a4))->v)))) + ((((struct o98_float *)(a4))->v)));
            (((struct o9C_float *)(a4))->v) = (((((((struct oE0_float *)(a4))->v)) * ((((struct oE4_float *)(a4))->v)))) + ((((struct o9C_float *)(a4))->v)));
            (((struct o224_uint *)(a4))->v) = (((((struct o228_int *)(a4))->v)) + ((((struct o224_int *)(a4))->v)));
            if ((int)((((struct o224_int *)(a4))->v)) >= (int)0x10000) {
                t85 = (((struct o4_int *)0x8C1CAD20)->v);
                *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1CAD20)->v));
                *(unsigned int *)((((int)stk + 0) + 0x4)) = t85;
                *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1CAD20)->v));
                t87 = rand();
                (((struct o224_uint *)(a4))->v) = 0x0;
                (((struct o228_uint *)(a4))->v) = (int)(((((float)t87 / 32768.0f) * 256.0f)) + 1024.0f);
                FUN_8c27a9f8();
                njUnitMatrix(0x0);
                FUN_8c1045f8((int)(((float)t87 / 32768.0f) * 32768.0f));
                FUN_8c104710(((int)stk + 0), (a4 + 0x218));
                FUN_8c27a8a0();
            }
            t104 = FUN_8c27cc70(((((struct o224_int *)(a4))->v)));
            u105 = (((struct o22C_float *)(a4))->v);
            u108 = (u105 * t104);
            (((struct o88_float *)(a4))->v) = (((((((struct o218_float *)(a4))->v)) * u108)) + ((((struct o94_float *)(a4))->v)));
            u111 = (u105 * t104);
            (((struct o8C_float *)(a4))->v) = (((((((struct o21C_float *)(a4))->v)) * u111)) + ((((struct o98_float *)(a4))->v)));
            u115 = (u105 * t104);
            (((struct o90_float *)(a4))->v) = (((((((struct o220_float *)(a4))->v)) * u115)) + ((((struct o9C_float *)(a4))->v)));
            (((struct o22C_float *)(a4))->v) = (((((struct o22C_float *)(a4))->v)) * 0.99000001f);
            t128 = 0x8C0AA5E4;
        }
    }
    return t128;
}
