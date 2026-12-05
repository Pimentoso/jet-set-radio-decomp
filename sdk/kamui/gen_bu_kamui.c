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
int game_memset(int, int, int);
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


