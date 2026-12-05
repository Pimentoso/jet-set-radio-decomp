/* Straight-line functions with calls and guards (batch gen_eo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o10_float { char p[0x10]; float v; };
struct o110_int { char p[0x110]; int v; };
struct o118_int { char p[0x118]; int v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o150_int { char p[0x150]; int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o190_int { char p[0x190]; int v; };
struct o1AC_float { char p[0x1AC]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o220_int { char p[0x220]; int v; };
struct o22C_uint { char p[0x22C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oF8_int { char p[0xF8]; int v; };
int ADXF_Close(int);
int ADXF_Open(int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c05036c(int, int, float);
int FUN_8c06e4b0(int);
int FUN_8c06e4d0(int);
int FUN_8c083dc0(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b129c(int, float, float);
int FUN_8c0b304c(int, int);
int FUN_8c0b4e94(int, int, int, int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0c1e20(int, int, int, int, int, float, float, float);
int FUN_8c0c1f88(int, int, int, int, int, float, float, float);
int FUN_8c0c24e8(int);
int FUN_8c0c2598(float, float);
int FUN_8c0d1c54(int, int);
int FUN_8c104a68(int, int, int, int);
float FUN_8c104fac(float);
float FUN_8c104fbc(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27f1d4(int);
int FUN_8c299c96(int, int, int, int, int, int);
int FUN_8c29a0f6(int, int);
int FUN_8c29bf72(int, int);
int FUN_8c2a4f34(int, int);
int FUN_8c2a5088(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int jtArcTan(float, float);
int kmSetHSyncCallback(int, int);
int kmSetVSyncCallback(int, int);
int loopStep(int, int, int, int, int, int, int, int, int, int, int);
int game_memset(int, int, int);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int sdMemBlkSetRealUseCallback(int, int, int, int);
int sdMemBlkTransfer(int, int);
int sdSndMemGetBankStat(int, int, int, int);
int sdSysErrTrap(int, int, int);
int sdPstmTransferWaveData(int a4, int a5, int a6, int a7);
int FUN_8c0c19ec(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c0d1a74(int a4);
int ADXF_LoadPartition(int a4, int a5, int a6, int a7);
int FUN_8c027688(int a4);
int syChainAddHandler(int a4, int a5, int a6, int a7);
int FUN_8c083bc0(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c087e50(int a4);
int FUN_8c01a6d0(int a4);
int FUN_8c050128(int a4, int a5, float f4, float f5, float f6, float f7);
float FUN_8c274934(int a4, int a5);
int FUN_8c0b4cd8(int a4, int a5, int a6);


int syChainAddHandler(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t1;
    register int t4;
    int t5;
    register int t8;
    register int t48;
    register int t50;
    register int t51;
    register int t3;
    int t6;
    register int t79;

    *(unsigned short *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned short *)(((int)stk + 8)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(short *)(((int)stk + 4));
    t5 = *(int *)((0x8C33DFE0 + (((int)t1 >> 4) << 2)));
    t4 = t5;
    for (;;) {
        if ((t4 != 0) && (t6 = *(int *)((t4 + 0xC)), t3 = t6, (unsigned int)t3 < (unsigned int)(a6 | 0x80000000))) {
            t5 = t4;
            t4 = (*(int *)((t4 + 0x4)));
            continue;
        }
        break;
    }
    t8 = 0x1;
    for (;;) {
        if (((*(int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0xC))) & 0x80000000) != 0) {
            t8 = (t8 + 0x1);
            if ((unsigned int)t8 >= (unsigned int)0x100) {
                break;
            }
            continue;
        }
        break;
    }
    if ((unsigned int)t8 >= (unsigned int)0x100) {
        t79 = 0x0;
    } else {
        if ((t4 == 0) && (t5 == 0)) {
            if ((int)t1 < (int)0x900) {
                (((struct o200_uint *)((((int)_builtin_get_vbr()) + ((((0xFFFFFE00 + t1) >> 1) >> 1) >> 1))))->v) = 0x8C28E2DA;
            } else {
                if (t1 == 0x900) {
                    kmSetVSyncCallback(0x8C28E2FE, 0x0);
                } else {
                    if (t1 == 0x920) {
                        kmSetHSyncCallback(0x8C28E348, 0x0);
                    } else {
                        (((struct o22C_uint *)(((int)_builtin_get_vbr())))->v) = 0x8C28E36E;
                    }
                }
            }
            *(unsigned int *)((0x8C33DFE0 + (((int)t1 >> 4) << 2))) = (((t8 << 2) << 2) + 0x8C33CFE0);
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x4)) = 0x0;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x0)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x8)) = a7;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0xC)) = (a6 | 0x80000000);
            t48 = *(short *)(((int)stk + 4));
            if (((int)t1 >> 8) == 10) {
                t50 = *(volatile int *)0xA05F6920;
                *(volatile unsigned int *)0xA05F6920 = (t50 | ((int)0x1 << (int)(((unsigned int)((unsigned int)((unsigned int)(unsigned char)t48 >> 2) >> 2) >> 1) + 0xC)));
            } else {
                if (((int)t1 >> 8) == 11) {
                    t51 = *(volatile int *)0xA05F6924;
                    *(volatile unsigned int *)0xA05F6924 = (t51 | ((int)0x1 << (int)((unsigned int)((unsigned int)((unsigned int)(unsigned char)t48 >> 2) >> 2) >> 1)));
                }
            }
        } else {
            if (t4 == (*(int *)((0x8C33DFE0 + (((int)t1 >> 4) << 2))))) {
                *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x4)) = t4;
                *(unsigned int *)((0x8C33DFE0 + (((int)t1 >> 4) << 2))) = (((t8 << 2) << 2) + 0x8C33CFE0);
            } else {
                *(unsigned int *)((t5 + 0x4)) = (((t8 << 2) << 2) + 0x8C33CFE0);
                *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x4)) = t4;
            }
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x0)) = (*(int *)(((int)stk + 0)));
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0x8)) = a7;
            *(unsigned int *)(((((t8 << 2) << 2) + 0x8C33CFE0) + 0xC)) = (a6 | 0x80000000);
        }
        t79 = t8;
    }
    _builtin_set_imask(((unsigned int)((((unsigned short)(*(short *)(((int)stk + 8))) & 0xF) << 2) << 2) >> 4));
    return t79;
}


