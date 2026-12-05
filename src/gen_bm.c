/* Straight-line functions with calls and guards (batch gen_bm): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int, float);
int EnemyLibSubAngle(int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c104670(float, float, float);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int asmEnemyLibAngleSupple(int, int, int);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtTranslate(float, float, float);
int game_memset(int, int, int);
int njRotateXYZ(int, int, int, int);
int sdSysErrTrap(int, int, int);
int sdMemBlkQueueInit(int a4, int a5, int a6);
int FUN_8c0595e8(int a4);
int FUN_8c0a86b4(int a4, int a5, float f4);


int FUN_8c0595e8(int a4)
{
    register int t0;
    register float u0;

    u0 = jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    FUN_8c104670(((((struct o8C_float *)(a4))->v)), ((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = (((struct oA4_int *)(a4))->v);
    if (t0 != 0) {
        if ((((((struct o70_int *)(a4))->v)) == 0) && (900.0f > u0)) {
            jtStageGetPlayerDistance(t0, (a4 + 0xAC), (*(int *)((a4 + 0x4))));
        } else {
            (((struct oAC_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c27a8a0();
    t0 = 0x8C0596EC;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C059720, 0x8C059700, 0x8C05971C, 0x54));
    }
    return t0;
}

int FUN_8c0a86b4(int a4, int a5, float f4)
{
    int stk[3];
    register int t36;
    register int t7;
    register int t8;
    register int t10;
    register int t16;

    t36 = 0x1;
    if (((((struct o14_float *)(((((struct o7C_int *)(a4))->v))))->v)) > f4) {
    } else {
        EnemyLibCalcAngle(((int)stk + 0), a5, 0x8000, f4);
        (((struct oD8_uint *)(a4))->v) = (*(int *)(((int)stk + 4)));
        t7 = EnemyLibSubAngle(((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v)), (*(int *)(((int)stk + 4))));
        t8 = t7;
        if ((int)t7 < 0) {
            t8 = (-t7);
        }
        t10 = (((struct oFC_int *)(a4))->v);
        if ((int)t10 > (int)t8) {
            (((struct oFC_uint *)(a4))->v) = t8;
        } else {
            (((struct oFC_uint *)(a4))->v) = (asmEnemyLibAngleSupple(t10, t8, (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x28)))));
            t16 = *(int *)((((((struct o7C_int *)(a4))->v)) + 0x24));
            if ((int)((((struct oFC_int *)(a4))->v)) > (int)t16) {
                (((struct oFC_uint *)(a4))->v) = t16;
            }
        }
        (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v)), (*(int *)(((int)stk + 0))), ((((struct oFC_int *)(a4))->v))));
        (((struct o7C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)), (*(int *)(((int)stk + 4))), ((((struct oFC_int *)(a4))->v))));
        (((struct o80_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        t36 = 0x0;
    }
    return t36;
}
