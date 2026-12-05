/* Straight-line functions with calls and guards (batch gen_kq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o100_float { char p[0x100]; float v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_int { char p[0x114]; int v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o117_uchar { char p[0x117]; unsigned char v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11B_uchar { char p[0x11B]; unsigned char v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_int { char p[0x120]; int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_int { char p[0x124]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_float { char p[0x140]; float v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_int { char p[0x150]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o160_float { char p[0x160]; float v; };
struct o160_int { char p[0x160]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o168_float { char p[0x168]; float v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_float { char p[0x178]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o188_int { char p[0x188]; int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o18C_uint { char p[0x18C]; unsigned int v; };
struct o190_uint { char p[0x190]; unsigned int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1A8_uint { char p[0x1A8]; unsigned int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1F4_uint { char p[0x1F4]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o23C_int { char p[0x23C]; int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o26C_int { char p[0x26C]; int v; };
struct o26C_uint { char p[0x26C]; unsigned int v; };
struct o270_int { char p[0x270]; int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o274_float { char p[0x274]; float v; };
struct o278_float { char p[0x278]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o86_uchar { char p[0x86]; unsigned char v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c052acc(int, int);
int FUN_8c05b4f4(int);
int FUN_8c05d118(int);
int FUN_8c05d350(int);
float FUN_8c06ddbc(int, float);
int FUN_8c06e4d0(int);
int FUN_8c074bc4(int);
int FUN_8c082e04(int, int, float);
int FUN_8c085b00(int);
int FUN_8c09643c(int, int, int);
int FUN_8c0a6d5c(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0b9804(int, int, int, float);
extern int FUN_8c0be07c();
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0e6e64(int);
int FUN_8c0f0940(int, int);
int FUN_8c0fc328(int);
int FUN_8c220bc8(void);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int SJMEM_Unlock(int, int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int gdFsReopenHn(int, int, int, int);
int gdFsWaitCompleteReq(int);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int game_rand(void);
int FUN_8c099d54(int a4, int a5, int a6, int a7);
float FUN_8c08d024(int a4);
int FUN_8c0fafe0(int a4);
int FUN_8c08768c(int a4, int a5, int a6);
float FUN_8c0aba44(int a4);
float FUN_8c0829bc(int a4);
int FUN_8c0affd8(int a4);
int FUN_8c084d7c(int a4);
int FUN_8c270588(int a4);
int FUN_8c0a6440(int a4);
int gdFsTrans32(int a4, int a5, int a6, int a7);
int FUN_8c08d7c8(int a4);
int FUN_8c0fab40(int a4);
void FUN_8c28f478(int a4, int a5, int a6);
int gdFsDaGetInfoG(int a4, int a5, int a6, int a7);
int gdFsMovePickup(int a4, int a5, int a6, int a7);
int FUN_8c072cdc(int a4, int a5, int a6, int a7);
int FUN_8c01d50c(int a4);
float FUN_8c099290(int a4);
int FUN_8c0857f4(int a4);
int FUN_8c0997a8(int a4);
int FUN_8c0898d4(int a4);
int FUN_8c220d16(int a4, int a5, int a6, int a7);
void FUN_8c28f326(int a4, int a5);
float FUN_8c0844a8(int a4);
float FUN_8c08636c(int a4);
int FUN_8c0813f0(int a4);

int FUN_8c099d54(int a4, int a5, int a6, int a7)
{
    (((struct o11C_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B762C)->v));
    if (a5 == 8) {
        (((struct o120_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B762C)->v));
        (((struct o124_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B762C)->v));
        (((struct o128_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B76A0)->v));
    } else {
        (((struct o120_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B762C)->v));
        (((struct o124_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B762C)->v));
        (((struct o128_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B76A0)->v));
    }
    (((struct oBC_uint *)(a4))->v) = 0x8C1C8CF0;
    (((struct o117_uchar *)(a4))->v) = 0x1;
    (((struct o116_uchar *)(a4))->v) = 0x1;
    (((struct o115_uchar *)(a4))->v) = 0x0;
    (((struct o178_float *)(a4))->v) = 0.0f;
    (((struct o158_float *)(a4))->v) = 0.0f;
    (((struct o160_float *)(a4))->v) = 0.0f;
    (((struct o15C_float *)(a4))->v) = 0.0f;
    (((struct o114_uchar *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x101;
    (((struct o134_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7D8C)->v));
    (((struct o130_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7D8C)->v));
    (((struct o14C_uint *)(a4))->v) = 0x0;
    (((struct o144_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o120_int *)(a4))->v)), ((((struct o18_int *)0x8C1B762C)->v)), 0x1, a7));
    (((struct o148_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o120_int *)(a4))->v)), ((((struct o18_int *)0x8C1B762C)->v)), 0x1));
    (((struct o184_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o18C_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x1, 0x0, 0x8C1B8634));
    (((struct o190_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x1, 0x0, 0x8C1B8694));
    return 0x190;
}

float FUN_8c08d024(int a4)
{
    register int t0;
    register float u0;
    register int t1;
    register float u1;
    register float u2;
    register float u3;

    t0 = FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f);
    if (t0 != 0) {
        (((struct o204_uint *)(a4))->v) = 0x0;
        t0 = (((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFFFD);
    }
    t0 = (((struct o26C_int *)(a4))->v);
    if (t0 != 0) {
        t1 = FUN_8c0be7d8(t0, (a4 + 0x274), 0x1, 1.0f);
        if (t1 != 0) {
            (((struct o26C_uint *)(a4))->v) = 0x0;
        }
    }
    t0 = (((struct o270_int *)(a4))->v);
    if (t0 != 0) {
        t1 = FUN_8c0be7d8(t0, (a4 + 0x278), 0x1, 1.0f);
        if (t1 != 0) {
            (((struct o270_uint *)(a4))->v) = 0x0;
        }
    }
    u0 = (((struct o1E4_float *)(a4))->v);
    if (u0 == 20.0f) {
        (((struct o1B4_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B74C8)->v));
        (((struct o1B8_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B74C8)->v));
        (((struct o26C_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7560)->v));
        (((struct o274_float *)(a4))->v) = 0.0f;
        u1 = 0.0f;
    } else {
        if (u0 == 40.0f) {
            (((struct o114_uint *)(a4))->v) = 0x2;
            u2 = 40.0f;
        } else {
            if (u0 == 47.0f) {
                (((struct o270_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7560)->v));
                (((struct o278_float *)(a4))->v) = 0.0f;
                u3 = 0.0f;
            } else {
                if (u0 == 63.0f) {
                    (((struct o1B4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B74C8)->v));
                    (((struct o1B8_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B74C8)->v));
                }
                u3 = 63.0f;
            }
            u2 = u3;
        }
        u1 = u2;
    }
    return u1;
}

int FUN_8c0fafe0(int a4)
{
    register int t0;
    register int t1;

    *(unsigned int *)0x8C2C7238 = 0x1;
    FUN_8c0fc328(a4);
    if (((((struct o140_int *)(a4))->v)) != 7) {
        *(unsigned int *)0x8C2C7238 = 0x1;
        (((struct o70_uint *)(a4))->v) = 0x8;
        (((struct o78_uint *)(a4))->v) = 0x0;
        t0 = (((struct o160_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
        (((struct o160_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x150005));
    }
    t0 = (((struct o78_int *)(a4))->v);
    (((struct o78_uint *)(a4))->v) = (t0 + 0x1);
    if ((float)t0 > 15.0f) {
        (((struct o188_uint *)(a4))->v) = (((((struct o188_int *)(a4))->v)) + 0x2);
        if ((int)((((struct o188_int *)(a4))->v)) >= (int)0x14) {
            (((struct o188_uint *)(a4))->v) = 0x13;
        }
    }
    t0 = (((struct o78_int *)(a4))->v);
    if (t0 == 0) {
        t1 = (((struct o160_int *)(a4))->v);
        if (t1 != 0) {
            FUN_8c0b408c(t1);
        }
        (((struct o160_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x150003));
        return 0x160;
    } else {
        t1 = 0x8C0FB0E4;
        if ((float)t0 == 15.0f) {
            t0 = (((struct o160_int *)(a4))->v);
            if (t0 != 0) {
                FUN_8c0b408c(t0);
            }
            (((struct o160_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x150004));
            return 0x160;
        }
    }
    return t1;
}

int FUN_8c08768c(int a4, int a5, int a6)
{
    register int t0;
    register float u0;
    register int t1;

    u0 = (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v);
    if (u0 != 0.0f) {
        (((struct o80_float *)(a4))->v) = (((((((struct oCC_float *)(a4))->v)) * u0)) + ((((struct o80_float *)(a4))->v)));
        (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) + ((((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        (((struct o88_float *)(a4))->v) = (((((((struct oD4_float *)(a4))->v)) * ((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)))) + ((((struct o88_float *)(a4))->v)));
        (((struct o7C_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (((((struct o98_int *)(a4))->v)) + 0x8000);
        EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), (a4 + 0xCC), 0x38E);
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct o7C_uint *)(t0))->v) = (((((struct o7C_int *)(t0))->v)) - 0x8000);
        (((struct o98_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) - 0.13333334f);
        t0 = (((struct o6C_int *)(a4))->v);
        if (0.0f > ((((struct o84_float *)(t0))->v))) {
            (((struct o84_float *)(t0))->v) = 0.0f;
        }
    }
    t0 = (((struct o140_int *)(a4))->v);
    t1 = t0;
    if (t0 != 15) {
        (((struct o70_uint *)(a4))->v) = 0x16;
        (((struct o140_uint *)(a4))->v) = 0x10;
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 0.0f;
        return 0x84;
    }
    return t1;
}

float FUN_8c0aba44(int a4)
{
    register float u0;
    register float u1;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x4);
    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B24)->v));
        (((struct oEC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7B24)->v));
        u0 = (((struct o10C_float *)(a4))->v);
        (((struct oFC_float *)(a4))->v) = u0;
        (((struct oD8_uint *)(a4))->v) = ((((struct o28_int *)0x8C1B7B24)->v));
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        u1 = u0;
    } else {
        if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)) & 0x40000) != 0) {
            (((struct oF4_uint *)(a4))->v) = ((((struct o38_int *)0x8C1B7B24)->v));
            FUN_8c0be7d8(((((struct oF4_int *)(a4))->v)), (a4 + 0x110), 0x0, 1.0f);
        } else {
            (((struct oF4_uint *)(a4))->v) = 0x0;
        }
        FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0x10C), 0x0, 1.0f);
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, 1.0f);
        u0 = (((struct o10C_float *)(a4))->v);
        (((struct oFC_float *)(a4))->v) = u0;
        (((struct oAC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
        u1 = u0;
    }
    return u1;
}

float FUN_8c0829bc(int a4)
{
    register int t0;
    register float u0;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x3);
    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7924)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7924)->v));
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
        (((struct oB4_float *)(a4))->v) = 0.0f;
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        u0 = 0.0f;
    } else {
        t0 = FUN_8c0be7d8(((((struct oE8_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct o98_uint *)(a4))->v) = 0xD;
            (((struct oA4_uint *)(a4))->v) = 0x0;
        }
        FUN_8c0be7d8(((((struct oF0_int *)(a4))->v)), (a4 + 0x108), 0x0, 1.0f);
        FUN_8c082e04((a4 + 0xAC), ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)), ((((struct oB4_float *)(a4))->v)));
        t0 = *(short *)((((((struct oE8_int *)(a4))->v)) + 0x2));
        (((struct oB4_float *)(a4))->v) = (((((struct oB4_float *)(a4))->v)) + (1.0f / (float)(unsigned short)t0));
        u0 = (1.0f / (float)(unsigned short)t0);
    }
    return u0;
}

int FUN_8c0affd8(int a4)
{
    (((struct o10C_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B727C)->v));
    (((struct o110_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B727C)->v));
    (((struct o114_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B727C)->v));
    (((struct o124_uint *)(a4))->v) = 0x8C2C765C;
    (((struct o16C_uint *)(a4))->v) = 0x8C1CB450;
    (((struct o170_uint *)(a4))->v) = 0x8C1CB260;
    (((struct o150_uint *)(a4))->v) = 0x0;
    (((struct o14C_uint *)(a4))->v) = 0x0;
    (((struct o148_uint *)(a4))->v) = 0x0;
    (((struct o13C_float *)(a4))->v) = 0.0f;
    (((struct o140_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x100;
    (((struct o120_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7D8C)->v));
    (((struct o164_uint *)(a4))->v) = 0x8C0B0130;
    (((struct o168_uint *)(a4))->v) = 0x0;
    (((struct oBC_uint *)(a4))->v) = 0x8C1B8800;
    (((struct o118_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7D8C)->v));
    (((struct o11C_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B7D8C)->v));
    (((struct o138_uint *)(a4))->v) = 0x0;
    (((struct o100_uint *)(a4))->v) = 0x8C1CB44C;
    (((struct o130_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o110_int *)(a4))->v)), ((((struct o14_int *)0x8C1B727C)->v)), 0x1, 0x8C0BE07C));
    (((struct o134_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o110_int *)(a4))->v)), ((((struct o14_int *)0x8C1B727C)->v)), 0x1));
    return 0x134;
}

int FUN_8c084d7c(int a4)
{
    register int t1;
    register int t0;
    float u0;

    u0 = (((struct oE8_float *)(a4))->v);
    if ((u0 != 1.0f) && ((u0 != 21.0f) && (u0 != 32.0f))) {
    } else {
        t0 = (((struct o124_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
        (((struct o124_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xC0000));
        if (((((struct oE8_float *)(a4))->v)) == 32.0f) {
            FUN_8c085b00(a4);
        }
    }
    if (((((struct o90_int *)(a4))->v)) == 0) {
        (((struct oD4_uint *)(a4))->v) = (*(int *)0x8C1B79AC);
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


int FUN_8c0a6440(int a4)
{
    (((struct o7C_uint *)(a4))->v) = 0x8C1CABB4;
    (((struct o80_uint *)(a4))->v) = 0x8C1CAC14;
    (((struct o86_uchar *)(a4))->v) = 0x1;
    (((struct o104_uint *)(a4))->v) = 0x8C1CA8B0;
    (((struct o110_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B6C)->v));
    (((struct o114_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7B6C)->v));
    (((struct o118_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7B6C)->v));
    (((struct o11C_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7B6C)->v));
    (((struct o120_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7B6C)->v));
    (((struct o124_uint *)(a4))->v) = ((((struct o14_int *)0x8C1B7B6C)->v));
    (((struct o12C_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7B6C)->v));
    (((struct o130_uint *)(a4))->v) = 0x8C1B7B88;
    (((struct o134_uint *)(a4))->v) = 0x8C1B7BA8;
    (((struct o16C_uint *)(a4))->v) = 0x8C1B7BE4;
    (((struct o170_uint *)(a4))->v) = 0x8C1B7C08;
    (((struct o174_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B7BB4)->v));
    (((struct o1A8_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x1, 0x0, ((((struct o0_int *)0x8C1B7BB4)->v))));
    (((struct o1AC_uint *)(a4))->v) = (jtColiMoveGroundMalloc(((((struct o4_int *)0x8C1B7BB4)->v))));
    return (FUN_8c0a6d5c(a4));
}


int FUN_8c08d7c8(int a4)
{
    int t0;

    if ((((((struct o26C_int *)(a4))->v)) == 0) && (t0 = (((struct o270_int *)(a4))->v), t0 == 0)) {
        FUN_8c06e4d0(((((struct o23C_int *)(a4))->v)));
    } else {
        FUN_8c0b9804(((((struct o1B4_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), 0x8C1BB324, 0.0f);
        FUN_8c27a9f8();
        njUnitMatrix(0x0);
        t0 = (((struct o114_int *)(a4))->v);
        njTranslateEx((*(int *)(((((t0 << 1) + t0) << 2) + ((*(int *)0x8C1BB324) + 0x8)))));
        FUN_8c0b77cc(((((struct o23C_int *)(a4))->v)), 0x0, (a4 + 0x27C), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        FUN_8c27a8a0();
    }
    FUN_8c074bc4(a4);
    t0 = 0x8C08D8B0;
    if (500.0f > ((((struct oA0_float *)(a4))->v))) {
        return (FUN_8c0b3e84(a4, 0x8C08DA20, 0x8C08D93C, 0x8C08DA14, 0x74));
    }
    return t0;
}

int FUN_8c0fab40(int a4)
{
    int stk[5];
    register int t0;
    register int t7;
    register int t11;
    register int t13;
    register int t2;
    register int t5;
    register int t9;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0xA4) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oA4_int *)(t0))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0xA4) + 0x8)));
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x80) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t7 = (((struct o6C_int *)(a4))->v);
    t9 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(t7))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((t7 + 0x6C) + 0x4)) = t9;
    *(unsigned int *)(((t7 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t11 = (((struct o6C_int *)(a4))->v);
    FUN_8c27a488((t11 + 0x78), (t11 + 0xB0), 0xC);
    t13 = (((struct o6C_int *)(a4))->v);
    (((struct oD4_uint *)(t13))->v) = (((((struct oF4_int *)(t13))->v)) + 0xB8);
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x101;
    (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x1;
    (((struct o144_uint *)(a4))->v) = 0x5;
    (((struct o140_uint *)(a4))->v) = 0x5;
    (((struct o188_uint *)(a4))->v) = 0x0;
    return 0x188;
}


int FUN_8c072cdc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) == 0) {
        if ((t0 & 0x10000) != 0) {
            (((struct o70_uint *)(a4))->v) = 0x3;
        }
        t0 = ((int (*)(int, int, int, int))(((((struct oC4_int *)(a4))->v))))(a4, a5, a6, a7);
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1B85B8)))))(a4, a5, a6, a7);
        t0 = (((struct o6C_int *)(a4))->v);
        t2 = (((struct oF4_int *)(t0))->v);
        t1 = *(int *)(((t2 + 0xB8) + 0x4));
        (((struct oF8_uint *)(t0))->v) = ((((struct oB8_int *)(t2))->v));
        *(unsigned int *)(((t0 + 0xF8) + 0x4)) = t1;
        *(unsigned int *)(((t0 + 0xF8) + 0x8)) = (*(int *)(((t2 + 0xB8) + 0x8)));
        t1 = ((int (*)(int, int, int, int))(((((struct oC8_int *)(a4))->v))))(a4, (t2 + 0xB8), (t0 + 0xF8), a7);
        t0 = (((struct o6C_int *)(a4))->v);
        t2 = (((struct oD0_int *)(t0))->v);
        t1 = (t2 & 0x80000);
        if ((t2 & 0x80000) != 0) {
            t2 = *(int *)((t0 + 0x18));
            (((struct o6E_ushort *)(t2))->v) = (((((struct o6E_short *)(t2))->v)) | 0x2);
            return 0x6E;
        }
    }
    return t1;
}

int FUN_8c01d50c(int a4)
{
    if (((((struct o224_int *)(a4))->v)) != 0) {
        (((struct o16C_uint *)(a4))->v) = 0x0;
        (((struct o170_uint *)(a4))->v) = 0x0;
        (((struct o224_uint *)(a4))->v) = 0x0;
        (((struct oDC_float *)(a4))->v) = 0.0f;
    }
    (((struct oDC_float *)(a4))->v) = ((-((((struct oDC_float *)(a4))->v))) * ((((struct oCC_float *)(((((struct o88_int *)(a4))->v))))->v)));
    FUN_8c05d118(a4);
    FUN_8c05d350(a4);
    FUN_8c05b4f4(a4);
    (((struct o78_uint *)(a4))->v) = 0x5C;
    (((struct o218_uint *)(a4))->v) = 0x1;
    (((struct oE4_float *)(a4))->v) = 0.0f;
    (((struct oF0_uint *)(a4))->v) = 0x0;
    (((struct o1F4_uint *)(a4))->v) = 0x2;
    FUN_8c052acc(a4, 0x0);
    return (FUN_8c0e6e64(a4));
}

float FUN_8c099290(int a4)
{
    register float u10;
    register float u20;
    register int t5;

    if ((unsigned char)(*(signed char *)((a4 + 0x115))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7650);
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o150_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B76A8)->v));
        (((struct o168_float *)(a4))->v) = 0.0f;
        (((struct o115_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x115))) + 0x1);
        u20 = 0.0f;
    } else {
        t5 = FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x1, 1.0f);
        if (t5 != 0) {
            (((struct o116_uchar *)(a4))->v) = 0x1;
        }
        u10 = (((struct o168_float *)(a4))->v);
        if (!((float)((unsigned short)(*(short *)((((((struct o150_int *)(a4))->v)) + 0x2))) - 1) > u10)) {
            (((struct o150_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B76A8)->v));
        }
        u20 = u10;
    }
    return u20;
}

int FUN_8c0857f4(int a4)
{
    register int t14;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x5);
    if (((((struct o90_int *)(a4))->v)) == 0) {
        (((struct oD4_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B79D0)->v));
        (((struct oE8_float *)(a4))->v) = 0.0f;
        (((struct oDC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B79D0)->v));
        (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0x1);
        return 0x90;
    } else {
        FUN_8c0be7d8(((((struct oD4_int *)(a4))->v)), (a4 + 0xE8), 0x1, 1.0f);
        FUN_8c0be7d8(((((struct oDC_int *)(a4))->v)), (a4 + 0xF0), 0x0, 1.0f);
        (((struct o98_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
        return 0x98;
    }
    return t14;
}

int FUN_8c0997a8(int a4)
{
    register int t1;
    register int t3;
    register int t0;

    if ((unsigned char)(*(signed char *)((a4 + 0x11B))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7660);
        (((struct o158_float *)(a4))->v) = 0.0f;
        (((struct o11B_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x11B))) + 0x1);
        return 0x11B;
    } else {
        FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x0, 1.0f);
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

int FUN_8c0898d4(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct oBC_int *)(a4))->v);
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0xC));
        t0 = *(int *)((t1 + 0x4));
        (((struct o70_uint *)(a4))->v) = (*(int *)((t1 + 0x0)));
        *(unsigned int *)(((a4 + 0x70) + 0x4)) = t0;
        *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)((t1 + 0x8)));
        (((struct o94_uint *)(a4))->v) = 0x4000;
        (((struct o9C_uint *)(a4))->v) = 0x0;
        (((struct o98_uint *)(a4))->v) = 0x0;
        EnemyLibCalcAngle((a4 + 0x94), (t1 + 0x18), 0x8000);
        (((struct o6C_uint *)(a4))->v) = 0x5;
        (((struct oA0_uint *)(a4))->v) = (((unsigned int)((((struct oA0_int *)(a4))->v)) >> 1) << 1);
        t0 = (((struct oC8_int *)(a4))->v);
        t1 = t0;
        if (t0 == 0) {
            (((struct oC8_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x70), 0xFFFF0011));
            t1 = 0xC8;
        }
        return t1;
    } else {
        (((struct o6C_uint *)(a4))->v) = 0x6;
        return 0x6C;
    }
    return t0;
}


float FUN_8c0844a8(int a4)
{
    register int t0;
    register int t1;
    register float u1;
    register float u0;

    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x10000);
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o6C_int *)(t0))->v);
    u0 = (((struct o84_float *)(t1))->v);
    if (u0 != 0.0f) {
        (((struct oCC_uint *)(t0))->v) = 0x8C083280;
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) - (*(float *)0x8C1BA4DC));
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        u1 = (((struct o84_float *)(t0))->v);
        if (0.0f > u1) {
            (((struct o84_float *)(t0))->v) = 0.0f;
            return u1;
        }
        return u1;
    }
    (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
    (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    return u0;
}

float FUN_8c08636c(int a4)
{
    register int t0;
    register float u0;
    register float u1;

    t0 = (((struct o6C_int *)(a4))->v);
    if ((((((struct oD0_int *)(t0))->v)) & 0x100) != 0) {
        u0 = FUN_8c06ddbc((t0 + 0x6C), ((((struct o40_float *)(((((struct o7C_int *)(a4))->v))))->v)));
        if (0.0f > u0) {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFEFF);
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((unsigned int)((((struct oD0_int *)(t0))->v)) >> 1) << 1);
            (((struct o70_uint *)(a4))->v) = 0x2;
            (((struct o140_uint *)(a4))->v) = 0x0;
        }
        u1 = u0;
    } else {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((unsigned int)((((struct oD0_int *)(t0))->v)) >> 1) << 1);
        (((struct o70_uint *)(a4))->v) = 0x2;
        (((struct o140_uint *)(a4))->v) = 0x0;
    }
    return u1;
}

int FUN_8c0813f0(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = (((struct o14C_int *)(a4))->v);
    t1 = t0;
    if (t0 == 0) {
        t0 = game_rand();
        t2 = 0xB0000;
        if (0.330000013f > ((float)t0 / 32768.0f)) {
        } else {
            t2 = 0xB0002;
            if (0.670000017f > ((float)t0 / 32768.0f)) {
                t2 = 0xB0001;
            }
        }
        (((struct o14C_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), t2));
        (((struct oA0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        return 0xA0;
    }
    return t1;
}
