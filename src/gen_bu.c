/* Straight-line functions with calls and guards (batch gen_bu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o188_int { char p[0x188]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o504_int { char p[0x504]; int v; };
struct o508_uint { char p[0x508]; unsigned int v; };
struct o52C_uint { char p[0x52C]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
int ADXSTM_GetFsizeSct(int, int);
int EnemyLibSubAngle(int, int);
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c013de0(void);
int FUN_8c021010(int, float);
int FUN_8c027350(int, int, int, int);
int FUN_8c02743c(int, int, int, int);
int FUN_8c0422f8(void);
int FUN_8c042ed4(int, int, int);
int FUN_8c069c3c(int);
int FUN_8c06d840(int, int);
int FUN_8c06dbb0(void);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b749c(int, int);
int FUN_8c0b7a94(int);
int FUN_8c0b93c4(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0c8d58(int, int, int);
int FUN_8c0d5cf0(int, int);
int FUN_8c0d64f0(int);
int FUN_8c0d6624(int, int, int, int);
int FUN_8c0d664c(int, int, int, int);
int FUN_8c0d6674(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104710(int, int);
int FUN_8c230ffc(int, int, int, int);
int FUN_8c236c9a(int);
float FUN_8c276548(float);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c299c96(int, int, int, int, int, int);
int FUN_8c29bf72(int, int);
int FUN_8c29bfbe(int, int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_set_imask(int);
extern void _builtin_st_ext(float (*)[4]);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int gdFsReqRd32(int, int, int);
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int jtArcTan(float, float);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int kmCreateTextureSurface(int, int, int, int);
int kmLoadTexture(int, int, int, int);
int kmProcessVertexRenderState(int);
int memset(int, int, int);
int njCalcPoint(int, int, int);
float njDistanceP2P(float);
float njInvertSqrt(float);
int njPopMatrix(int);
int njPushMatrix(int, float, float, float, float, float, float, float, float);
int njRotateXYZ(int, int, int, int);
int njUnitMatrix(int);
int sdMemBlkSetPrm(int, int, int, int, int);
int sdMemBlkSetStat(int, int, int, int);
extern int sdSysErrTrap();
int syChainAddHandler(int, int, int, int);
int vmsfs_fclose(int, int);
int vmsfs_fgetsize(int, int);
int vmsfs_fopen(int, int, int);
int vmsfs_fread1(int, int);
int FUN_8c0c5a40(int a4, int a5);
int FUN_8c0d6558(int a4);
int FUN_8c0f8fb0(int a4, int a5, float f4);
int FUN_8c0d8c54(int a4, int a5);
void FUN_8c231118(int a4, int a5, int a6, int a7);
void njScale(int a4, float f4, float f5, float f6);
int FUN_8c273094(int a4, int a5, int a6);
int FUN_8c0275b4(int a4);
int FUN_8c03d64c(int a4);
float sbObjCanSetMatrix(int a4);
int FUN_8c0b9c24(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0e6658(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c1009bc(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int init_sub(void);
int lsc_ReqRead(int a4, int a5, int a6, int a7);
int FUN_8c04fca8(int a4);
int FUN_8c069c64(int a4, int a5);
int EnemyLibCalcAngle(int a4, int a5, int a6);
int FUN_8c09a8d8(int a4, int a5);
int FUN_8c0bf95c(int a4, int a5, float f4);
int FUN_8c0bf2b4(int a4, int a5, float f4);
int FUN_8c0beed0(int a4, int a5, int a6);
float FUN_8c0c4b00(void);
int FUN_8c0c8b88(int a4, int a5, int a6);
int FUN_8c0ebd44(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0f15a8(int a4);
int kmiFBFitBlock(int a4, int a5);
float njDistanceP2PL(int a4, int a5, int a6);
int vmsfs_load_file(int a4, int a5, int a6, int a7);
int FUN_8c29a5be(int a4, int a5);
int sdMemBlkCreate(int a4, int a5, int a6, int a7);
int FUN_8c0ab1a4(int a4, float f4, float f5, float f6);
int FUN_8c02bf88(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0c5a40(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = 0x0;
    if (a4 != 0) {
        t0 = *(int *)((a5 + 0x0));
        *(unsigned int *)((a5 + 0x0)) = (t0 + 0x34);
        FUN_8c27a488(t0, a4, 0x34);
        if ((*(int *)((a4 + 0x4))) != 0) {
            t2 = *(int *)((a5 + 0x0));
            *(unsigned int *)((a5 + 0x0)) = (t2 + 0x18);
            FUN_8c27a488(t2, (*(int *)((a4 + 0x4))), 0x18);
            t3 = *(int *)(((*(int *)((a4 + 0x4))) + 0x0));
            if (t3 != 0) {
                t4 = *(int *)((t3 + 0x0));
                t5 = 0x4;
                if ((t4 & 0x3F) != 35) {
                    if ((t4 & 0x3F) != 42) {
                        for (;;) {
                        }
                    }
                    t5 = 0x7;
                }
                t4 = *(int *)((t3 + 0x4));
                *(unsigned int *)((t2 + 0x0)) = (*(int *)((a5 + 0x0)));
                *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + ((((int)t4 >> 16) * (t5 << 2)) + 0xC));
                FUN_8c27a488((*(int *)((t2 + 0x0))), t3, ((((int)t4 >> 16) * (t5 << 2)) + 0xC));
            }
            *(unsigned int *)((t0 + 0x4)) = t2;
        }
        *(unsigned int *)((t0 + 0x2C)) = (((int (*)(int, int))(FUN_8c0c5a40))((*(int *)((t0 + 0x2C))), a5));
        *(unsigned int *)((t0 + 0x30)) = (((int (*)(int, int))(FUN_8c0c5a40))((*(int *)((t0 + 0x30))), a5));
    }
    return t0;
}

int FUN_8c0d6558(int a4)
{
    if ((*(int *)((a4 + 0x10))) != 0) {
        if ((*(int *)(((*(int *)((a4 + 0x10))) + 0x0))) != 0) {
            FUN_8c0d664c(a4, (*(int *)(((*(int *)((a4 + 0x10))) + 0x0))), 0x8C2FDB90, 0x40);
        }
        if ((*(int *)(((*(int *)((a4 + 0x10))) + 0x4))) != 0) {
            FUN_8c0d664c(a4, (*(int *)(((*(int *)((a4 + 0x10))) + 0x4))), 0x8C2FDBD0, 0x40);
        }
        if ((*(int *)(((*(int *)((a4 + 0x10))) + 0x8))) != 0) {
            FUN_8c0d6624(a4, (*(int *)(((*(int *)((a4 + 0x10))) + 0x8))), 0x8C2FDC10, 0x20);
        }
        if ((*(int *)(((*(int *)((a4 + 0x10))) + 0xC))) != 0) {
            FUN_8c0d6624(a4, (*(int *)(((*(int *)((a4 + 0x10))) + 0xC))), 0x8C2FDC50, 0x20);
        }
        if ((*(int *)(((*(int *)((a4 + 0x10))) + 0x10))) != 0) {
            FUN_8c0d6624(a4, (*(int *)(((*(int *)((a4 + 0x10))) + 0x10))), 0x8C2FDC90, 0x200);
        }
        if ((*(int *)(((*(int *)((a4 + 0x10))) + 0x14))) != 0) {
            FUN_8c0d6624(a4, (*(int *)(((*(int *)((a4 + 0x10))) + 0x14))), 0x8C2FE090, 0x200);
        }
    }
    return 0x0;
}

int FUN_8c0f8fb0(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;

    u0 = FUN_8c013708(f4);
    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)((t0 + 0x4));
    t2 = 0x0;
    if ((t1 != 0) && ((unsigned int)((int)u0 + 0x1) < (unsigned int)(*(int *)((t0 + 0x10))))) {
        u1 = ((float)(*(int *)(((t1 + 0x14) + (((int)u0 << 2) << 2)))) * (f4 - (float)(int)u0));
        *(unsigned int *)((a5 + 0x0)) = (int)((((float)(*(int *)(((t1 + 0x4) + (((int)u0 << 2) << 2)))) * (1.0f - (f4 - (float)(int)u0)))) + u1);
        u1 = ((float)(*(int *)(((t1 + 0x18) + (((int)u0 << 2) << 2)))) * (f4 - (float)(int)u0));
        *(unsigned int *)((a5 + 0x4)) = (int)((((float)(*(int *)(((t1 + 0x8) + (((int)u0 << 2) << 2)))) * (1.0f - (f4 - (float)(int)u0)))) + u1);
        u1 = ((float)(*(int *)(((t1 + 0x1C) + (((int)u0 << 2) << 2)))) * (f4 - (float)(int)u0));
        *(unsigned int *)((a5 + 0x8)) = (int)((((float)(*(int *)(((t1 + 0xC) + (((int)u0 << 2) << 2)))) * (1.0f - (f4 - (float)(int)u0)))) + u1);
        t2 = 0x1;
    }
    return t2;
}

int FUN_8c0d8c54(int a4, int a5)
{
    int stk[13];
    register int t27;
    register int t4;

    t27 = 0x80004004;
    if (((((struct o0_int *)0x8C2FE548)->v)) != 0) {
        t27 = 0x80070057;
        if ((a4 != 0) && (a5 != 0)) {
            *(unsigned int *)(((int)stk + 24)) = a5;
            *(unsigned int *)(((int)stk + 28)) = 0x0;
            *(unsigned int *)(((int)stk + 32)) = 0x8C0D8C3C;
            *(unsigned int *)(((int)stk + 36)) = a4;
            *(unsigned int *)(((int)stk + 40)) = 0x0;
            *(unsigned int *)(((int)stk + 44)) = ((((struct o0_int *)0x8C2FE548)->v));
            *(unsigned int *)(((int)stk + 48)) = ((((struct o4_int *)0x8C2FE548)->v));
            *(unsigned int *)(((int)stk + 20)) = (FUN_8c0d5cf0(0x8C2FE4EC, (((int)stk + 0) + 0x18)));
            t4 = *(int *)(((int)stk + 20));
            t27 = t4;
            if ((int)t4 >= 0) {
                *(unsigned int *)(((int)stk + 16)) = (FUN_8c0d64f0(0x8C2FE4EC));
                *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 16)));
                t27 = (*(int *)(((int)stk + 4)));
                if ((int)(*(int *)(((int)stk + 4))) >= 0) {
                    *(unsigned int *)(((int)stk + 12)) = (FUN_8c0d6674(0x8C2FE4EC));
                    *(unsigned int *)(((int)stk + 0)) = (*(int *)(((int)stk + 12)));
                    t27 = (*(int *)(((int)stk + 0)));
                    if ((int)(*(int *)(((int)stk + 0))) >= 0) {
                        *(unsigned int *)(((int)stk + 8)) = (FUN_8c0d6558(0x8C2FE4EC));
                        t27 = (*(int *)(((int)stk + 8)));
                    }
                }
            }
        }
    }
    return t27;
}

void FUN_8c231118(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    float u7[4];
    float u8[4];
    float u9[4];
    float u26[4];
    float u27[4];
    float u32[4];
    float u33[4];
    float u38[4];
    float u39[4];
    float u41[4];
    float u42[4];

    t0 = *(int *)0x8C330A38;
    if (a4 == 0) {
        if ((int)a7 <= 0) {
            return;
        }
        t1 = a5;
        t2 = (a6 + 0xC);
        t3 = a7;
        for (;;) {
            u0 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u1 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u2 = *(float *)((t1 + 0x0));
            t1 = (t1 + 0x4);
            u7[0] = u0;
            u7[1] = u1;
            u7[2] = u2;
            u7[3] = 0.0f;
            _builtin_ftrv(u7, u7);
            u0 = u7[0];
            u1 = u7[1];
            u2 = u7[2];
            if (t0 != 0) {
                u8[0] = u7[0];
                u8[1] = u7[1];
                u8[2] = u7[2];
                u8[3] = 0.0f;
                u9[0] = u7[0];
                u9[1] = u7[1];
                u9[2] = u7[2];
                u9[3] = 0.0f;
                u3 = iaFsrra((_builtin_fipr(u8, u9)));
                u0 = (u7[0] * u3);
                u1 = (u7[1] * u3);
                u2 = (u7[2] * u3);
            }
            *(float *)(((t2 - 0x4) + 0x0)) = u2;
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = u1;
            t2 = (t2 - 0x4);
            *(float *)(((t2 - 0x4) + 0x0)) = u0;
            t2 = (t2 - 0x4);
            t2 = (t2 + 0x18);
            t3 = (t3 - 0x1);
            if (t3 == 0) {
                break;
            }
        }
        return;
    }
    if ((int)a7 <= 0) {
        return;
    }
    t1 = a5;
    t2 = (a6 + 0xC);
    t3 = a7;
    for (;;) {
        u0 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u1 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u2 = *(float *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        u26[0] = u0;
        u26[1] = u1;
        u26[2] = u2;
        u26[3] = 0.0f;
        u27[0] = (*(float *)((a4 + 0x0)));
        u27[1] = ((((struct o10_float *)(a4))->v));
        u27[2] = ((((struct o20_float *)(a4))->v));
        u27[3] = 0.0f;
        u3 = _builtin_fipr(u26, u27);
        u32[0] = u0;
        u32[1] = u1;
        u32[2] = u2;
        u32[3] = 0.0f;
        u33[0] = ((((struct o4_float *)(a4))->v));
        u33[1] = ((((struct o14_float *)(a4))->v));
        u33[2] = ((((struct o24_float *)(a4))->v));
        u33[3] = 0.0f;
        u4 = _builtin_fipr(u32, u33);
        u38[0] = u0;
        u38[1] = u1;
        u38[2] = u2;
        u38[3] = 0.0f;
        u39[0] = ((((struct o8_float *)(a4))->v));
        u39[1] = ((((struct o18_float *)(a4))->v));
        u39[2] = ((((struct o28_float *)(a4))->v));
        u39[3] = 0.0f;
        u0 = _builtin_fipr(u38, u39);
        u1 = u3;
        u2 = u4;
        u5 = u0;
        if (t0 != 0) {
            u41[0] = u3;
            u41[1] = u4;
            u41[2] = u0;
            u41[3] = 0.0f;
            u42[0] = u3;
            u42[1] = u4;
            u42[2] = u0;
            u42[3] = 0.0f;
            u6 = iaFsrra((_builtin_fipr(u41, u42)));
            u1 = (u3 * u6);
            u2 = (u4 * u6);
            u5 = (u0 * u6);
        }
        *(float *)(((t2 - 0x4) + 0x0)) = u5;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u2;
        t2 = (t2 - 0x4);
        *(float *)(((t2 - 0x4) + 0x0)) = u1;
        t2 = (t2 - 0x4);
        t2 = (t2 + 0x18);
        t3 = (t3 - 0x1);
        if (t3 == 0) {
            break;
        }
    }
}

void njScale(int a4, float f4, float f5, float f6)
{
    register float u2;
    register float u3;
    float u0[16];
    float u1[16];

    if (a4 == 0) {
        _builtin_st_ext((float (*)[4])u0);
        _builtin_st_ext((float (*)[4])u1);
        u1[0] = (u0[0] * f4);
        u1[1] = (u0[1] * f4);
        u1[2] = (u0[2] * f4);
        u1[3] = (u0[3] * f4);
        u1[4] = (u0[4] * f5);
        u1[5] = (u0[5] * f5);
        u1[6] = (u0[6] * f5);
        u1[7] = (u0[7] * f5);
        u1[8] = (u0[8] * f6);
        u1[9] = (u0[9] * f6);
        u1[10] = (u0[10] * f6);
        u1[11] = (u0[11] * f6);
        _builtin_ld_ext((float (*)[4])u1);
        return;
    }
    u2 = (((struct o4_float *)(a4))->v);
    *(float *)((a4 + 0x0)) = ((*(float *)((a4 + 0x0))) * f4);
    u3 = (((struct o4_float *)((a4 + 0x4)))->v);
    (((struct o4_float *)(a4))->v) = (u2 * f4);
    u2 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    (((struct o8_float *)(a4))->v) = (u3 * f4);
    u3 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
    (((struct oC_float *)(a4))->v) = (u2 * f4);
    u2 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    (((struct o10_float *)(a4))->v) = (u3 * f5);
    u3 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    (((struct o14_float *)(a4))->v) = (u2 * f5);
    u2 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    (((struct o18_float *)(a4))->v) = (u3 * f5);
    u3 = (((struct o4_float *)((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    (((struct o1C_float *)(a4))->v) = (u2 * f5);
    u2 = (((struct o4_float *)(((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    (((struct o20_float *)(a4))->v) = (u3 * f6);
    u3 = (((struct o4_float *)((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    (((struct o24_float *)(a4))->v) = (u2 * f6);
    u2 = (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    (((struct o28_float *)(a4))->v) = (u3 * f6);
    (((struct o4_float *)(((((((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v) = (u2 * f6);
}

int FUN_8c273094(int a4, int a5, int a6)
{
    (((struct o0_uint *)0x8C32FC78)->v) = 0xFFBFBFBF;
    (((struct o4_float *)0x8C32FC78)->v) = (*(float *)0x8C273164);
    if (a4 == 0) {
        kmCreateTextureSurface(0x8C32FC80, 0x80, 0x80, 0x300);
        kmLoadTexture(0x8C32FC80, 0x8C2A9228, 0x0, 0x0);
    } else {
        kmCreateTextureSurface(0x8C32FC80, a5, a5, a6);
        kmLoadTexture(0x8C32FC80, a4, 0x0, 0x0);
    }
    (((struct o0_uint *)0x8C33032C)->v) = 0xF00608;
    (((struct o4_uint *)0x8C33032C)->v) = 0x2;
    (((struct o8_uint *)0x8C33032C)->v) = 0x2;
    (((struct oC_uint *)0x8C33032C)->v) = 0x0;
    (((struct o20_uint *)0x8C33032C)->v) = 0x2;
    (((struct o2C_uint *)0x8C33036C)->v) = 0x8C32FC80;
    (((struct o0_uint *)0x8C33036C)->v) = 0x0;
    (((struct o4_uint *)0x8C33036C)->v) = 0x1;
    (((struct o10_uint *)0x8C33032C)->v) = 0x1;
    kmProcessVertexRenderState(0x8C33032C);
    (((struct o38_uint *)0x8C32FC78)->v) = ((((struct o0_int *)0x8C3303BC)->v));
    (((struct o3C_uint *)0x8C32FC78)->v) = ((((struct o4_int *)0x8C3303BC)->v));
    (((struct o34_uint *)0x8C32FC78)->v) = ((((struct o8_int *)0x8C3303BC)->v));
    (((struct o30_uint *)0x8C32FC78)->v) = ((((struct oC_int *)0x8C3303BC)->v));
    return 0x9C;
}

int FUN_8c0275b4(int a4)
{
    int stk[20];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t13;

    t0 = 0x8CFE0000;
    t1 = 0x0;
    t2 = 0x0;
    t3 = 0x8C2C4A38;
    t4 = 0x0;
    for (;;) {
        t5 = *(int *)0x8C2C4AE8;
        if ((unsigned int)t5 <= (unsigned int)t4) {
            break;
        }
        *(unsigned int *)(((int)stk + 20)) = t3;
        *(unsigned int *)(((int)stk + 28)) = 0x1;
        *(unsigned int *)(((int)stk + 24)) = (*(int *)((0x8C2C4A5C + t2)));
        *(unsigned int *)(((int)stk + 32)) = (*(int *)((0x8C2C4A60 + t2)));
        *(unsigned int *)(((int)stk + 36)) = (*(int *)((t1 + 0x8C10F960)));
        *(unsigned int *)(((int)stk + 40)) = (*(int *)((t1 + 0x8C10F970)));
        *(unsigned int *)(((int)stk + 44)) = (*(int *)((t1 + 0x8C10F980)));
        *(unsigned int *)(((int)stk + 48)) = (*(int *)((t1 + 0x8C10F990)));
        *(unsigned int *)(((int)stk + 52)) = t4;
        *(unsigned int *)(((int)stk + 56)) = 0x0;
        *(unsigned int *)(((int)stk + 64)) = t0;
        *(unsigned int *)(((int)stk + 68)) = 0x6;
        *(unsigned int *)(((int)stk + 72)) = 0x4;
        *(unsigned int *)(((int)stk + 76)) = 0x0;
        *(int *)((int)stk + 16) = 0x0;
        *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
        t13 = (*(int *)(((int)stk + 36)));
        *(int *)((int)stk + 8) = t13;
        *(int *)((int)stk + 4) = 0xD0;
        *(int *)((int)stk + 0) = 0x0;
        _jtActionSetInit(a4, 0x8C0279EC, 0x0, 0x8C027904, 0x0, 0xD0, t13, (((int)stk + 16) + 0x4), 0x0);
        t3 = (t3 + 0x2C);
        t2 = (t2 + 0x2C);
        t1 = (t1 + 0x4);
        t0 = (t0 + 0x10000);
        t4 = (t4 + 0x1);
    }
    return t5;
}

int FUN_8c03d64c(int a4)
{
    int t0;
    register int t1;
    register int t2;

    (((struct o80_uint *)(a4))->v) = 0x0;
    t1 = (((struct o504_int *)(a4))->v);
    t2 = *(int *)((t1 + 0x4));
    (((struct o508_uint *)(a4))->v) = (*(int *)((t1 + 0x0)));
    *(unsigned int *)(((a4 + 0x508) + 0x4)) = t2;
    t2 = *(int *)((t1 + 0xC));
    *(unsigned int *)(((a4 + 0x508) + 0x8)) = (*(int *)((t1 + 0x8)));
    *(unsigned int *)(((a4 + 0x508) + 0xC)) = t2;
    t2 = *(int *)((t1 + 0x14));
    *(unsigned int *)(((a4 + 0x508) + 0x10)) = (*(int *)((t1 + 0x10)));
    *(unsigned int *)(((a4 + 0x508) + 0x14)) = t2;
    t2 = *(int *)((t1 + 0x1C));
    *(unsigned int *)(((a4 + 0x508) + 0x18)) = (*(int *)((t1 + 0x18)));
    *(unsigned int *)(((a4 + 0x508) + 0x1C)) = t2;
    *(unsigned int *)(((a4 + 0x508) + 0x20)) = (*(int *)((t1 + 0x20)));
    (((struct o52C_uint *)(a4))->v) = 0x19;
    (((struct o78_uint *)(a4))->v) = 0x5A;
    FUN_8c042ed4(a4, ((((struct o44_int *)(((((struct o8C_int *)(a4))->v))))->v)), 0x0);
    if (((((struct oA8_int *)(a4))->v)) != 0) {
        t1 = (FUN_8c06d840(a4, 0x5A));
    } else {
        if (((((((struct o74_int *)(a4))->v)) & 0x10) == 0) && (t0 = *(int *)0x8C2AFEA0, t0 == 0)) {
            FUN_8c021010(0xFF000000, 0.0399999991f);
        }
        (((struct o6C_uint *)(a4))->v) = 0x8C03DB74;
        (((struct o70_uint *)(a4))->v) = 0x6;
        t1 = 0x70;
    }
    return t1;
}

float sbObjCanSetMatrix(int a4)
{
    register float u0;

    if (((((struct oBC_int *)(a4))->v)) != 0) {
        if (((((struct o6C_int *)(a4))->v)) == 0) {
            u0 = jtStageGetCameraDistance((a4 + 0xA4));
            if (1600.0f > u0) {
                jtStageGetPlayerDistance(((((struct oBC_int *)(a4))->v)), (a4 + 0xC0), (*(int *)((a4 + 0x4))));
            } else {
                (((struct oC0_uint *)(a4))->v) = 0x0;
            }
        } else {
            (((struct oC0_uint *)(a4))->v) = 0x0;
        }
    }
    u0 = FUN_8c0c35b8((a4 + 0xA4));
    if (u0 > 4900.0f) {
        (((struct o90_uint *)(a4))->v) = ((((struct o78_int *)(a4))->v));
        (((struct o94_uint *)(a4))->v) = ((((struct o80_int *)(a4))->v));
        (((struct o98_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
    } else {
        (((struct o90_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
        (((struct o94_uint *)(a4))->v) = ((((struct o84_int *)(a4))->v));
        (((struct o98_uint *)(a4))->v) = ((((struct o8C_int *)(a4))->v));
    }
    return u0;
}

int FUN_8c0b9c24(int a4, int a5, int a6, int a7, float f4)
{
    int stk[13];
    register int t1;
    register float t2;
    register float u4;
    register float t7;
    register float u9;
    register int t13;
    register int t19;

    t1 = *(int *)((((unsigned short)(*(short *)((a5 + 0x0))) << 2) + 0x8C1CE624));
    t2 = FUN_8c013708(f4);
    u4 = t2;
    if (t2 > 2.14748365e+09f) {
        u4 = (t2 + -4.2949673e+09f);
    }
    t7 = FUN_8c013668(f4);
    u9 = t7;
    if (t7 > 2.14748365e+09f) {
        u9 = (t7 + -4.2949673e+09f);
    }
    t13 = (int)u9;
    if ((unsigned int)(int)u9 >= (unsigned int)(unsigned short)(*(short *)((a5 + 0x2)))) {
        t13 = 0x0;
    }
    *(unsigned int *)(((int)stk + 8)) = (*(int *)((a5 + 0x4)));
    *(unsigned int *)(((int)stk + 12)) = (int)u4;
    *(unsigned int *)(((int)stk + 16)) = t13;
    *(float *)(((int)stk + 20)) = (FUN_8c276548(f4));
    *(unsigned int *)(((int)stk + 24)) = a6;
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((a7 + 0x0)));
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    t19 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((t1 << 2) + 0x8C1CE6BC)))))(a4, (((int)stk + 0) + 0x8), (((int)stk + 0) + 0x4), ((int)stk + 0), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return 0x1;
}

int FUN_8c0e6658(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t3 = 0x0;
    t4 = 0x0;
    for (;;) {
        if (((*(int *)((t3 + 0x8C1D2668))) != 0) && (t0 = *(int *)((0x8C1D266C + t3)), t1 = *(int *)(((t0 << 2) + 0x8C1BBF50)), t2 = t1, t2 != 0)) {
            t5 = (t0 << 2);
            for (;;) {
                if ((int)(*(int *)((t2 + 0x0))) <= (int)0xFFFFFFFE) {
                    break;
                }
                t6 = (*(int *)((t2 + 0x0)));
                t5 = t6;
                t5 = (t5 << 2);
                if ((*(int *)((t5 + 0x8C1BD398))) != 0) {
                    njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
                    t5 = t2;
                    t5 = (t5 + 0x4);
                    jtTranslate((*(float *)((t5 + 0x0))), ((((struct o8_float *)(t2))->v)), ((((struct oC_float *)(t2))->v)));
                    FUN_8c1045a0((*(int *)((t2 + 0x10))));
                    FUN_8c1045cc((*(int *)((t2 + 0x14))));
                    FUN_8c1045f8((*(int *)((t2 + 0x18))));
                    t6 = (t6 << 2);
                    t5 = 0x8C0B6FF8;
                    *(unsigned int *)((t2 + 0x28)) = ((*(int *)((t2 + 0x28))) | 0x1);
                    *(unsigned int *)((t2 + 0x2C)) = (jtColiMoveGroundMalloc((*(int *)((t6 + 0x8C1BD398)))));
                    njPopMatrix(0x1);
                } else {
                    t6 = t5;
                }
                t2 = (t2 + 0x34);
                t5 = t6;
            }
        }
        t4 = (t4 + 0x1);
        t3 = (t3 + 0x10);
        if ((int)0x6 <= (int)t4) {
            break;
        }
    }
    return 0x6;
}

int FUN_8c1009bc(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t3 = 0x0;
    t4 = 0x0;
    for (;;) {
        if (((*(int *)((t3 + 0x8C21DA50))) != 0) && (t0 = *(int *)((0x8C21DA54 + t3)), t1 = *(int *)(((t0 << 2) + 0x8C204CC8)), t2 = t1, t2 != 0)) {
            t5 = (t0 << 2);
            for (;;) {
                if ((int)(*(int *)((t2 + 0x0))) <= (int)0xFFFFFFFE) {
                    break;
                }
                t6 = (*(int *)((t2 + 0x0)));
                t5 = t6;
                t5 = (t5 << 2);
                if ((*(int *)((t5 + 0x8C2059FC))) != 0) {
                    njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
                    t5 = t2;
                    t5 = (t5 + 0x4);
                    jtTranslate((*(float *)((t5 + 0x0))), ((((struct o8_float *)(t2))->v)), ((((struct oC_float *)(t2))->v)));
                    FUN_8c1045a0((*(int *)((t2 + 0x10))));
                    FUN_8c1045cc((*(int *)((t2 + 0x14))));
                    FUN_8c1045f8((*(int *)((t2 + 0x18))));
                    t6 = (t6 << 2);
                    t5 = 0x8C0B6FF8;
                    *(unsigned int *)((t2 + 0x28)) = ((*(int *)((t2 + 0x28))) | 0x1);
                    *(unsigned int *)((t2 + 0x2C)) = (jtColiMoveGroundMalloc((*(int *)((t6 + 0x8C2059FC)))));
                    njPopMatrix(0x1);
                } else {
                    t6 = t5;
                }
                t2 = (t2 + 0x34);
                t5 = t6;
            }
        }
        t4 = (t4 + 0x1);
        t3 = (t3 + 0x10);
        if ((int)0x4 <= (int)t4) {
            break;
        }
    }
    return 0x4;
}

int init_sub(void)
{
    (((struct o0_uint *)0x8C338D68)->v) = (syChainAddHandler(0x900, 0x8C287764, ((((struct o0_int *)0x8C2A7190)->v)), 0x0));
    (((struct o4_uint *)0x8C338D68)->v) = (syChainAddHandler(0xA00, 0x8C287770, ((((struct o4_int *)0x8C2A7190)->v)), 0x0));
    (((struct o8_uint *)0x8C338D68)->v) = (syChainAddHandler(0xA00, 0x8C28784A, ((((struct o8_int *)0x8C2A7190)->v)), 0x0));
    (((struct oC_uint *)0x8C338D68)->v) = (syChainAddHandler(0xA20, 0x8C287852, ((((struct oC_int *)0x8C2A7190)->v)), 0x0));
    *(unsigned int *)0x8C339070 = 0x0;
    (((struct o0_uint *)0x8C3392BC)->v) = 0x0;
    (((struct o4_uint *)0x8C3392BC)->v) = 0x0;
    (((struct o8_uint *)0x8C3392BC)->v) = 0x0;
    (((struct oC_uint *)0x8C3392BC)->v) = 0x0;
    (((struct o14_uint *)0x8C3392BC)->v) = 0x0;
    (((struct o10_uint *)0x8C3392BC)->v) = 0xFFFFFFFF;
    (((struct o28_uint *)0x8C3392BC)->v) = 0x0;
    (((struct o2C_uint *)0x8C3392BC)->v) = 0x0;
    (((struct o30_uint *)0x8C3392BC)->v) = 0x0;
    memset(0x8C339038, 0x0, 0x38);
    memset(0x8C338DF8, 0x0, 0x240);
    memset(0x8C339078, 0x0, 0x240);
    return (memset(0x8C338D78, 0x0, 0x80));
}

int lsc_ReqRead(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t3;
    register int t6;
    register int t9;
    register int t10;
    register int t12;
    register int t14;
    register int t20;
    register int t21;

    t0 = *(int *)((a4 + 0x8));
    *(unsigned int *)(((int)stk + 0)) = t0;
    t3 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x24)))))(t0, 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    if ((int)((*(int *)((a4 + 0x18))) - t3) <= (int)(*(int *)((a4 + 0x14)))) {
        t6 = *(int *)((a4 + 0x8));
        *(unsigned int *)(((int)stk + 0)) = t6;
        t9 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t6 + 0x0))) + 0x18)))))(t6, 0x0, t3, (((int)stk + 0) + 0x4), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
        t10 = *(int *)(((int)stk + 8));
        t12 = t10;
        if ((int)t10 < 0) {
            t12 = (t10 + 0x7FF);
        }
        if ((int)((int)t12 >> 11) <= 0) {
            t14 = *(int *)((a4 + 0x8));
            *(unsigned int *)(((int)stk + 0)) = t14;
            return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t14 + 0x0))) + 0x1C)))))(t14, 0x0, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        }
        t20 = gdFsReqRd32((*(int *)((a4 + 0x28))), ((int)t12 >> 11), (*(int *)(((int)stk + 4))));
        *(unsigned int *)((a4 + 0x30)) = t20;
        if ((int)t20 <= 0) {
            t21 = *(int *)((a4 + 0x8));
            *(unsigned int *)(((int)stk + 0)) = t21;
            return (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t21 + 0x0))) + 0x1C)))))(t21, 0x0, (((int)stk + 0) + 0x4), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        }
        { struct mv2 { int w[2]; }; *(struct mv2 *)((a4 + 0xC)) = *(struct mv2 *)((((int)stk + 0) + 0x4)); }
        *(unsigned char *)((a4 + 0x2)) = 0x1;
        return 0x1;
    }
    return t3;
}

int FUN_8c04fca8(int a4)
{
    (((struct oC_float *)(a4))->v) = (*(float *)((a4 + 0x0)));
    (((struct o10_float *)(a4))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o14_float *)(a4))->v) = ((((struct o8_float *)(a4))->v));
    (((struct oC_float *)(a4))->v) = (((((struct oC_float *)(a4))->v)) / 25.0f);
    (((struct o10_float *)(a4))->v) = (((((struct o10_float *)(a4))->v)) / 25.0f);
    (((struct o14_float *)(a4))->v) = (((((struct o14_float *)(a4))->v)) / 25.0f);
    (((struct o18_float *)(a4))->v) = (((((struct o18_float *)(a4))->v)) + ((((struct oC_float *)(a4))->v)));
    (((struct o1C_float *)(a4))->v) = (((((struct o1C_float *)(a4))->v)) + ((((struct o10_float *)(a4))->v)));
    (((struct o20_float *)(a4))->v) = (((((struct o20_float *)(a4))->v)) + ((((struct o14_float *)(a4))->v)));
    (((struct o24_float *)(a4))->v) = (((((struct o24_float *)(a4))->v)) + ((((struct o18_float *)(a4))->v)));
    (((struct o28_float *)(a4))->v) = (((((struct o28_float *)(a4))->v)) + ((((struct o1C_float *)(a4))->v)));
    (((struct o2C_float *)(a4))->v) = (((((struct o2C_float *)(a4))->v)) + ((((struct o20_float *)(a4))->v)));
    *(float *)((a4 + 0x0)) = 0.0f;
    (((struct o4_float *)(a4))->v) = 0.0f;
    (((struct o8_float *)(a4))->v) = 0.0f;
    (((struct oC_float *)(a4))->v) = 0.0f;
    (((struct o10_float *)(a4))->v) = 0.0f;
    (((struct o14_float *)(a4))->v) = 0.0f;
    return (a4 + 0x2C);
}

int FUN_8c069c64(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    t0 = _jtActionGet(0x8A5);
    t1 = t0;
    if (t0 != 0) {
        t2 = *(int *)(((a5 + 0x4) + 0xC));
        t1 = t2;
        if (t2 == 0) {
            t2 = jtStageGetStageObjectID(0x69D, 0x79C);
            t4 = t2;
            if ((int)t2 >= 0) {
                t5 = _jtActionSet(t0, 0x8C069D78, 0x0, 0x8C069D68, 0x8C069D6C, 0x6C, (t2), 0x0);
                t4 = t5;
                t0 = t5;
            }
            t2 = t4;
            if (t0 != 0) {
                *(unsigned int *)(((a5 + 0x4) + 0xC)) = t0;
                t0 = *(int *)(((a5 + 0x4) + 0x0));
                t4 = FUN_8c069c3c((*(int *)(((a5 + 0x4) + 0x4))));
                t5 = t4;
                if (t4 != 0) {
                    t5 = FUN_8c0422f8();
                    if ((t5 != 4) && ((t5 != 5) && ((t5 != 7) && (t5 != 8)))) {
                        t5 = (FUN_8c027350((*(int *)(((a5 + 0x4) + 0xC))), t4, t0, ((a5 + 0x4) + 0x8)));
                    } else {
                        t5 = (FUN_8c02743c((*(int *)(((a5 + 0x4) + 0xC))), t4, t0, ((a5 + 0x4) + 0x8)));
                    }
                }
                t2 = t5;
            }
            t1 = t2;
        }
    }
    return t1;
}

int EnemyLibCalcAngle(int a4, int a5, int a6)
{
    int stk[5];
    register float t1;
    register float t3;
    register int t8;
    register float t12;
    register int t14;
    register int t28;
    register float t32;
    register int t34;
    register int t40;

    t1 = njDistanceP2P((*(float *)((a5 + 0x0))));
    if (0.100000001f > t1) {
        t3 = njDistanceP2P(((((struct o8_float *)(a5))->v)));
        t40 = 0x8C06DCF4;
        if (!(0.100000001f > t3)) {
            FUN_8c27a9f8();
            njUnitMatrix(0x0);
            t8 = jtArcTan((*(float *)((a5 + 0x0))), ((((struct o8_float *)(a5))->v)));
            FUN_8c1045cc((-t8));
            FUN_8c104710(a5, ((int)stk + 0));
            t12 = njDistanceP2P((*(float *)(((int)stk + 8))));
            t14 = jtArcTan(((((struct o4_float *)(((int)stk + 0)))->v)), t12);
            *(unsigned int *)((a4 + 0x0)) = (asmEnemyLibAngleSupple((*(int *)((a4 + 0x0))), t14, a6));
            *(unsigned int *)((a4 + 0x4)) = (asmEnemyLibAngleSupple((*(int *)((a4 + 0x4))), t8, a6));
            *(unsigned int *)((a4 + 0x8)) = 0x0;
            t40 = (FUN_8c27a8a0());
        }
    } else {
        FUN_8c27a9f8();
        njUnitMatrix(0x0);
        t28 = jtArcTan((*(float *)((a5 + 0x0))), ((((struct o8_float *)(a5))->v)));
        FUN_8c1045cc((-t28));
        FUN_8c104710(a5, ((int)stk + 0));
        t32 = njDistanceP2P((*(float *)(((int)stk + 8))));
        t34 = jtArcTan(((((struct o4_float *)(((int)stk + 0)))->v)), t32);
        *(unsigned int *)((a4 + 0x0)) = (asmEnemyLibAngleSupple((*(int *)((a4 + 0x0))), t34, a6));
        *(unsigned int *)((a4 + 0x4)) = (asmEnemyLibAngleSupple((*(int *)((a4 + 0x4))), t28, a6));
        *(unsigned int *)((a4 + 0x8)) = 0x0;
        t40 = (FUN_8c27a8a0());
    }
    return t40;
}

int FUN_8c09a8d8(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;

    t0 = *(signed char *)((a4 + 0x114));
    if (((unsigned char)t0 != 9) && ((unsigned char)t0 != 4)) {
        t0 = *(int *)(((a4 + 0xCC) + 0x4));
        (((struct o6C_uint *)(a4))->v) = ((((struct oCC_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t0;
        *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0xCC) + 0x8)));
        t0 = *(signed char *)((a4 + 0x114));
        t1 = (unsigned char)t0;
        if ((unsigned char)t0 == 2) {
            t0 = EnemyLibSubAngle(((((struct oFC_int *)(a4))->v)), ((((struct o7C_int *)(a4))->v)));
            u0 = (((5.55555534f - ((((struct o84_float *)(a4))->v))) / 5.55555534f) * 12.8602829f);
            t2 = (int)((float)t0 * u0);
            if ((int)(int)((float)t0 * u0) >= (int)0x4000) {
                t2 = 0x4000;
            }
            (((struct oF8_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct oF8_int *)(a4))->v)), t2, 0x4FA));
            t1 = 0xF8;
        }
        t0 = t1;
    } else {
        t1 = (((struct o188_int *)(a4))->v);
        t2 = t1;
        if (t1 == 0) {
            t1 = *(int *)(((a4 + 0xCC) + 0x4));
            (((struct o6C_uint *)(a4))->v) = ((((struct oCC_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t1;
            t1 = *(int *)(((a4 + 0xCC) + 0x8));
            *(unsigned int *)(((a4 + 0x6C) + 0x8)) = t1;
            t2 = t1;
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c0bf95c(int a4, int a5, float f4)
{
    int stk[10];
    register int t0;
    register float t6;
    register float u8;
    register float t11;
    register float u13;
    register int t17;
    register int t24;
    register int t3;

    (((struct o10_float *)(a4))->v) = 3.40000006e-37f;
    t0 = *(short *)((a5 + 0x8));
    if ((unsigned int)0x8 > (unsigned int)(unsigned short)t0) {
        t3 = (*(int *)((((unsigned short)t0 << 2) + 0x8C104400)));
    }
    t6 = FUN_8c013708(f4);
    u8 = t6;
    if (t6 > 2.14748365e+09f) {
        u8 = (t6 + -4.2949673e+09f);
    }
    t11 = FUN_8c013668(f4);
    u13 = t11;
    if (t11 > 2.14748365e+09f) {
        u13 = (t11 + -4.2949673e+09f);
    }
    t17 = (int)u13;
    if ((unsigned int)(int)u13 >= (unsigned int)(*(int *)((a5 + 0x4)))) {
        t17 = 0x0;
    }
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((int)stk + 8)) = (int)u8;
    *(unsigned int *)(((int)stk + 12)) = t17;
    *(float *)(((int)stk + 16)) = (FUN_8c276548(f4));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0x8)));
    t24 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((t3 << 2) + 0x8C1CE7C4)))))((*(int *)((a4 + 0x4))), ((int)stk + 0), (a4 + 0x10), (((int)stk + 0) + 0x4), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return 0x1;
}

int FUN_8c0bf2b4(int a4, int a5, float f4)
{
    int stk[10];
    register int t0;
    register float t6;
    register float u8;
    register float t11;
    register float u13;
    register int t17;
    register int t24;
    register int t3;

    (((struct o20_float *)(a4))->v) = -1.0f;
    t0 = *(short *)((a5 + 0x8));
    if ((unsigned int)0x8 > (unsigned int)(unsigned short)t0) {
        t3 = (*(int *)((((unsigned short)t0 << 2) + 0x8C1043E0)));
    }
    t6 = FUN_8c013708(f4);
    u8 = t6;
    if (t6 > 2.14748365e+09f) {
        u8 = (t6 + -4.2949673e+09f);
    }
    t11 = FUN_8c013668(f4);
    u13 = t11;
    if (t11 > 2.14748365e+09f) {
        u13 = (t11 + -4.2949673e+09f);
    }
    t17 = (int)u13;
    if ((unsigned int)(int)u13 >= (unsigned int)(*(int *)((a5 + 0x4)))) {
        t17 = 0x0;
    }
    *(unsigned int *)(((int)stk + 4)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((int)stk + 8)) = (int)u8;
    *(unsigned int *)(((int)stk + 12)) = t17;
    *(float *)(((int)stk + 16)) = (FUN_8c276548(f4));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0xC)));
    t24 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((t3 << 2) + 0x8C1CE7B8)))))((*(int *)((a4 + 0x8))), ((int)stk + 0), (a4 + 0x14), (((int)stk + 0) + 0x4), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    return 0x1;
}

int FUN_8c0beed0(int a4, int a5, int a6)
{
    int stk[5];
    register int t1;
    register int t6;
    register int t16;
    register int t23;
    register int t25;

    t1 = (((struct o4_int *)0x8C1CE7AC)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1CE7AC)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1CE7AC)->v));
    if ((*(float *)((a6 + 0x0))) == 3.40000006e-37f) {
        njCalcPoint(0x0, ((int)stk + 0), a6);
        t6 = *(int *)((a6 + 0x4));
        *(unsigned int *)(((a6 + 0xC) + 0x0)) = (*(int *)((a6 + 0x0)));
        *(unsigned int *)(((a6 + 0xC) + 0x4)) = t6;
        *(unsigned int *)(((a6 + 0xC) + 0x8)) = (*(int *)((a6 + 0x8)));
    }
    t16 = *(short *)((a4 + 0x0));
    if ((unsigned short)t16 != 0) {
        if ((unsigned short)t16 != 6) {
            for (;;) {
            }
        }
        t23 = *(int *)((a5 + 0x4));
        t25 = *(int *)((a4 + 0x4));
        if ((*(int *)((t23 + 0x10))) != 0) {
            FUN_8c230ffc(0x0, (*(int *)((t25 + 0x0))), (*(int *)((t23 + 0x0))), (unsigned short)(*(short *)((t23 + 0xC))));
            *(unsigned int *)((t23 + 0x10)) = 0x0;
        } else {
            FUN_8c230ffc(0x0, (*(int *)((t25 + 0x0))), (*(int *)((t23 + 0x4))), (unsigned short)(*(short *)((t23 + 0xC))));
            *(unsigned int *)((t23 + 0x10)) = 0x1;
        }
        FUN_8c0b749c(a6, t23);
    }
    return (FUN_8c0b7a94((*(int *)((a4 + 0x8)))));
}

float FUN_8c0c4b00(void)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;

    u0 = (((struct oC_float *)0x8C2FC998)->v);
    u1 = (((struct o10_float *)0x8C2FC998)->v);
    u2 = (((struct o14_float *)0x8C2FC998)->v);
    u3 = (((struct o18_float *)0x8C2FC998)->v);
    u4 = (((struct o1C_float *)0x8C2FC998)->v);
    u5 = (((struct o20_float *)0x8C2FC998)->v);
    u6 = u5;
    if ((*(int *)0x8C2FCA04) != 0) {
        t0 = (((struct o0_int *)0x8C2FC998)->v);
        u7 = u5;
        if (t0 != 0) {
            *(float *)((t0 + 0x0)) = ((((struct o24_float *)0x8C2FC998)->v));
            (((struct o4_float *)(((((struct o0_int *)0x8C2FC998)->v))))->v) = ((((struct o28_float *)0x8C2FC998)->v));
            u8 = (((struct o2C_float *)0x8C2FC998)->v);
            (((struct o8_float *)(((((struct o0_int *)0x8C2FC998)->v))))->v) = u8;
            u7 = u8;
        }
        t0 = (((struct o4_int *)0x8C2FC998)->v);
        if (t0 != 0) {
            *(unsigned int *)((t0 + 0x0)) = (((((unsigned char)(int)u0 << 16) | 0xFF000000) | ((unsigned char)(int)u1 << 8)) | (unsigned char)(int)u2);
        }
        t0 = (((struct o8_int *)0x8C2FC998)->v);
        if (t0 != 0) {
            *(unsigned int *)((t0 + 0x0)) = (((((unsigned char)(int)u3 << 16) | 0xFF000000) | ((unsigned char)(int)u4 << 8)) | (unsigned char)(int)u5);
        }
        u6 = u7;
    }
    return u6;
}

int FUN_8c0c8b88(int a4, int a5, int a6)
{
    int stk[7];
    register int t2;
    register int t3;
    register int t5;
    register int t7;
    register int t22;
    register int t9;
    register int t10;

    FUN_8c0c8d58(a4, a6, (((int)stk + 0) + 0xC));
    FUN_8c0c8d58(a5, a6, ((int)stk + 0));
    t2 = *(int *)(((int)stk + 12));
    t3 = *(int *)(((int)stk + 0));
    t5 = *(int *)(((int)stk + 20));
    t7 = *(int *)(((int)stk + 8));
    t22 = 0x0;
    if ((((unsigned int)0x1 << (int)(((t3 << 1) + t3) + t7)) & (*(int *)((((((t2 << 1) + t2) + t5) << 2) + 0x8C1CF4D8)))) != 0) {
    } else {
        t9 = *(int *)(((int)stk + 16));
        t10 = *(int *)(((int)stk + 4));
        t22 = 0x0;
        if ((((unsigned int)0x1 << (int)(((t10 << 1) + t10) + t3)) & (*(int *)((((((t9 << 1) + t9) + t2) << 2) + 0x8C1CF4D8)))) != 0) {
        } else {
            t22 = ((((((unsigned int)0x1 << (int)(((t7 << 1) + t7) + t10)) & (*(int *)((((((t5 << 1) + t5) + t9) << 2) + 0x8C1CF4D8)))) == 0)) ? 1 : 0);
        }
    }
    return t22;
}

int FUN_8c0ebd44(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c06dbb0();
    if (a4 != 0) {
        t1 = _jtActionSet(a4, 0x8C0EBECC, 0x8C0EC028, 0x8C0EBE18, 0x8C0EBEA0, 0x90, (t0), 0x0);
        t2 = *(int *)((a5 + 0x4));
        (((struct o6C_uint *)(t1))->v) = (*(int *)((a5 + 0x0)));
        *(unsigned int *)(((t1 + 0x6C) + 0x4)) = t2;
        *(unsigned int *)(((t1 + 0x6C) + 0x8)) = (*(int *)((a5 + 0x8)));
        (((struct o78_uint *)(t1))->v) = a6;
        (((struct o84_float *)(t1))->v) = f4;
        if (a7 != 0) {
            (((struct o8C_uint *)(t1))->v) = (jtColiObjectMalloc(0x20, 0x1, 0x0, 0x8C1E0478));
        } else {
            (((struct o8C_uint *)(t1))->v) = 0x0;
        }
        t2 = t1;
    } else {
        t1 = _jtActionGet(0x1A);
        t2 = 0x0;
        if (t1 == 0) {
        } else {
            t2 = _jtActionSet(t1, 0x8C0EBECC, 0x8C0EC028, 0x8C0EBE18, 0x8C0EBEA0, 0x90, (t0), 0x0);
            t0 = *(int *)((a5 + 0x4));
            (((struct o6C_uint *)(t2))->v) = (*(int *)((a5 + 0x0)));
            *(unsigned int *)(((t2 + 0x6C) + 0x4)) = t0;
            *(unsigned int *)(((t2 + 0x6C) + 0x8)) = (*(int *)((a5 + 0x8)));
            (((struct o78_uint *)(t2))->v) = a6;
            (((struct o84_float *)(t2))->v) = f4;
            if (a7 != 0) {
                (((struct o8C_uint *)(t2))->v) = (jtColiObjectMalloc(0x20, 0x1, 0x0, 0x8C1E0478));
            } else {
                (((struct o8C_uint *)(t2))->v) = 0x0;
            }
        }
    }
    return t2;
}

int FUN_8c0f15a8(int a4)
{
    register int t0;
    register float u0;

    u0 = jtStageGetCameraDistance((a4 + 0x74));
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    t0 = (((struct o9C_int *)(a4))->v);
    if (t0 != 0) {
        if ((((((struct o70_int *)(a4))->v)) == 0) && (900.0f > u0)) {
            jtStageGetPlayerDistance(t0, (a4 + 0xA0), (*(int *)((a4 + 0x4))));
        } else {
            (((struct oA0_uint *)(a4))->v) = 0x0;
        }
    }
    FUN_8c27a8a0();
    t0 = 0x8C0F1680;
    if (2500.0f > u0) {
        t0 = (FUN_8c0b3e84(a4, 0x8C0F16D0, 0x8C0F1694, 0x8C0F16CC, 0x5C));
    }
    return t0;
}

int kmiFBFitBlock(int a4, int a5)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    t1 = *(int *)((a4 + 0xC));
    t2 = *(int *)((a4 + 0x10));
    if ((unsigned int)a5 <= (unsigned int)0x2B0) {
        if (((unsigned int)((0x800 + t1) & 0xFFFFF800) < (unsigned int)(t1 + t2)) && (t0 = *(int *)((a4 + 0xC)), (unsigned int)(((0x800 + t1) & 0xFFFFF800) - t0) < (unsigned int)a5)) {
            t0 = 0xFFFFFFFF;
            if ((unsigned int)((t1 + t2) - ((0x800 + t1) & 0xFFFFF800)) >= (unsigned int)a5) {
                t0 = ((0x800 + t1) & 0xFFFFF800);
            }
            t3 = t0;
        } else {
            t3 = (*(int *)((a4 + 0xC)));
        }
        t0 = t3;
    } else {
        if ((unsigned int)(((0x800 + t1) & 0xFFFFF800) - (*(int *)((a4 + 0xC)))) >= (unsigned int)0x2B0) {
            t3 = (((0x800 + t1) & 0xFFFFF800) - 688);
            if ((unsigned int)(((((0x800 + t1) & 0xFFFFF800) - (*(int *)((a4 + 0xC)))) + a5) - 688) > (unsigned int)(t1 + t2)) {
                t3 = 0xFFFFFFFF;
            }
            t0 = t3;
        } else {
            t3 = 0xFFFFFFFF;
            if ((unsigned int)((((((0x800 + t1) & 0xFFFFF800) + 0x800) - (*(int *)((a4 + 0xC)))) + a5) - 688) <= (unsigned int)(t1 + t2)) {
                t3 = ((((0x800 + t1) & 0xFFFFF800) + 0x800) - 688);
            }
            t0 = t3;
        }
    }
    return t0;
}

float njDistanceP2PL(int a4, int a5, int a6)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    u0 = (((struct oC_float *)(a5))->v);
    u1 = (((struct o10_float *)(a5))->v);
    u2 = (((struct o14_float *)(a5))->v);
    u3 = (-(u0 * (*(float *)((a5 + 0x0)))));
    u4 = (u1 * ((((struct o4_float *)(a5))->v)));
    u5 = (u2 * ((((struct o8_float *)(a5))->v)));
    u6 = (u1 * ((((struct o4_float *)(a4))->v)));
    u6 = u6 + u0 * (*(float *)((a4 + 0x0)));
    u7 = u6;
    u7 = u7 + u2 * ((((struct o8_float *)(a4))->v));
    u6 = (u1 * u1);
    u6 = u6 + u0 * u0;
    u0 = u6;
    u0 = u0 + u2 * u2;
    if (a6 != 0) {
        u1 = (u7 + ((u3 - u4) - u5));
        u1 = -u1;
        u2 = (*(float *)((a4 + 0x0)));
        u2 = u2 + ((u1 / u0)) * ((((struct oC_float *)(a5))->v));
        *(float *)((a6 + 0x0)) = u2;
        u2 = ((((struct o4_float *)(a4))->v));
        u2 = u2 + ((u1 / u0)) * ((((struct o10_float *)(a5))->v));
        (((struct o4_float *)(a6))->v) = u2;
        u2 = ((((struct o8_float *)(a4))->v));
        u2 = u2 + ((u1 / u0)) * ((((struct o14_float *)(a5))->v));
        (((struct o8_float *)(a6))->v) = u2;
    }
    u1 = njInvertSqrt(u0);
    return (_builtin_fabsf((u7 + ((u3 - u4) - u5))) * u1);
}

int vmsfs_load_file(int a4, int a5, int a6, int a7)
{
    int stk[3];

    register int R1;
    register int R2;
    register int R3;
    register float F2;
    register float F4;
    register float F9;
    register float F11;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_3 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 4)) = v0_0;
    *(unsigned int *)(((int)stk + 8)) = v0_1;
    v0_0 = (v0_3);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C294DB6;
    v0_1 = vmsfs_fgetsize(v0_0, (*(int *)(((int)stk + 4))));
    v0_3 = (v0_1);
    if (((int)v0_1 >= 0)) goto L_8C294DB4;
    v0_0 = (v0_3);
    L_8C294E04:;
    return v0_0;
    L_8C294DB4:;
    v0_1 = (v0_3);
    L_8C294DB6:;
    v0_2 = vmsfs_fopen(v0_0, (*(int *)(((int)stk + 4))), ((int)stk + 0));
    v0_3 = (v0_2);
    if (((int)v0_2 < 0)) goto L_8C294E02;
    v0_2 = *(int *)(((int)stk + 8));
    *(unsigned int *)((((v0_0 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
    *(unsigned int *)((((v0_0 * 0x148) + 0x8C3407F8) + 0x34)) = v0_1;
    v0_3 = ((v0_0 * 0x148) + 0x8C3407F8);
    v0_0 = (0x0);
    v0_2 = (v0_2);
    v0_3 = v0_3;
    if (((unsigned int)0x0 >= (unsigned int)v0_1)) goto L_8C294DF8;
    v0_4 = (0x200);
    L_8C294DE2:;
    v0_5 = vmsfs_fread1((*(int *)(((int)stk + 0))), v0_2);
    v0_3 = (v0_5);
    if (((int)v0_5 < 0)) goto L_8C294DFA;
    v0_3 = (unsigned int)(v0_0 + 0x1) < (unsigned int)v0_1;
    v0_0 = ((v0_0 + 0x1));
    v0_2 = ((v0_2 + v0_4));
    if (v0_3) goto L_8C294DE2;
    L_8C294DF8:;
    v0_3 = (0x0);
    L_8C294DFA:;
    vmsfs_fclose((*(int *)(((int)stk + 0))), 0x0);
    L_8C294E02:;
    v0_0 = (v0_3);
    goto L_8C294E04;
}

int FUN_8c29a5be(int a4, int a5)
{
    int stk[5];
    register int t18;

    t18 = FUN_8c29bf72(a5, (((int)stk + 8) + 0x8));
    if ((int)t18 < 0) {
        *(int *)((int)stk + 4) = a5;
        *(int *)((int)stk + 0) = 0x8C2A7F74;
        FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A7F74, a5);
    } else {
        t18 = ADXSTM_GetFsizeSct(a5, (((int)stk + 8) + 0x4));
        if ((int)t18 < 0) {
            *(int *)((int)stk + 4) = a5;
            *(int *)((int)stk + 0) = 0x8C2A7F9C;
            FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A7F9C, a5);
        } else {
            t18 = FUN_8c29bfbe(a5, ((int)stk + 8));
            if ((int)t18 < 0) {
                *(int *)((int)stk + 4) = a5;
                *(int *)((int)stk + 0) = 0x8C2A7FD0;
                FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A7FD0, a5);
            } else {
                *(unsigned int *)((a4 + 0xC)) = (*(int *)(((int)stk + 16)));
                *(unsigned int *)((a4 + 0x10)) = (*(int *)(((int)stk + 12)));
                *(unsigned int *)((a4 + 0x14)) = (*(int *)(((int)stk + 8)));
                t18 = 0x0;
            }
        }
    }
    return t18;
}

int sdMemBlkCreate(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)0x8C2AFD50;
    t1 = (((struct o4C_int *)(t0))->v);
    t2 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t3 = 0xD000001;
    t4 = a7;
    if (t0 == 0) {
        t0 = a6;
    } else {
        t5 = t1;
        t1 = 0x0;
        for (;;) {
            if ((*(int *)((t5 + 0x0))) == 0x4B4C424D) {
                t1 = (t1 + 0x1);
                t5 = (t5 + 0x40);
                if ((int)t1 >= (int)0x40) {
                    break;
                }
                continue;
            }
            *(unsigned int *)((t5 + 0x0)) = 0x4B4C424D;
            *(unsigned int *)((a4 + 0x0)) = t5;
            sdMemBlkSetStat(t5, 0x0, t1, 0x40);
            t1 = 0x0;
            t5 = (*(int *)((a4 + 0x0)));
            sdMemBlkSetPrm(t5, 0x0, t1, 0x0, 0x0);
            t6 = *(int *)0x8C2AFD50;
            (((struct o54_uint *)(t6))->v) = (((((struct o54_int *)(t6))->v)) + 0x1);
            _builtin_set_imask(((unsigned int)(((t2 & 0xF) << 2) << 2) >> 4));
            if (0x0 != 0) {
                t5 = 0x8C29FBE4;
                t6 = ((int (*)(int, int))(sdSysErrTrap))(0x8C29FBE4, 0x0);
                return 0x0;
            }
            return 0x0;
        }
        *(unsigned int *)((a4 + 0x0)) = 0x0;
        t3 = 0x7000101;
        t0 = t1;
        t4 = 0x40;
    }
    _builtin_set_imask(((unsigned int)(((t2 & 0xF) << 2) << 2) >> 4));
    if (t3 != 0) {
        t1 = ((int (*)(int, int, int, int))(sdSysErrTrap))(0x8C29FBE4, t3, t0, t4);
    }
    return t3;
}

int FUN_8c0ab1a4(int a4, float f4, float f5, float f6)
{
    register int t0;
    register int t13;

    t0 = jtStageGetStageObjectID(0x69D, 0x79C);
    t13 = 0x0;
    if ((int)t0 >= 0) {
        t13 = _jtActionSetInit(a4, 0x8C0AB2A0, 0x8C0AB358, 0x8C0AB28C, 0x8C0AB294, 0xA4, (t0), 0x0, 0x0);
        if (t13 != 0) {
            (((struct o70_float *)(t13))->v) = f4;
            (((struct o74_float *)(t13))->v) = f5;
            (((struct o78_float *)(t13))->v) = f6;
            (((struct o7C_uint *)(t13))->v) = 0x0;
            (((struct o7C_uint *)(t13))->v) = 0x0;
            (((struct o7C_uint *)(t13))->v) = 0x0;
            (((struct o88_uint *)(t13))->v) = ((((struct o4_int *)0x8C2C4DD4)->v));
            (((struct o8C_uint *)(t13))->v) = ((((struct o0_int *)0x8C2C4DD4)->v));
            (((struct o90_float *)(t13))->v) = 0.0f;
            (((struct o94_float *)(t13))->v) = 1.20000005f;
            (((struct oA0_uint *)(t13))->v) = 0x1;
            (((struct o98_uint *)(t13))->v) = 0x0;
        }
    }
    return t13;
}

int FUN_8c02bf88(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
    if (a4 == 0) {
        t0 = (((struct o8_int *)0x8CF001F4)->v);
        t1 = (((struct o10_int *)0x8CF001F4)->v);
        if (a5 == 1) {
            jtTranslate(30.5197601f, 0.0f, 0.0f);
        }
        if (t1 == 0) {
            FUN_8c236c9a(t0);
        } else {
            t2 = (int)f4;
            if ((int)(int)f4 >= (int)(unsigned short)(*(short *)((t1 + 0x2)))) {
                t2 = (FUN_8c013de0());
            }
            FUN_8c0b93c4(t0, t1, 0x1, (float)t2);
        }
        t0 = (njPopMatrix(0x1));
    } else {
        t1 = a4;
        if ((a4 == 1) || (a4 == 3)) {
            t2 = (((struct o0_int *)0x8CF001F4)->v);
            if (a5 == 0) {
                jtTranslate(-30.5197601f, 0.0f, 0.0f);
            }
            if (0x0 == 0) {
                FUN_8c236c9a(t2);
            } else {
                t3 = *(volatile short *)0x2;
                t4 = (int)f4;
                if ((int)(int)f4 >= (int)(unsigned short)t3) {
                    t4 = (FUN_8c013de0());
                }
                FUN_8c0b93c4(t2, 0x0, 0x1, (float)t4);
            }
            t1 = (njPopMatrix(0x1));
        }
        t0 = t1;
    }
    return t0;
}
