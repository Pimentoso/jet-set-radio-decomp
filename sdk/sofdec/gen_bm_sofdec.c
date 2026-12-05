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

int sdMemBlkQueueInit(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C2AFD50;
    t2 = 0xD000001;
    t3 = a6;
    if (t1 != 0) {
        (((struct o68_uint *)(t1))->v) = a4;
        (((struct o6C_uint *)((*(int *)0x8C2AFD50)))->v) = a5;
        (((struct o70_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        (((struct o74_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        (((struct o78_uint *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        (((struct o8_uint *)0x8C35C248)->v) = ((*(int *)0x8C2AFD50) + 0x68);
        (((struct o0_uint *)0x8C35C248)->v) = a4;
        (((struct o4_uint *)0x8C35C248)->v) = a5;
        game_memset(((((struct o68_int *)((*(int *)0x8C2AFD50)))->v)), 0xFF, ((a5 << 2) << 1));
        if ((int)a5 > 0) {
            t1 = 0x0;
            t4 = 0x0;
            for (;;) {
                { struct mv2 { int w[2]; }; *(struct mv2 *)((((((struct o68_int *)((*(int *)0x8C2AFD50)))->v)) + t1)) = *(struct mv2 *)(0x8C2AFD80); }
                t4 = (t4 + 0x1);
                t1 = (t1 + 0x8);
                if ((int)t4 >= (int)a5) {
                    break;
                }
            }
        }
        t2 = 0x0;
        t3 = 0x8C2AFD80;
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A0218, t2, t3);
    }
    return t2;
}


