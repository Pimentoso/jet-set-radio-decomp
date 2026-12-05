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


int gdFsTrans32(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t5;
    register int t1;
    register int t4;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = 0xFFFFFFF2;
        if ((a6 & 0x1F) != 0) {
        } else {
            t0 = 0xFFFFFFF1;
            if ((0x1F & a5) != 0) {
            } else {
                t0 = 0xFFFFFFEC;
                if (((((struct o48_short *)(a4))->v)) != 4) {
                } else {
                    t4 = _builtin_get_imask();
                    _builtin_set_imask(0xF);
                    t5 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0xC)))))((*(int *)((a4 + 0x3C))), a6, a5, a7);
                    if (t5 == 0) {
                        (((struct o4A_ushort *)(a4))->v) = 0x1;
                        *(unsigned int *)((a4 + 0x20)) = a5;
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        t0 = ((int (*)(int, int, int, int))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))(t5, a5, a6, a7);
                        t0 = 0x0;
                    } else {
                        t0 = 0xFFFFFFF3;
                        if (t5 == -1) {
                            t0 = 0xFFFFFFE8;
                        }
                    }
                    _builtin_set_imask(t4);
                }
            }
        }
        return t0;
    }
    return t1;
}


int gdFsDaGetInfoG(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;
    register int t1;
    register int t2;

    t0 = gdFsReopenHn((*(int *)(((*(int *)0x8C2AF3C8) + 0x14))), 0x0, 0x0, 0x0);
    t1 = 0xFFFFFFF3;
    if (t0 != 0) {
        t2 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C2AF3C8) + 0xC))) + 0x3C)))))(0x0, 0x64, ((*(int *)0x8C2AF3C8) + 0x40), a7);
        if (t3 != 0) {
            *(unsigned int *)((t0 + 0x3C)) = t3;
            (((struct o50_ushort *)(t0))->v) = 0x4;
            (((struct o48_ushort *)(t0))->v) = 0x7;
            *(unsigned int *)((t0 + 0x8)) = a4;
            *(unsigned int *)(((*(int *)((t0 + 0x0))) + 0x1C)) = t0;
            t0 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C2AF3C8) + 0xC)))))->v))))();
        }
        _builtin_set_imask(t2);
        t0 = 0x0;
        if (t3 == 0) {
            t0 = 0xFFFFFFF3;
        }
        return t0;
    }
    return t1;
}

int gdFsMovePickup(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t3;
    register int t1;
    register int t4;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = 0xFFFFFFF3;
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            t0 = _builtin_get_imask();
            _builtin_set_imask(0xF);
            t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x18)))))(((*(int *)((a4 + 0x8))) + (*(int *)((a4 + 0x14)))), a5, a6, a7);
            if (t3 != 0) {
                *(unsigned int *)((a4 + 0x3C)) = t3;
                (((struct o50_ushort *)(a4))->v) = 0x3;
                (((struct o48_ushort *)(a4))->v) = 0x2;
                *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                t4 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
            }
            _builtin_set_imask(t0);
            t0 = 0xFFFFFFF3;
            if (t3 != 0) {
                t0 = (gdFsWaitCompleteReq(a4));
            }
        }
        return t0;
    }
    return t1;
}


void FUN_8c28f326(int a4, int a5)
{
    int stk[1];
    register int t3;
    register int t4;
    register int t5;
    register int t1;
    register int t8;

    *(unsigned short *)(((int)stk + 0)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C33E31C;
    t3 = (*(int *)((t1 + 0x0)));
    t4 = 0x0;
    t5 = 0x0;
    for (;;) {
        if ((unsigned int)(*(int *)((t3 + 0x4))) > (unsigned int)0x0) {
            t8 = *(int *)((t3 + 0x4));
            t5 = (t5 + (t8 - 1));
            if ((unsigned int)t4 < (unsigned int)(t8 - 1)) {
                t4 = (*(int *)((t3 + 0x4)));
                t4 = (t4 - 1);
            }
        }
        if (t3 != t1) {
            t3 = (*(int *)((t3 + 0x0)));
            continue;
        }
        break;
    }
    *(unsigned int *)((a4 + 0x0)) = (((t5 << 2) << 2) << 1);
    *(unsigned int *)((a5 + 0x0)) = (((t4 << 2) << 2) << 1);
    _builtin_set_imask((unsigned short)(*(short *)(((int)stk + 0))));
}


