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
int FUN_8c01bb54(int, int);
int FUN_8c042ed4(int, int, int);
int FUN_8c052a68(int);
int FUN_8c0530c0(int, int);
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
int FUN_8c0c7b20(int, int, int, int);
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
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int jtZeroMemory(int, int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int malloc(int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_getlerr_ns(int, int, int, int, int);
int mpdrv_setcmd_force(int, int, int, int, int, int);
int rand(void);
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

int FUN_8c0af038(int a4)
{
    int t0;
    register int t2;
    register int t1;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        (((struct o128_uint *)(a4))->v) = ((((struct o70_int *)(((((struct o124_int *)(a4))->v))))->v));
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7DB0);
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        (((struct o144_float *)(a4))->v) = 0.0f;
        t1 = (((struct o174_int *)(a4))->v);
        t2 = t1;
        if (t1 == 0) {
            (((struct o174_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0x1000C));
            t2 = 0x174;
        }
        return t2;
    } else {
        t2 = FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x1, 1.0f);
        if ((t2 != 0) && (t0 = (((struct oA8_int *)(a4))->v), (t0 & 0x2) == 0)) {
            (((struct o14C_uint *)(a4))->v) = 0x3;
        }
        t0 = (((struct o138_int *)(a4))->v);
        if (t0 != 0) {
            t2 = FUN_8c0be7d8(t0, (a4 + 0x144), 0x1, 1.0f);
            if (t2 != 0) {
                (((struct o138_uint *)(a4))->v) = 0x0;
            }
        }
        t0 = EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), ((((struct o104_int *)(a4))->v)));
        if (t0 == 0) {
            (((struct o12C_uint *)(a4))->v) = 0x0;
            (((struct o140_float *)(a4))->v) = 0.0f;
            t2 = 0x140;
        } else {
            if ((int)t0 > 0) {
                (((struct o12C_uint *)(a4))->v) = ((((struct o8C_int *)(((((struct o124_int *)(a4))->v))))->v));
                t0 = (FUN_8c0be7d8(((((struct o12C_int *)(a4))->v)), (a4 + 0x140), 0x0, 1.0f));
            } else {
                (((struct o12C_uint *)(a4))->v) = ((((struct o88_int *)(((((struct o124_int *)(a4))->v))))->v));
                t0 = (FUN_8c0be7d8(((((struct o12C_int *)(a4))->v)), (a4 + 0x140), 0x0, 1.0f));
            }
            t2 = t0;
        }
        return t2;
    }
    return t1;
}

int FUN_8c07dc84(int a4, int a5)
{
    register int t4;
    register int t5;
    register int t6;

    FUN_8c0c7b00(0x8C1B76B8, a4, a5);
    FUN_8c0c7b00(0x8C1B76BC, a4, a5);
    FUN_8c0c7b00(0x8C1B76C0, a4, a5);
    FUN_8c0c7b00(0x8C1B76C4, a4, a5);
    t4 = 0x0;
    t5 = 0x8C1B76CC;
    t6 = 0x0;
    for (;;) {
        if ((*(int *)((t4 + 0x8C1B76CC))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B76B8), t5, a4, a5);
        t5 = (t5 + 0x4);
        t4 = (t4 + 0x4);
        t6 = (t6 + 0x1);
    }
    FUN_8c0c7b00(0x8C1B7760, a4, a5);
    FUN_8c0c7b00(0x8C1B7764, a4, a5);
    FUN_8c0c7b00(0x8C1B7768, a4, a5);
    FUN_8c0c7b00(0x8C1B776C, a4, a5);
    FUN_8c0c7b00(0x8C1B7770, a4, a5);
    FUN_8c0c7b00(0x8C1B7774, a4, a5);
    FUN_8c0c7b00(0x8C1B7778, a4, a5);
    FUN_8c0c7b00(0x8C1B777C, a4, a5);
    FUN_8c0c7b00(0x8C1B7780, a4, a5);
    FUN_8c27a468(0x8C2C75D0, 0x8C1B76CC, 0x23);
    (((struct o0_uint *)0x8C2C75E0)->v) = ((((struct o0_int *)0x8C1B774C)->v));
    (((struct o30_uint *)0x8C2C75E0)->v) = ((((struct o4_int *)0x8C1B774C)->v));
    (((struct o34_uint *)0x8C2C75E0)->v) = ((((struct o8_int *)0x8C1B774C)->v));
    return 0x44;
}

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

int FUN_8c07198c(int a4, int a5, int a6)
{
    register int t2;
    register int t1;
    register int t0;
    register float u0;
    register int t3;

    (((struct o78_uint *)(a4))->v) = 0x0;
    t0 = *(int *)0x8C1B648C;
    if ((int)t0 < 0) {
        t1 = (((struct o6C_int *)(a4))->v);
        u0 = (((struct o84_float *)(t1))->v);
        t2 = t0;
        if (u0 > 0.0f) {
            (((struct o84_float *)(t1))->v) = (u0 - ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            t0 = (((struct o6C_int *)(a4))->v);
            if (0.0f > ((((struct o84_float *)(t0))->v))) {
                (((struct o84_float *)(t0))->v) = 0.0f;
            }
            t2 = (t0 + 0x84);
        }
        return t2;
    } else {
        t1 = ((int (*)(int, int, int))(FUN_8c06db1c))((*(int *)0x8C2C7234), (((((struct o6C_int *)(a4))->v)) + 0x6C), a6);
        (((struct o8C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = t1;
        if ((int)t1 < 0) {
            t1 = ((int (*)(int, int))(FUN_8c06db1c))((*(int *)0x8C2C7234), (a4 + 0xAC));
            if ((int)t1 < 0) {
                t2 = (((struct o6C_int *)(a4))->v);
                u0 = (((struct o84_float *)(t2))->v);
                t3 = t1;
                if (u0 > 0.0f) {
                    (((struct o84_float *)(t2))->v) = (u0 - ((((struct o1C_float *)(((((struct o7C_int *)(a4))->v))))->v)));
                    t2 = (((struct o6C_int *)(a4))->v);
                    if (0.0f > ((((struct o84_float *)(t2))->v))) {
                        (((struct o84_float *)(t2))->v) = 0.0f;
                    }
                    t3 = (t2 + 0x84);
                }
                t2 = t3;
            } else {
                (((struct oD4_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (((*(int *)(((*(int *)0x8C2C7234) + 0x4))) + (t1 * 0x2C)) + 0x18);
                (((struct o70_uint *)(a4))->v) = 0x6;
                t2 = 0x70;
            }
            t1 = t2;
        } else {
            t2 = FUN_8c06e56c(((((struct o6C_int *)(a4))->v)));
            if (t2 == 0) {
                (((struct o70_uint *)(a4))->v) = 0x5;
            } else {
                (((struct o70_uint *)(a4))->v) = 0x4;
            }
            t1 = 0x70;
        }
        return t1;
    }
    return t0;
}

int FUN_8c0be26c(int a4, int a5)
{
    register int t4;
    register int t3;
    register int t0;
    register int t1;
    register int t2;

    t0 = (((a5 << 2) << 2) + 0x8);
    if ((unsigned int)a5 > (unsigned int)0x0) {
        t1 = (((a5 << 2) << 2) + 0x8);
        t2 = 0x0;
        if ((unsigned int)a5 > (unsigned int)0x2) {
            t3 = 0x0;
            t4 = (((a5 << 2) << 2) + 0x8);
            for (;;) {
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                t4 = (t4 + ((((a4 << 1) + a4) << 1) + ((a4 & 0x1) << 1)));
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                t4 = (t4 + ((((a4 << 1) + a4) << 1) + ((a4 & 0x1) << 1)));
                t3 = (t3 + 0x2);
                t4 = (t4 + (((a4 << 1) + a4) << 2));
                if ((unsigned int)(a5 - 2) <= (unsigned int)t3) {
                    break;
                }
            }
            t1 = t4;
            t2 = t3;
        }
        t3 = t2;
        t2 = t1;
        for (;;) {
            if ((unsigned int)a5 <= (unsigned int)t3) {
                break;
            }
            t2 = (t2 + (((a4 << 1) + a4) << 2));
            t2 = (t2 + ((((a4 << 1) + a4) << 1) + ((a4 & 0x1) << 1)));
            t2 = (t2 + (((a4 << 1) + a4) << 2));
            t3 = (t3 + 0x1);
        }
        t0 = t2;
    }
    t1 = syMalloc(t0);
    t2 = 0x0;
    if (t1 != 0) {
        jtZeroMemory(t1, t0);
        *(unsigned short *)((t1 + 0x0)) = 0x15;
        *(unsigned short *)((t1 + 0x2)) = a4;
        *(unsigned int *)((t1 + 0x4)) = (t1 + 0x8);
        if ((unsigned int)a5 > (unsigned int)0x0) {
            t0 = ((t1 + 0x8) + ((a5 << 2) << 2));
            t3 = (t1 + 0x8);
            t4 = 0x0;
            for (;;) {
                *(unsigned int *)((t3 + 0x4)) = t0;
                t4 = (t4 + 0x1);
                t0 = (t0 + (((a4 << 1) + a4) << 2));
                *(unsigned int *)((t3 + 0x8)) = t0;
                t0 = (t0 + ((((a4 << 1) + a4) << 1) + ((a4 & 0x1) << 1)));
                *(unsigned int *)((t3 + 0xC)) = t0;
                t0 = (t0 + (((a4 << 1) + a4) << 2));
                t3 = (t3 + 0x10);
                if ((unsigned int)a5 <= (unsigned int)t4) {
                    break;
                }
            }
        }
        return t1;
    }
    return t2;
}

int FUN_8c0bda04(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t4;
    register int t3;
    register int t2;
    register int t7;
    register int t8;
    register int t6;
    register int t10;
    register int t5;
    register int t9;

    t0 = *(int *)((a4 + 0x0));
    t1 = (((a5 << 2) << 2) + 0x8);
    if ((unsigned int)a5 > (unsigned int)0x0) {
        t2 = 0x0;
        t3 = t0;
        t0 = (((a5 << 2) << 2) + 0x8);
        for (;;) {
            if ((*(int *)((t3 + 0x4))) != 0) {
                t4 = *(int *)((a4 + 0x4));
                t0 = (t0 + (((t4 << 1) + t4) << 2));
            }
            t2 = (t2 + 0x1);
            t3 = (t3 + 0x8);
            if ((unsigned int)a5 <= (unsigned int)t2) {
                break;
            }
        }
        t1 = t0;
    }
    t0 = syMalloc(t1);
    t2 = 0x0;
    if (t0 != 0) {
        jtZeroMemory(t0, t1);
        *(unsigned short *)((t0 + 0x0)) = 0x1;
        t1 = *(int *)((a4 + 0x4));
        *(unsigned short *)((t0 + 0x2)) = t1;
        t3 = *(int *)((a4 + 0x0));
        *(unsigned int *)((t0 + 0x4)) = (t0 + 0x8);
        if ((unsigned int)a5 > (unsigned int)0x0) {
            t4 = t1;
            t1 = t0;
            t5 = t3;
            t3 = 0x0;
            t6 = ((t0 + 0x8) + ((a5 << 2) << 2));
            t7 = ((a5 << 2) << 2);
            t8 = (t0 + 0x8);
            for (;;) {
                t9 = *(int *)((t5 + 0x0));
                if (t9 != 0) {
                    t4 = (*(int *)((t8 + 0x0)));
                    t7 = 0x0;
                    t4 = (t4 | 0x1);
                    *(unsigned int *)((t8 + 0x0)) = t4;
                    *(unsigned int *)((t8 + 0x4)) = t6;
                    t10 = t9;
                    for (;;) {
                        t4 = (*(int *)((a4 + 0x4)));
                        if ((unsigned int)t4 <= (unsigned int)t7) {
                            break;
                        }
                        t4 = 0x8C27A488;
                        t4 = (FUN_8c27a488(t6, (t10 + 0x4), 0xC));
                        t4 = (*(int *)((t10 + 0x10)));
                        t1 = t7;
                        t1 = (t1 + 0x1);
                        if (t1 == t4) {
                            t10 = (t10 + 0x10);
                        }
                        t7 = (t7 + 0x1);
                        t6 = (t6 + 0xC);
                    }
                }
                t1 = a5;
                t3 = (t3 + 0x1);
                t5 = (t5 + 0x8);
                t8 = (t8 + 0x10);
                if ((unsigned int)t1 <= (unsigned int)t3) {
                    break;
                }
            }
        }
        return t0;
    }
    return t2;
}

float FUN_8c085344(int a4)
{
    register int t0;
    register float u0;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x5);
    if (((((struct o90_int *)(a4))->v)) == 0) {
        (((struct oD4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B79C4)->v));
        (((struct oE8_float *)(a4))->v) = 0.0f;
        (((struct oDC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B79C4)->v));
        (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) + ((((struct oA4_int *)(a4))->v)));
        (((struct oA0_float *)(a4))->v) = 0.0f;
        (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0x1);
        u0 = 0.0f;
    } else {
        t0 = FUN_8c0be7d8(((((struct oD4_int *)(a4))->v)), (a4 + 0xE8), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct o84_uint *)(a4))->v) = 0xA;
            (((struct o90_uint *)(a4))->v) = 0x0;
        }
        FUN_8c0be7d8(((((struct oDC_int *)(a4))->v)), (a4 + 0xF0), 0x0, 1.0f);
        FUN_8c085aa4((a4 + 0x98), ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)), ((((struct oA0_float *)(a4))->v)));
        t0 = *(short *)((((((struct oD4_int *)(a4))->v)) + 0x2));
        (((struct oA0_float *)(a4))->v) = (((((struct oA0_float *)(a4))->v)) + (1.0f / (float)(unsigned short)t0));
        u0 = (1.0f / (float)(unsigned short)t0);
    }
    return u0;
}

int FUN_8c0a5b34(int a4)
{
    register int t0;
    register float u0;

    if ((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x74) + 0x0))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)((((((struct o134_int *)(a4))->v)) + 0x0)));
        (((struct o150_float *)(a4))->v) = 0.0f;
        (((struct o178_float *)(a4))->v) = 0.0f;
        (((struct o74_uchar *)(a4))->v) = ((unsigned char)(*(signed char *)(((a4 + 0x74) + 0x0))) + 0x1);
        t0 = (((struct o1B0_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
        if ((signed char)(*(signed char *)((a4 + 0x86))) == 0) {
            (((struct o1B0_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0xD0002));
        } else {
            (((struct o1B0_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0xF0002));
        }
        return 0x1B0;
    } else {
        FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x150), 0x1, 1.0f);
        (((struct o178_float *)(a4))->v) = (((((struct o178_float *)(a4))->v)) + 1.0f);
        u0 = (((struct o184_float *)(a4))->v);
        t0 = 0x8C0A5C30;
        if (u0 > -1.0f) {
            t0 = 0x8C0A5C34;
            if (!(60.0f > ((((struct o178_float *)(a4))->v)))) {
                (((struct o184_float *)(a4))->v) = (u0 - 0.0500000007f);
                return 0x8C0A5C38;
            }
        }
    }
    return t0;
}

int FUN_8c084f74(int a4)
{
    register int t1;
    register int t0;
    float u0;

    u0 = (((struct oE8_float *)(a4))->v);
    if ((u0 != 1.0f) && ((u0 != 16.0f) && (u0 != 22.0f))) {
    } else {
        t0 = (((struct o124_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
        (((struct o124_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xC0000));
        if (((((struct oE8_float *)(a4))->v)) == 16.0f) {
            FUN_8c085b00(a4);
        }
    }
    if (((((struct o90_int *)(a4))->v)) == 0) {
        (((struct oD4_uint *)(a4))->v) = (*(int *)0x8C1B79B4);
        (((struct oE8_float *)(a4))->v) = 0.0f;
        (((struct oDC_uint *)(a4))->v) = 0x0;
        (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0x1);
        return 0x90;
    } else {
        t1 = FUN_8c0be7d8(((((struct oD4_int *)(a4))->v)), (a4 + 0xE8), 0x1, 1.0f);
        t0 = t1;
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
            return 0xD0;
        }
    }
    return t0;
}

float FUN_8c081054(int a4, int a5, int a6, int a7)
{
    register float u0;
    register int t0;
    register int t1;
    register float u1;

    t0 = (((struct o98_int *)(a4))->v);
    if (t0 != 3) {
        if (t0 != 4) {
            t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
            (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C07F874;
            if ((unsigned int)((((struct oA8_int *)(((((struct o6C_int *)(a4))->v))))->v)) > (unsigned int)0x3) {
                (((struct o98_uint *)(a4))->v) = 0x3;
            }
        } else {
            t0 = (((struct o6C_int *)(a4))->v);
            t1 = (((struct o6C_int *)(t0))->v);
            u0 = (((struct o84_float *)(t1))->v);
            if (u0 > 0.0f) {
                (((struct o84_float *)(t1))->v) = (u0 - (((*(float *)0x8C1BA1C4) * 3.0f)));
                t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                u0 = (((struct o84_float *)(t1))->v);
                if (0.0f > u0) {
                    (((struct o84_float *)(t1))->v) = 0.0f;
                }
                u1 = u0;
            } else {
                (((struct oCC_uint *)(t0))->v) = 0x0;
            }
            u0 = u1;
        }
        u1 = u0;
    } else {
        if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)) & 0x80) == 0) {
            (((struct o98_uint *)(a4))->v) = 0x4;
            (((struct o88_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v) = 0.200000003f;
            u0 = 0.200000003f;
        }
        u1 = u0;
    }
    return u1;
}

int FUN_8c0a77a0(int a4)
{
    register int t19;
    register int t20;
    register int t28;

    (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0, (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x2C)))));
    (((struct o7C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)), ((((struct oD8_int *)(a4))->v)), (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x2C)))));
    (((struct o80_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (asmEnemyLibAngleSupple(((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v)), 0x0, (*(int *)((((((struct o7C_int *)(a4))->v)) + 0x2C)))));
    t19 = (((struct o6C_int *)(a4))->v);
    t20 = (((struct oD8_int *)(a4))->v);
    t28 = t20;
    if (((((struct o7C_int *)(t19))->v)) == t20) {
        if ((((((struct oD0_int *)(t19))->v)) & 0x2000) != 0) {
            (((struct o70_uchar *)(a4))->v) = 0xE;
        } else {
            (((struct o70_uchar *)(a4))->v) = 0x3;
        }
        (((struct oDC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
        (((struct oE0_uint *)(a4))->v) = 0x0;
        return 0xE0;
    }
    return t28;
}

int FUN_8c08d93c(int a4, int a5)
{
    (((struct o4C_uint *)(a5))->v) = ((((struct o1B4_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct o1CC_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o1D0_int *)(a4))->v));
    (((struct o60_float *)(a5))->v) = ((((struct o1E4_float *)(a4))->v));
    (((struct o64_float *)(a5))->v) = ((((struct o1E8_float *)(a4))->v));
    (((struct o6C_float *)(a5))->v) = ((((struct o1F8_float *)(a4))->v));
    (((struct o58_uint *)(a5))->v) = ((((struct o26C_int *)(a4))->v));
    (((struct o5C_uint *)(a5))->v) = ((((struct o270_int *)(a4))->v));
    (((struct o68_ushort *)(a5))->v) = (int)((((struct o274_float *)(a4))->v));
    (((struct o6A_ushort *)(a5))->v) = (int)((((struct o278_float *)(a4))->v));
    (((struct o70_uint *)(a5))->v) = ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v));
    return (FUN_8c06fe18(((((struct o70_int *)(a5))->v))));
}

float FUN_8c2585c0(int a4)
{
    register int t0;
    register int t3;
    register float u10;
    register float u8;
    register float u9;
    register int t1;
    register float u11;
    register int t5;
    register int t6;
    register float u3;
    register float u12;
    register int t4;
    register float u13;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    float u21[4];
    float u25[4];
    float u26[4];
    float u27[4];

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    t0 = *(int *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t1 = *(int *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    t2 = *(int *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
    u4 = (((struct o4_float *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u5 = (((struct o4_float *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u6 = (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u7 = (((struct o4_float *)((((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x18));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x18);
    t1 = t2;
    for (;;) {
        u8 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u9 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u10 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u21[0] = u8;
        u21[1] = u9;
        u21[2] = u10;
        u21[3] = 1.0f;
        _builtin_ftrv(u21, u21);
        u8 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u9 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u10 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u25[0] = u8;
        u25[1] = u9;
        u25[2] = u10;
        u25[3] = 0.0f;
        _builtin_ftrv(u25, u25);
        t6 = (t6 + 0x18);
        _builtin_prefetch((void *)t6);
        *(float *)((t0 + 0x0)) = u21[2];
        t0 = (t0 + 0x20);
        *(float *)(((t0 - 0x4) + 0x0)) = u25[1];
        t0 = (t0 - 0x4);
        u26[0] = (u0 * u3);
        u26[1] = (u1 * u3);
        u26[2] = (u2 * u3);
        u26[3] = 0.0f;
        u27[0] = u25[0];
        u27[1] = u25[1];
        u27[2] = u25[2];
        u27[3] = u25[3];
        u8 = _builtin_fipr(u26, u27);
        *(float *)(((t0 - 0x4) + 0x0)) = u25[0];
        t0 = (t0 - 0x4);
        t0 = (t0 - 4);
        *(float *)(((t0 - 0x4) + 0x0)) = u8;
        t0 = (t0 - 0x4);
        t4 = ((int)((unsigned int)((int)((unsigned int)t4 + (unsigned int)0x0)) + (((1.0f > u21[2])) ? 1u : 0u)));
        u9 = (u8 * u8);
        u10 = (u8 * u8);
        u11 = (u21[1] * u5);
        u12 = u7;
        u12 = u12 + ((1.0f / u21[2])) * u11;
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u21[2]);
        t0 = (t0 - 0x4);
        u11 = (u9 * u10);
        u13 = (u9 * u10);
        *(float *)(((t0 - 0x4) + 0x0)) = u12;
        t0 = (t0 - 0x4);
        u9 = (u21[0] * u4);
        u10 = u6;
        u10 = u10 + ((1.0f / u21[2])) * u9;
        t5 = (t5 - 0x1);
        *(float *)(((t0 - 0x4) + 0x0)) = u10;
        t0 = (t0 - 0x4);
        u9 = (u11 * u13);
        u10 = (u11 * u13);
        iaOcbi((void *)t1);
        u11 = (u9 * u10);
        t0 = (t0 + 0x10);
        *(float *)((t0 + 0x0)) = (u11 * u8);
        t1 = (t1 + 0x20);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0xC);
        if (t5 == 0) {
            break;
        }
    }
    return (1.0f / u21[2]);
}

float FUN_8c07e7f0(int a4, int a5)
{
    int t0;
    register int t1;
    register float u0;
    register float u1;

    if (((((struct o204_int *)(a4))->v)) != 22) {
        t1 = (((struct oA8_int *)(a4))->v);
        if ((t1 & 0x2010) != 0) {
            (((struct oCC_uint *)(a4))->v) = 0x3;
            (((struct o204_uint *)(a4))->v) = 0x0;
            (((struct o285_uchar *)(a4))->v) = 0x0;
        } else {
            if ((((((struct o84_float *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) == 0.0f) && (t0 = *(signed char *)((a4 + 0x285)), (int)0x4 > (int)(signed char)t0)) {
                t0 = (((struct oF8_int *)(a4))->v);
                (((struct oF8_uint *)(a4))->v) = (t0 + 0x1);
                if ((int)(t0 + 0x1) >= (int)0x7D) {
                    (((struct oCC_uint *)(a4))->v) = 0x14;
                }
            } else {
                if ((t1 & 0x1) != 0) {
                    (((struct oCC_uint *)(a4))->v) = 0x1;
                    (((struct o285_uchar *)(a4))->v) = 0x0;
                } else {
                    (((struct oCC_uint *)(a4))->v) = 0x3;
                    (((struct o204_uint *)(a4))->v) = 0x0;
                    (((struct o285_uchar *)(a4))->v) = 0x0;
                }
            }
            u0 = 0.0f;
        }
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFFD);
        u1 = u0;
    }
    return u1;
}

int FUN_8c28f662(int a4, int a5)
{
    int stk[1];
    register int t3;
    register int t2;
    register int t6;
    register int t7;
    register int t8;
    register int t1;
    register int t4;
    register int t11;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(short *)(((int)stk + 0));
    t2 = malloc((a5 * a4));
    if (t2 != 0) {
        t6 = 0x0;
        if ((unsigned int)0x0 < (unsigned int)(a5 * a4)) {
            t3 = 0x0;
            for (;;) {
                t4 = (t2 + t3);
                t3 = (t3 + 0x4);
                *(unsigned int *)((t4 + 0x0)) = 0x0;
                if ((unsigned int)t3 >= (unsigned int)(a5 * a4)) {
                    break;
                }
            }
            t6 = t3;
        }
        if ((unsigned int)(t6 - 4) < (unsigned int)((a5 * a4) & 0x3)) {
            t7 = (t6 - 4);
            t8 = (t2 + (t6 - 4));
            for (;;) {
                t7 = (t7 + 0x1);
                *(unsigned char *)((t8 + 0x0)) = 0x0;
                t8 = (t8 + 0x1);
                if ((unsigned int)t7 >= (unsigned int)((a5 * a4) & 0x3)) {
                    break;
                }
            }
        }
        _builtin_set_imask((unsigned short)t1);
        return t2;
    } else {
        _builtin_set_imask((unsigned short)t1);
        return 0x0;
    }
    return t11;
}

int FUN_8c097878(int a4)
{

    register int v0_1;
    register int v0_2;
    register int v0_0;
    register int v0_3;
    register int v0_4;
    v0_2 = a4;
    v0_3 = (((struct o76_short *)(v0_2))->v);
    v0_1 = ((unsigned short)v0_3);
    v0_0 = (v0_2);
    if (((unsigned short)v0_3 == 0)) goto L_8C097896;
    if ((v0_1 == 1)) goto L_8C0978AE;
    if ((v0_1 == 2)) goto L_8C0978DA;
    L_8C0978FE:;
    return v0_1;
    L_8C0978DA:;
    v0_2 = FUN_8c098484(v0_2);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0978FE;
    FUN_8c098814(v0_0);
    (((struct o70_ushort *)(v0_0))->v) = 0x3;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_1))->v) = (((((struct oD0_int *)(v0_1))->v)) & 0xFFFFFFFD);
    v0_1 = (0xD0);
    v0_0 = ((v0_0 + 0x6C));
    goto L_8C0978FE;
    L_8C0978AE:;
    v0_4 = (((struct o6C_int *)(v0_0))->v);
    v0_3 = (((struct oD0_int *)(v0_4))->v);
    v0_1 = (v0_3);
    v0_2 = (0xD0);
    v0_4 = (v0_4);
    if (((v0_3 & 0x400000) == 0)) goto L_8C0978CC;
    *(unsigned int *)((v0_4 + v0_2)) = (v0_1 | 0x2);
    L_8C0978CC:;
    (((struct o76_ushort *)(v0_0))->v) = (((((struct o76_short *)(v0_0))->v)) + 0x1);
    v0_1 = (0x76);
    goto L_8C0978FE;
    L_8C097896:;
    v0_2 = FUN_8c098ba8(v0_2, 0x10000);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0978FE;
    (((struct o76_ushort *)(v0_0))->v) = (((((struct o76_short *)(v0_0))->v)) + 0x1);
    goto L_8C0978AE;
}

int FUN_8c042a8c(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register int t1;

    (((struct o70_uint *)(a4))->v) = 0x7;
    (((struct o80_uint *)(a4))->v) = 0x0;
    FUN_8c042ed4(a4, (*(int *)((((((struct o8C_int *)(a4))->v)) + 0x20))), 0x1);
    FUN_8c0e6e94(a4);
    (((struct o168_uint *)(a4))->v) = ((((struct o210_int *)(a4))->v));
    if (((((struct oDC_float *)(a4))->v)) > 1.66666663f) {
        if (f4 > 0.555555582f) {
            t0 = (*(int *)(((a5 << 2) + 0x8C17FFE8)));
        } else {
            t0 = (*(int *)(((a5 << 2) + 0x8C180018)));
        }
        t1 = t0;
    } else {
        if (f4 > 0.555555582f) {
            t0 = (*(int *)(((a5 << 2) + 0x8C180048)));
        } else {
            t0 = (*(int *)(((a5 << 2) + 0x8C180078)));
        }
        t1 = t0;
    }
    FUN_8c05d468(a4);
    return (((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7));
}

float FUN_8c0a184c(int a4)
{
    register int t12;
    register float u14;
    register float u15;
    register float u21;

    FUN_8c0f0940((a4 + 0x6C), 0x6);
    if ((unsigned short)((((struct oDE_short *)(a4))->v)) == 0) {
        if (((((struct o138_int *)(a4))->v)) != 0) {
            (((struct o1AC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7884)->v));
        } else {
            (((struct o1AC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7884)->v));
        }
        (((struct o1C8_float *)(a4))->v) = 0.0f;
        (((struct o1B0_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7884)->v));
        (((struct oDE_ushort *)(a4))->v) = (((((struct oDE_short *)(a4))->v)) + 0x1);
        u21 = 0.0f;
    } else {
        FUN_8c0be7d8(((((struct o1AC_int *)(a4))->v)), (a4 + 0x1C8), 0x0, 1.0f);
        t12 = (((struct o1D4_int *)(a4))->v);
        u14 = 0.0f;
        u15 = (float)t12;
        if (0.0f > (float)t12) {
            u14 = 4.2949673e+09f;
            u15 = ((float)t12 + 4.2949673e+09f);
        }
        (((struct o1CC_float *)(a4))->v) = u15;
        u21 = u14;
    }
    return u21;
}

int FUN_8c08594c(int a4)
{
    register int t14;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x5);
    if (((((struct o90_int *)(a4))->v)) == 0) {
        (((struct oD4_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B79D0)->v));
        (((struct oE8_float *)(a4))->v) = 0.0f;
        (((struct oDC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B79D0)->v));
        (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0x1);
        return 0x90;
    } else {
        FUN_8c0be7d8(((((struct oD4_int *)(a4))->v)), (a4 + 0xE8), 0x0, 1.0f);
        FUN_8c0be7d8(((((struct oDC_int *)(a4))->v)), (a4 + 0xF0), 0x0, 1.0f);
        (((struct o98_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
        return 0x98;
    }
    return t14;
}

int FUN_8c099914(int a4)
{
    register int t1;
    register int t3;
    register int t0;

    if ((unsigned char)(*(signed char *)((a4 + 0x11B))) == 0) {
        (((struct o140_uint *)(a4))->v) = (*(int *)0x8C1B766C);
        (((struct o160_float *)(a4))->v) = 0.0f;
        (((struct o11B_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x11B))) + 0x1);
        return 0x11B;
    } else {
        FUN_8c0be7d8(((((struct o140_int *)(a4))->v)), (a4 + 0x160), 0x0, 1.0f);
        t1 = (((struct o14C_int *)(a4))->v);
        t0 = 0x14C;
        if (t1 != 0) {
            t3 = FUN_8c0be7d8(t1, (a4 + 0x164), 0x1, 1.0f);
            t1 = t3;
            if (t3 != 0) {
                (((struct o14C_uint *)(a4))->v) = 0x0;
                t3 = (((struct o1A0_int *)(a4))->v);
                if (t3 != 0) {
                    FUN_8c0b408c(t3);
                    (((struct o1A0_uint *)(a4))->v) = 0x0;
                }
                t1 = 0x1A0;
            }
            return t1;
        }
    }
    return t0;
}

float FUN_8c08c22c(int a4)
{

    register int v0_1;
    register int v0_0;
    register float w0_0;
    register float F0;
    register int R5;
    register float w0_1;
    v0_0 = a4;
    v0_1 = (FUN_8c06e438()) == 0;
    v0_0 = (v0_0);
    if (v0_1) goto L_8C08C266;
    v0_1 = (FUN_8c06e60c(((((struct o6C_int *)(v0_0))->v)), R5)) == 0;
    if (v0_1) goto L_8C08C266;
    (((struct o70_uint *)(v0_0))->v) = 0x5;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_1))->v) = (((((struct oD0_int *)(v0_1))->v)) | 0x2);
    v0_1 = (0xD0);
    v0_0 = ((v0_0 + 0x6C));
    L_8C08C29C:;
    return F0;
    L_8C08C266:;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct o98_uint *)(v0_1))->v) = (((((struct o98_int *)(v0_1))->v)) + 0x1);
    w0_0 = FUN_8c08c638(v0_0);
    F0 = (w0_0);
    w0_1 = (0.0f);
    if ((!(0.0f > w0_0))) goto L_8C08C296;
    (((struct o70_uint *)(v0_0))->v) = 0x2;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_1))->v) = (((((struct oD0_int *)(v0_1))->v)) & 0xFFFFFFBF);
    v0_1 = (0xD0);
    v0_0 = ((v0_0 + 0x6C));
    goto L_8C08C29C;
    L_8C08C296:;
    v0_1 = ((FUN_8c08cc44(v0_0)));
    goto L_8C08C29C;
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

int FUN_8c06d0cc(int a4)
{
    register int t0;

    t0 = FUN_8c0530c0(((((struct o178_int *)(a4))->v)), 0x8C10EBD4);
    if (t0 != 0) {
        (((struct o178_uint *)(a4))->v) = 0x6;
        (((struct o174_uint *)(a4))->v) = 0x0;
        (((struct o16C_uint *)(a4))->v) = 0x0;
        (((struct o170_uint *)(a4))->v) = 0x0;
        (((struct o200_uint *)(a4))->v) = 0x1;
        (((struct o208_uint *)(a4))->v) = 0x1;
        (((struct o1FC_float *)(a4))->v) = ((-((((struct oDC_float *)(a4))->v))) / ((((struct o38_float *)(((((struct o88_int *)(a4))->v))))->v)));
        (((struct o78_uint *)(a4))->v) = 0xC;
        return (FUN_8c052a68(a4));
    } else {
        return (FUN_8c01bb54(a4, 0x4));
    }
    return t0;
}

int FUN_8c09451c(int a4)
{
    register int t2;
    register int t0;
    register float u0;
    register int t1;

    t0 = (((struct o1CC_int *)(a4))->v);
    t1 = *(short *)((t0 + 0x2));
    t2 = (((struct o50_int *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
    u0 = (float)t2;
    if (0.0f > (float)t2) {
        u0 = ((float)t2 + 4.2949673e+09f);
    }
    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x1C)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        return (FUN_8c0be7d8(t0, (a4 + 0x1E4), 0x1, ((float)(unsigned short)t1 / u0)));
    }
    return t2;
}

int FUN_8c0845f0(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = (((struct o128_int *)(a4))->v);
    t1 = t0;
    if (t0 == 0) {
        t0 = rand();
        t2 = 0xC0003;
        if (0.330000013f > ((float)t0 / 32768.0f)) {
        } else {
            t2 = 0xC0005;
            if (0.670000017f > ((float)t0 / 32768.0f)) {
                t2 = 0xC0004;
            }
        }
        (((struct o128_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), t2));
        (((struct oA0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        return 0xA0;
    }
    return t1;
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

int FUN_8c0999b4(int a4)
{
    register int t4;
    register int t8;

    if ((unsigned char)(*(signed char *)((a4 + 0x11B))) == 0) {
        (((struct o140_uint *)(a4))->v) = (*(int *)0x8C1B7670);
        (((struct o160_float *)(a4))->v) = 0.0f;
        (((struct o14C_uint *)(a4))->v) = 0x0;
        (((struct o11B_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x11B))) + 0x1);
        return 0x11B;
    } else {
        t4 = FUN_8c0be7d8(((((struct o140_int *)(a4))->v)), (a4 + 0x160), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o119_uchar *)(a4))->v) = 0x1;
            (((struct o140_uint *)(a4))->v) = 0x0;
            return 0x140;
        }
    }
    return t8;
}

int FUN_8c0a1b30(int a4)
{
    register int t4;
    register int t8;

    if ((unsigned short)((((struct oE0_short *)(a4))->v)) == 0) {
        (((struct o1C4_uint *)(a4))->v) = (*(int *)0x8C1B7878);
        (((struct o1E0_float *)(a4))->v) = 0.0f;
        (((struct oE0_ushort *)(a4))->v) = (((((struct oE0_short *)(a4))->v)) + 0x1);
        return 0xE0;
    } else {
        t4 = FUN_8c0be7d8(((((struct o1C4_int *)(a4))->v)), (a4 + 0x1E0), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct oE4_ushort *)(a4))->v) = 0x8;
            (((struct oE0_ushort *)(a4))->v) = 0x0;
            (((struct o1C4_uint *)(a4))->v) = 0x0;
            return 0x1C4;
        }
    }
    return t8;
}
