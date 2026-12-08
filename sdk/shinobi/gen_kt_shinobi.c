/* Straight-line functions with calls and guards (batch gen_kt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o104_int { char p[0x104]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o119_uchar { char p[0x119]; unsigned char v; };
struct o11B_uchar { char p[0x11B]; unsigned char v; };
struct o124_int { char p[0x124]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o134_int { char p[0x134]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_float { char p[0x140]; float v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_float { char p[0x144]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o160_float { char p[0x160]; float v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_int { char p[0x174]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_float { char p[0x178]; float v; };
struct o178_int { char p[0x178]; int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o184_float { char p[0x184]; float v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1B0_int { char p[0x1B0]; int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o1C4_uint { char p[0x1C4]; unsigned int v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_float { char p[0x1CC]; float v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_int { char p[0x1D0]; int v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o1E0_float { char p[0x1E0]; float v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o210_int { char p[0x210]; int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o26C_int { char p[0x26C]; int v; };
struct o270_int { char p[0x270]; int v; };
struct o274_float { char p[0x274]; float v; };
struct o278_float { char p[0x278]; float v; };
struct o285_uchar { char p[0x285]; unsigned char v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_float { char p[0x60]; float v; };
struct o64_float { char p[0x64]; float v; };
struct o68_ushort { char p[0x68]; unsigned short v; };
struct o6A_ushort { char p[0x6A]; unsigned short v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oDE_short { char p[0xDE]; short v; };
struct oDE_ushort { char p[0xDE]; unsigned short v; };
struct oE0_short { char p[0xE0]; short v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE0_ushort { char p[0xE0]; unsigned short v; };
struct oE4_ushort { char p[0xE4]; unsigned short v; };
struct oE8_float { char p[0xE8]; float v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
int EnemyLibSubAngle(int, int);
int player_jump_start(int, int);
int FUN_8c042ed4(int, int, int);
int FUN_8c052a68(int);
int int_list_contains(int, int);
int FUN_8c05d468(int);
extern int FUN_8c06db1c();
int FUN_8c06e438(void);
int FUN_8c06e56c(int);
int FUN_8c06e60c(int, int);
int FUN_8c06fe18(int);
int FUN_8c085aa4(int, int, float);
int FUN_8c085b00(int);
float FUN_8c08c638(int);
int FUN_8c08cc44(int);
int FUN_8c09643c(int, int, int);
int FUN_8c098484(int);
int FUN_8c098814(int);
int FUN_8c098ba8(int, int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c7b00(int, int, int);
int motion_relocate(int, int, int, int);
int FUN_8c0e6e94(int);
int FUN_8c0f0940(int, int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a488(int, int, int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int asmEnemyLibAngleSupple(int, int, int);
int gdFsReopenHn(int, int, int, int);
int jtZeroMemory(int, int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int game_malloc(int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_getlerr_ns(int, int, int, int, int);
int mpdrv_setcmd_force(int, int, int, int, int, int);
int game_rand(void);
int syMalloc(int);
int FUN_8c0af038(int a4);
int FUN_8c07dc84(int a4, int a5);
int gdFsDaPlaySctG(int a4, int a5, int a6, int a7);
int FUN_8c07198c(int a4, int a5, int a6);
int FUN_8c0be26c(int a4, int a5);
int FUN_8c0bda04(int a4, int a5);
float FUN_8c085344(int a4);
int FUN_8c0a5b34(int a4);
int FUN_8c084f74(int a4);
float FUN_8c081054(int a4, int a5, int a6, int a7);
int FUN_8c0a77a0(int a4);
int FUN_8c08d93c(int a4, int a5);
float FUN_8c2585c0(int a4);
float FUN_8c07e7f0(int a4, int a5);
int FUN_8c28f662(int a4, int a5);
int FUN_8c097878(int a4);
int FUN_8c042a8c(int a4, int a5, int a6, int a7, float f4);
float FUN_8c0a184c(int a4);
int FUN_8c08594c(int a4);
int FUN_8c099914(int a4);
float FUN_8c08c22c(int a4);
int kdExecGun(void);
int FUN_8c06d0cc(int a4);
int FUN_8c09451c(int a4);
int FUN_8c0845f0(int a4);
int FUN_8c288a10(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0999b4(int a4);
int FUN_8c0a1b30(int a4);


int gdFsDaPlaySctG(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t4;
    register int t0;
    register int t3;

    t0 = 0xFFFFFFF3;
    if ((int)a4 >= (int)0xB05E) {
        t1 = gdFsReopenHn((*(int *)(((*(int *)0x8C2AF3C8) + 0x14))), 0x0, 0x0, 0x0);
        t0 = 0xFFFFFFF3;
        if (t1 != 0) {
            t3 = _builtin_get_imask();
            _builtin_set_imask(0xF);
            t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C2AF3C8) + 0xC))) + 0x2C)))))(a4, a5, a6, a7);
            if (t4 != 0) {
                *(unsigned int *)((t1 + 0x3C)) = t4;
                (((struct o50_ushort *)(t1))->v) = 0x4;
                if ((int)(*(int *)(((*(int *)0x8C2AF3C8) + 0x2C))) >= (int)0x10001) {
                    (((struct o3A_ushort *)((*(int *)0x8C2AF3C8)))->v) = 0x1;
                    (((struct o0_uint *)0x8C338D50)->v) = 0x2;
                    (((struct o4_uint *)0x8C338D50)->v) = a4;
                    (((struct o8_uint *)0x8C338D50)->v) = a5;
                    (((struct oC_uint *)0x8C338D50)->v) = a6;
                    *(unsigned int *)((t1 + 0x4)) = 0x8C338D60;
                    (((struct o48_ushort *)(t1))->v) = 0x8;
                } else {
                    (((struct o48_ushort *)(t1))->v) = 0x6;
                }
                *(unsigned int *)(((*(int *)((t1 + 0x0))) + 0x1C)) = t1;
                t1 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C2AF3C8) + 0xC)))))->v))))();
            }
            _builtin_set_imask(t3);
            t1 = 0x0;
            if (t4 == 0) {
                t1 = 0xFFFFFFF3;
            }
            return t1;
        }
    }
    return t0;
}


int kdExecGun(void)
{
    int stk[3];
    register int t0;
    register int t8;

    t0 = (((struct o0_int *)0x8C3392C8)->v);
    if (t0 != 0) {
        *(unsigned int *)0xAC339300 = (((t0 - 1) << 16) | 0x80000200);
        (((struct o20_uint *)0x8C3392C8)->v) = 0x1;
        *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x4)) = 0xC339300;
        *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x18)) = 0x1;
        *(unsigned int *)(((int)stk + 8)) = 0x1;
        t8 = mpdrv_setcmd_force((((t0 - 1) << 1) + ((t0 - 1) << 2)), 0x9, (((int)stk + 0) + 0x8), 0x1, 0x0, 0x0);
        (((struct o8_uint *)0x8C3392C8)->v) = ((((struct o0_int *)0x8C3392C8)->v));
    }
    return t8;
}


int FUN_8c288a10(int a4, int a5, int a6, int a7, int a8, int a9)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_getlerr_ns(a4, a5, a6, a7, a8);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a9, t2);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}


