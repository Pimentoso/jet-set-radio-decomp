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


