/* Straight-line functions with calls and guards (batch gen_cx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o130_int { char p[0x130]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o284_uint { char p[0x284]; unsigned int v; };
struct o290_uint { char p[0x290]; unsigned int v; };
struct o294_uint { char p[0x294]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o31C_int { char p[0x31C]; int v; };
struct o31C_uint { char p[0x31C]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C0_int { char p[0x6C0]; int v; };
struct o6C0_uint { char p[0x6C0]; unsigned int v; };
struct o6C4_int { char p[0x6C4]; int v; };
struct o6C4_uint { char p[0x6C4]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7E_uchar { char p[0x7E]; unsigned char v; };
struct o7F_uchar { char p[0x7F]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_short { char p[0x98]; short v; };
struct o9A_short { char p[0x9A]; short v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_short { char p[0x9C]; short v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
int EnemyLibCalcAngle(int, int, int);
float FUN_8c013618(float);
int FUN_8c013c98(int, int);
int FUN_8c013e94(int, int);
int FUN_8c02d310(int, int);
int FUN_8c04a980(int);
int FUN_8c059130(int, int, int);
int FUN_8c05e7fc(int);
int FUN_8c05e944(int);
int FUN_8c06e19c(int, int, int);
int FUN_8c072af8(int, float);
int FUN_8c08ba38(int, int, int, int);
int FUN_8c0a021c(int, int);
int FUN_8c0a0474(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b7a94(int);
int FUN_8c0b7af0(int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c0bbd78(int, int, int, int, int, float, float, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0c5f70(int, int);
int FUN_8c0c60c4(int, int, float, float, float, float);
int FUN_8c0c6fb4(int, int, int, int, float, float, float, float);
int FUN_8c0c743c(int, int, int, int, float, float, float, float);
int FUN_8c0c8c34(int, int);
int FUN_8c0c8c48(int, int);
int FUN_8c0c8cec(int, int);
int FUN_8c0ceb18(int, int);
int FUN_8c0e9e20(void);
int FUN_8c0e9e8c(void);
int FUN_8c0f5ff8(int, int, int, int);
int FUN_8c100b8c(int, int);
int FUN_8c1012ec(int, int);
int FUN_8c101880(int, int);
int FUN_8c1046f0(int, int, int);
int FUN_8c105520(int, int);
int FUN_8c230ffc(int, int, int, int);
int FUN_8c236c9a(int);
int FUN_8c237732(int);
int FUN_8c23861c(int);
int FUN_8c2766d4(int);
float FUN_8c279b70(int, int, float);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c29496c(int, int);
extern float _builtin_fipr(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int buIsFormat(int);
int get_vmstime(int, int);
int kmiReadRegister(int);
int mwRnaGetPlaySw(int);
extern int mwRnaGetTransSw();
int mwRnaSetPlaySw(int, int);
int mwRnaSetTransSw(int, int);
int mwlRnaAddFlshPos(int);
int mwlRnaAddRdPos(int);
int mwlRnaAddWrPos(int);
int mwlRnaClearBuf(void);
int mwlRnaInsrtSlntDat(int);
int mwlRnaIsCopyEnd(int);
int mwlRnaStartTrans(int);
int njCalcPoint(int, int, int);
int njControl3D(int);
int njGetkmPointer(void);
int njMultiMatrix(int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njScale(int, float, float, float);
int njSetTexture(int);
int njSetkmPointer(void);
int njTranslateEx(int);
int set_file_info(int, int, int, int);
int game_strlen(int);
int syG2DmaResumeAll(void);
int syG2DmaSuspendAll(void);
int syG2FifoWaitEmpty(void);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
float FUN_8c0725bc(int a4);
int FUN_8c0ede7c(int a4);
void njCnkEasyDrawMotion(int a4, int a5, float f4);
int FUN_8c061ecc(int a4);
int FUN_8c080d00(int a4);
int FUN_8c0ae508(int a4);
int FUN_8c0f5da4(int a4, int a5);
int vmsfs_findfirst_ex(int a4, int a5, int a6);
int FUN_8c02d1b4(int a4);
int kmGetCurrentScanline(int a4);
float FUN_8c279d98(int a4, int a5);
int FUN_8c0be98c(int a4, int a5, int a6);
int mwlRnaExecSvrHndl(int a4, int a5, int a6, int a7);
float FUN_8c23971c(int a4, int a5, int a6, int a7);
int syG2Read(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c02fefc(int a4);
int FUN_8c069374(int a4);
int kmiExecuteDMAChain(void);
int FUN_8c0694c8(int a4);
void FUN_8c0ced1c(int a4);
int FUN_8c0ed990(int a4, int a5, int a6, int a7);
float FUN_8c27319c(int a4, int a5, int a6);

float FUN_8c0725bc(int a4)
{
    int stk[9];
    register int t0;
    register int t1;
    register float u21;
    register int t25;
    register float u26;
    register float u29;
    register int t32;
    register int t35;
    register int t38;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD4_int *)(t0))->v);
    FUN_8c27a488((((int)stk + 0) + 0xC), (t0 + 0x78), 0xC);
    (((struct o18_float *)(((int)stk + 0)))->v) = ((*(float *)((t1 + 0x0))) - ((((struct o80_float *)(a4))->v)));
    (((struct o1C_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o20_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(t1))->v)) - ((((struct o8_float *)((a4 + 0x80)))->v)));
    FUN_8c072af8(a4, ((((struct oC_float *)(((((struct o7C_int *)(a4))->v))))->v)));
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x200) != 0) {
        FUN_8c06e19c((a4 + 0x90), (((int)stk + 0) + 0xC), 0x1);
    }
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    EnemyLibCalcAngle((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18), ((((struct o54_int *)(((((struct o7C_int *)(a4))->v))))->v)));
    FUN_8c105520((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18));
    u21 = (((struct o84_float *)(t0))->v);
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((((struct o18_float *)(((int)stk + 0)))->v)) * u21)) + ((((struct o80_float *)(a4))->v)));
    t25 = (((struct o6C_int *)(a4))->v);
    u26 = (((struct o20_float *)(((int)stk + 0)))->v);
    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((a4 + 0x80)))->v)) + ((((struct o88_float *)(t25))->v)));
    u29 = (((struct o8_float *)((a4 + 0x80)))->v);
    (((struct o8_float *)(((int)stk + 0)))->v) = (((u26 * u21)) + u29);
    t32 = *(int *)(((t25 + 0x6C) + 0x4));
    (((struct oAC_uint *)(a4))->v) = ((((struct o6C_int *)(t25))->v));
    *(unsigned int *)(((a4 + 0xAC) + 0x4)) = t32;
    *(unsigned int *)(((a4 + 0xAC) + 0x8)) = (*(int *)(((t25 + 0x6C) + 0x8)));
    t35 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x80) + 0x4)) = t35;
    *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t38 = *(int *)(((((int)stk + 0) + 0x18) + 0x4));
    (((struct o9C_uint *)(a4))->v) = (*(int *)(((((int)stk + 0) + 0x18) + 0x0)));
    *(unsigned int *)(((a4 + 0x9C) + 0x4)) = t38;
    *(unsigned int *)(((a4 + 0x9C) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x18) + 0x8)));
    (((struct o8C_uint *)(a4))->v) = (*(int *)(((int)stk + 16)));
    return u29;
}

int FUN_8c0ede7c(int a4)
{
    int t12;

    njControl3D(0x0);
    njSetTexture(((((struct o38_int *)0x8C1D2584)->v)));
    FUN_8c0bafc8(((((struct o0_int *)0x8C1D25C4)->v)), ((((struct o8_int *)0x8C1D25C4)->v)), (short)((((struct o98_short *)(a4))->v)), 0x2);
    njSetTexture(((((struct o3C_int *)0x8C1D2584)->v)));
    FUN_8c237732(((((struct o4_int *)0x8C1D25C4)->v)));
    if (((*(int *)0x8C2EB698) != 0) && (t12 = *(int *)0x8C2FE7F8, (int)t12 <= 0)) {
    } else {
        FUN_8c27a9f8();
        njTranslateEx(0x8C1E0560);
        njSetTexture(((((struct o0_int *)0x8C1D2584)->v)));
        FUN_8c0bafc8(((((struct o4_int *)0x8C1D2584)->v)), ((((struct o84_int *)(a4))->v)), 0x0, 0x0);
        FUN_8c27a8a0();
    }
    FUN_8c27a8a0();
    FUN_8c27a9f8();
    njMultiMatrix(0x0, 0x8C2FE868);
    njTranslateEx(0x8C1E056C);
    njSetTexture(((((struct o20_int *)0x8C1D2584)->v)));
    FUN_8c0bafc8(((((struct o28_int *)0x8C1D2584)->v)), ((((struct o30_int *)0x8C1D2584)->v)), (short)((((struct o9A_short *)(a4))->v)), 0x0);
    njSetTexture(((((struct o24_int *)0x8C1D2584)->v)));
    FUN_8c0bafc8(((((struct o2C_int *)0x8C1D2584)->v)), ((((struct o30_int *)0x8C1D2584)->v)), (short)((((struct o9A_short *)(a4))->v)), 0x2);
    FUN_8c27a8a0();
    FUN_8c27a9f8();
    njMultiMatrix(0x0, 0x8C2FE8A8);
    njTranslateEx(0x8C1E056C);
    njSetTexture(((((struct o20_int *)0x8C1D2584)->v)));
    FUN_8c0bafc8(((((struct o28_int *)0x8C1D2584)->v)), ((((struct o34_int *)0x8C1D2584)->v)), (short)((((struct o9C_short *)(a4))->v)), 0x0);
    njSetTexture(((((struct o24_int *)0x8C1D2584)->v)));
    FUN_8c0bafc8(((((struct o2C_int *)0x8C1D2584)->v)), ((((struct o34_int *)0x8C1D2584)->v)), (short)((((struct o9C_short *)(a4))->v)), 0x2);
    FUN_8c27a8a0();
    return (FUN_8c27a9f8());
}


int FUN_8c061ecc(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x40) != 0) {
        (((struct o31C_uint *)(a4))->v) = 0x0;
        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
    } else {
        if ((t0 & 0x80) != 0) {
            (((struct o31C_uint *)(a4))->v) = 0x1;
            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
        }
    }
    t0 = *(int *)0x8C2E65D0;
    if ((t0 & 0x4) != 0) {
        t1 = (((struct o31C_int *)(a4))->v);
        if (t1 != 0) {
            t2 = t1;
            if (t1 != 1) {
            } else {
                t1 = (((struct o70_int *)(a4))->v);
                if (t1 != 0) {
                    if (t1 != 1) {
                    } else {
                        (((struct o284_uint *)(a4))->v) = ((((struct o27C_int *)(a4))->v));
                        FUN_8c05e944(a4);
                    }
                } else {
                    (((struct o6C_uint *)(a4))->v) = 0x0;
                }
                t2 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            }
            t1 = t2;
        } else {
            t2 = (((struct o70_int *)(a4))->v);
            if (t2 != 0) {
                if (t2 != 1) {
                } else {
                    FUN_8c05e7fc(a4);
                }
            } else {
                FUN_8c04a980(0x2);
            }
            t1 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF));
        }
        t2 = t1;
    } else {
        t1 = (t0 & 0x2);
        if ((t0 & 0x2) != 0) {
            if (((((struct o31C_int *)(a4))->v)) == 1) {
                t0 = (((struct o70_int *)(a4))->v);
                if (t0 != 0) {
                    if (t0 != 1) {
                    } else {
                        (((struct o284_uint *)(a4))->v) = ((((struct o27C_int *)(a4))->v));
                        FUN_8c05e944(a4);
                    }
                } else {
                    (((struct o6C_uint *)(a4))->v) = 0x0;
                }
                t0 = (_jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x3, 0xFFFFFFFF));
            } else {
                (((struct o31C_uint *)(a4))->v) = 0x1;
                t0 = 0x31C;
            }
            t1 = t0;
        }
        t2 = t1;
    }
    return t2;
}

int FUN_8c080d00(int a4)
{
    int stk[15];
    register int t2;
    register int t36;
    register int t5;
    register int t8;
    register int t11;
    register float u13;
    register float u15;
    register int t17;
    register int t21;
    register int t24;
    register int t27;
    register float u29;
    register float u31;
    register int t33;

    t2 = (((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    t36 = (t2 & 0x1);
    if ((t2 & 0x1) != 0) {
    } else {
        FUN_8c1046f0(0x8C1BA1E4, (a4 + 0x70), 0x2);
        t5 = *(int *)(((a4 + 0x70) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o70_int *)(a4))->v));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t5;
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((a4 + 0x70) + 0x8)));
        t8 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x4)) = t8;
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
        t11 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x0)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x4)) = t11;
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
        u13 = (((struct o28_float *)(((int)stk + 8)))->v);
        (((struct o1C_float *)(((int)stk + 8)))->v) = ((((struct o88_float *)(a4))->v));
        u15 = (((struct o1C_float *)(((int)stk + 8)))->v);
        (((struct o28_float *)(((int)stk + 8)))->v) = (u13 + 5.0f);
        (((struct o1C_float *)(((int)stk + 8)))->v) = (u15 - 1.0f);
        *(int *)((int)stk + 4) = 0x3;
        t17 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t17;
        FUN_8c0b6d34(((((struct o128_int *)(a4))->v)), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x20), (a4 + 0x12C), t17, 0x3);
        t21 = *(int *)(((a4 + 0x7C) + 0x4));
        *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o7C_int *)(a4))->v));
        *(unsigned int *)((((int)stk + 8) + 0x4)) = t21;
        *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x7C) + 0x8)));
        t24 = *(int *)((((int)stk + 8) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x4)) = t24;
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
        t27 = *(int *)((((int)stk + 8) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x4)) = t27;
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
        u29 = (((struct o28_float *)(((int)stk + 8)))->v);
        (((struct o1C_float *)(((int)stk + 8)))->v) = ((((struct o8C_float *)(a4))->v));
        u31 = (((struct o1C_float *)(((int)stk + 8)))->v);
        (((struct o28_float *)(((int)stk + 8)))->v) = (u29 + 5.0f);
        (((struct o1C_float *)(((int)stk + 8)))->v) = (u31 - 1.0f);
        *(int *)((int)stk + 4) = 0x3;
        t33 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t33;
        t36 = (FUN_8c0b6d34(((((struct o130_int *)(a4))->v)), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x20), (a4 + 0x134), t33, 0x3));
    }
    return t36;
}

int FUN_8c0ae508(int a4)
{
    int stk[15];
    register int t2;
    register int t36;
    register int t5;
    register int t8;
    register int t11;
    register float u13;
    register float u15;
    register int t17;
    register int t21;
    register int t24;
    register int t27;
    register float u29;
    register float u31;
    register int t33;

    t2 = (((struct oD0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    t36 = (t2 & 0x1);
    if ((t2 & 0x1) != 0) {
    } else {
        FUN_8c1046f0(0x8C1CB1C4, (a4 + 0x70), 0x2);
        t5 = *(int *)(((a4 + 0x70) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o70_int *)(a4))->v));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t5;
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((a4 + 0x70) + 0x8)));
        t8 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x4)) = t8;
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
        t11 = *(int *)(((((int)stk + 8) + 0xC) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x0)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x0)));
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x4)) = t11;
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x8)) = (*(int *)(((((int)stk + 8) + 0xC) + 0x8)));
        u13 = (((struct o28_float *)(((int)stk + 8)))->v);
        (((struct o1C_float *)(((int)stk + 8)))->v) = ((((struct o88_float *)(a4))->v));
        u15 = (((struct o1C_float *)(((int)stk + 8)))->v);
        (((struct o28_float *)(((int)stk + 8)))->v) = (u13 + 5.0f);
        (((struct o1C_float *)(((int)stk + 8)))->v) = (u15 - 1.0f);
        *(int *)((int)stk + 4) = 0x3;
        t17 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t17;
        FUN_8c0b6d34(((((struct o124_int *)(a4))->v)), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x20), (a4 + 0x128), t17, 0x3);
        t21 = *(int *)(((a4 + 0x7C) + 0x4));
        *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o7C_int *)(a4))->v));
        *(unsigned int *)((((int)stk + 8) + 0x4)) = t21;
        *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x7C) + 0x8)));
        t24 = *(int *)((((int)stk + 8) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x4)) = t24;
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
        t27 = *(int *)((((int)stk + 8) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x4)) = t27;
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
        u29 = (((struct o28_float *)(((int)stk + 8)))->v);
        (((struct o1C_float *)(((int)stk + 8)))->v) = ((((struct o8C_float *)(a4))->v));
        u31 = (((struct o1C_float *)(((int)stk + 8)))->v);
        (((struct o28_float *)(((int)stk + 8)))->v) = (u29 + 5.0f);
        (((struct o1C_float *)(((int)stk + 8)))->v) = (u31 - 1.0f);
        *(int *)((int)stk + 4) = 0x3;
        t33 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t33;
        t36 = (FUN_8c0b6d34(((((struct o12C_int *)(a4))->v)), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x20), (a4 + 0x130), t33, 0x3));
    }
    return t36;
}

int FUN_8c0f5da4(int a4, int a5)
{
    register int t0;
    int t1;
    int t2;
    int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;

    t5 = _jtActionGet(0x8A7);
    t6 = t5;
    if (t5 != 0) {
        (((struct o10_uint *)0x8C2E4B64)->v) = 0x8C205BAC;
        (((struct o8_uint *)0x8C2E4B64)->v) = 0x8C205C4C;
        (((struct oC_uint *)0x8C2E4B64)->v) = 0x8C205BFC;
        (((struct o4_uint *)0x8C2E4B64)->v) = 0x8C205C9C;
        (((struct o0_uint *)0x8C2E4B64)->v) = 0x8C205CEC;
        t7 = *(int *)(((a5 << 2) + 0x8C204F00));
        t8 = 0x8C204F00;
        if (t7 != 0) {
            t9 = 0x8C2E4B64;
            t10 = 0x8C205C9C;
            t11 = 0x8C2E4B68;
            t12 = 0x8C205BFC;
            t13 = 0x8C2E4B70;
            t14 = 0x8C205C4C;
            t15 = 0x8C205BAC;
            t16 = t7;
            for (;;) {
                if ((int)(*(int *)((t16 + 0x0))) <= (int)0xFFFFFFFE) {
                    break;
                }
                t9 = (*(int *)((t16 + 0x0)));
                if (((int)t9 >= 0) && ((t0 = *(int *)((t16 + 0x30)), t0 == 0) && (t1 = ((int)t9 >= 0), t9 = (t9 << 2), t2 = *(int *)((t9 + 0x8C2FEA40)), t2 == 2))) {
                    t12 = t16;
                    t11 = t5;
                    *(unsigned int *)((t16 + 0x30)) = (FUN_8c0a0474(t11, t12));
                    if ((*(int *)((t16 + 0x30))) != 0) {
                        t15 = (*(int *)(((a5 << 2) + 0x8C204F00)));
                        for (;;) {
                            if ((int)(*(int *)((t15 + 0x0))) <= (int)0xFFFFFFFE) {
                                break;
                            }
                            t9 = (*(int *)((t15 + 0x0)));
                            if (((int)t9 >= 0) && (t3 = ((int)t9 >= 0), t9 = (t9 << 2), t4 = *(int *)((t9 + 0x8C2FEA40)), t4 == 1)) {
                                t12 = t15;
                                t11 = t16;
                                t7 = FUN_8c0a021c(t11, t12);
                                if (t7 != 0) {
                                    *(unsigned int *)((t15 + 0x2C)) = (*(int *)((t16 + 0x30)));
                                    *(unsigned int *)((t15 + 0x28)) = ((*(int *)((t15 + 0x28))) | 0x8);
                                }
                            } else {
                                t7 = t9;
                            }
                            t15 = (t15 + 0x34);
                            t9 = t7;
                        }
                    }
                } else {
                    t7 = t9;
                    t17 = t10;
                    t18 = t11;
                    t19 = t12;
                    t20 = t13;
                    t21 = t14;
                }
                t16 = (t16 + 0x34);
                t9 = t7;
                t10 = t17;
                t11 = t18;
                t12 = t19;
                t13 = t20;
                t14 = t21;
            }
            t0 = t9;
            t1 = t10;
            t2 = t11;
            t3 = t12;
            t4 = t13;
            t7 = t14;
            t9 = (*(int *)(((a5 << 2) + 0x8C204F00)));
            for (;;) {
                t10 = *(int *)((t9 + 0x0));
                if ((int)t10 <= (int)0xFFFFFFFE) {
                    break;
                }
                t2 = (*(int *)((t9 + 0x0)));
                if ((int)t2 < 0) {
                    t9 = (t9 + 0x34);
                } else {
                    t0 = t2;
                    t0 = (t0 << 2);
                    if ((*(int *)((t0 + 0x8C2FEA40))) == 2) {
                        t9 = (t9 + 0x34);
                    } else {
                        if ((*(int *)((t9 + 0x30))) == 0) {
                            if (t2 != 1) {
                                if (t2 != 5) {
                                    if ((t2 != 12) && (t2 != 13)) {
                                        t4 = ((FUN_8c0f5ff8(t2, t3, t4, t7)) & 0xFFFF);
                                        t3 = t9;
                                        t2 = t5;
                                        *(unsigned int *)((t9 + 0x30)) = (FUN_8c059130(t2, t3, t4));
                                    } else {
                                        t3 = t9;
                                        t2 = t5;
                                        *(unsigned int *)((t9 + 0x30)) = (FUN_8c101880(t2, t3));
                                    }
                                } else {
                                    t3 = t9;
                                    t2 = t5;
                                    *(unsigned int *)((t9 + 0x30)) = (FUN_8c100b8c(t2, t3));
                                }
                            } else {
                                t3 = t9;
                                t2 = t5;
                                *(unsigned int *)((t9 + 0x30)) = (FUN_8c1012ec(t2, t3));
                            }
                        } else {
                            t11 = t0;
                            t12 = t1;
                            t13 = t2;
                            t14 = t3;
                            t15 = t4;
                            t16 = t7;
                        }
                        t9 = (t9 + 0x34);
                        t0 = t11;
                        t1 = t12;
                        t2 = t13;
                        t3 = t14;
                        t4 = t15;
                        t7 = t16;
                    }
                }
            }
            t8 = t10;
        }
        t6 = t8;
    }
    return t6;
}


int FUN_8c02d1b4(int a4)
{
    int stk[128];

    register int R1;
    register int R5;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_0 = a4;
    v0_3 = (((struct o70_int *)(v0_0))->v);
    v0_4 = *(signed char *)(((v0_0 + 0x74) + v0_3));
    v0_1 = ((unsigned char)v0_4);
    v0_2 = (v0_0);
    v0_3 = (v0_3);
    if (((unsigned int)0x80 > (unsigned int)(unsigned char)v0_4)) goto L_8C02D1DC;
    (((struct o70_uint *)(v0_2))->v) = (v0_3 + 0x2);
    v0_1 = (0x70);
    L_8C02D2E6:;
    return v0_1;
    L_8C02D1DC:;
    if ((v0_1 != 36)) goto L_8C02D2D8;
    v0_4 = *(signed char *)(((v0_2 + 0x75) + v0_3));
    v0_1 = ((unsigned char)v0_4);
    v0_5 = (0x6D);
    if (((unsigned int)(unsigned char)v0_4 > (unsigned int)0x6D)) goto L_8C02D210;
    if (((unsigned int)v0_1 < (unsigned int)v0_5)) goto L_8C02D1F8;
    (((struct o70_uint *)(v0_2))->v) = (v0_3 + 0x2);
    v0_1 = ((((int (*)(int))(FUN_8c02d1b4))(v0_0)));
    goto L_8C02D2E6;
    L_8C02D1F8:;
    if (((unsigned int)v0_1 > (unsigned int)0x66)) goto L_8C02D2E6;
    if (((unsigned int)v0_1 < (unsigned int)0x63)) goto L_8C02D2E6;
    if ((v0_1 == 99)) goto L_8C02D230;
    if ((v0_1 == 102)) goto L_8C02D2AA;
    goto L_8C02D2E6;
    L_8C02D2AA:;
    FUN_8c013c98(((int)stk + 0), ((v0_2 + (v0_3 + 0x2)) + 0x74));
    FUN_8c013c98((v0_2 + 0x74), ((int)stk + 0));
    (((struct o70_uint *)(v0_2))->v) = 0x0;
    (((struct o274_uint *)(v0_2))->v) = (game_strlen((v0_2 + 0x74)));
    v0_1 = (0x274);
    goto L_8C02D2E6;
    L_8C02D230:;
    (((struct o70_uint *)(v0_2))->v) = (v0_3 + 0x5);
    v0_1 = ((((int (*)(int))(FUN_8c02d1b4))(v0_0)));
    goto L_8C02D2E6;
    L_8C02D210:;
    if (((unsigned int)v0_1 > (unsigned int)0x71)) goto L_8C02D228;
    if (((unsigned int)v0_1 < (unsigned int)0x6E)) goto L_8C02D2E6;
    if ((v0_1 == 110)) goto L_8C02D240;
    if ((v0_1 == 113)) goto L_8C02D2A2;
    goto L_8C02D2E6;
    L_8C02D2A2:;
    (((struct o6C_uint *)(v0_2))->v) = 0x4;
    v0_1 = (0x6C);
    goto L_8C02D2E6;
    L_8C02D240:;
    (((struct o70_uint *)(v0_2))->v) = (v0_3 + 0x2);
    v0_1 = ((((int (*)(int))(FUN_8c02d1b4))(v0_0)));
    goto L_8C02D2E6;
    L_8C02D228:;
    if ((v0_1 == 119)) goto L_8C02D260;
    goto L_8C02D2E6;
    L_8C02D260:;
    FUN_8c013c98(((int)stk + 0), ((v0_2 + (v0_3 + 0x2)) + 0x74));
    FUN_8c013c98(((v0_2 + ((((struct o70_int *)(v0_2))->v))) + 0x74), ((int)stk + 0));
    (((struct o274_uint *)(v0_2))->v) = (game_strlen((v0_2 + 0x74)));
    (((struct o290_uint *)(v0_2))->v) = 0xC;
    (((struct o294_uint *)(v0_2))->v) = 0x0;
    (((struct o6C_uint *)(v0_2))->v) = 0x4;
    v0_1 = (0x6C);
    goto L_8C02D2E6;
    L_8C02D2D8:;
    (((struct o70_uint *)(v0_2))->v) = (v0_3 + 0x1);
    v0_1 = (0x70);
    goto L_8C02D2E6;
}


int FUN_8c0be98c(int a4, int a5, int a6)
{
    int stk[23];
    register int t1;
    register int t12;
    register int t13;
    register int t18;
    register int t19;
    register int t30;
    register int t31;
    register int t53;

    t1 = (((struct o4_int *)0x8C1CE794)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1CE794)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1CE794)->v));
    if (0.0f > ((((struct oC_float *)(a6))->v))) {
        njCalcPoint(0x0, ((int)stk + 0), a6);
        (((struct oC_float *)(a6))->v) = 0.0f;
    }
    t12 = *(short *)((a4 + 0x0));
    if ((unsigned short)t12 != 0) {
        if ((unsigned short)t12 != 2) {
            if ((unsigned short)t12 != 3) {
                if ((unsigned short)t12 != 4) {
                    for (;;) {
                    }
                }
                t13 = *(int *)((a5 + 0x4));
                FUN_8c230ffc(0x0, (*(int *)((a4 + 0x4))), t13, 0x8);
                FUN_8c0c8c48(t13, (a5 + 0x20));
                FUN_8c0b7af0(a6, (a5 + 0x20));
            } else {
                t18 = *(int *)((a4 + 0x4));
                t19 = *(int *)((a5 + 0x4));
                njCalcPoint(0x0, t18, t19);
                njCalcPoint(0x0, (t18 + 0xC), (t19 + 0xC));
                FUN_8c2766d4((((int)stk + 0) + 0xC));
                (((struct o18_float *)(t19))->v) = (((((struct o18_float *)(t18))->v)) * (*(float *)(((int)stk + 72))));
                FUN_8c0c8cec(t19, (a5 + 0x20));
                FUN_8c0b7af0(a6, (a5 + 0x20));
            }
        } else {
            t30 = *(int *)((a4 + 0x4));
            t31 = *(int *)((a5 + 0x4));
            njCalcPoint(0x0, t30, t31);
            FUN_8c2766d4((((int)stk + 0) + 0xC));
            (((struct oC_float *)(t31))->v) = (((((struct oC_float *)(t30))->v)) * (*(float *)(((int)stk + 72))));
            FUN_8c0c8c34(t31, (a5 + 0x20));
            FUN_8c0b7af0(a6, t31);
        }
    }
    FUN_8c0b7a94((*(int *)((a4 + 0x8))));
    t53 = *(int *)(((a5 + 0x8) + 0x4));
    *(unsigned int *)(((a5 + 0x14) + 0x0)) = (*(int *)(((a5 + 0x8) + 0x0)));
    *(unsigned int *)(((a5 + 0x14) + 0x4)) = t53;
    *(unsigned int *)(((a5 + 0x14) + 0x8)) = (*(int *)(((a5 + 0x8) + 0x8)));
    return (njCalcPoint(0x0, (a4 + 0x30), (a5 + 0x8)));
}


int FUN_8c02fefc(int a4)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t5;
    register float u0;

    t2 = *(int *)0x8C2AFEA0;
    t3 = t2;
    if (t2 != 0) {
    } else {
        t2 = _jtActionGet(0x1A);
        t3 = t2;
        if (t2 == 0) {
        } else {
            u0 = FUN_8c0c35b8(0x8C176DB0);
            if (250000.0f > u0) {
                t5 = FUN_8c013e94((*(int *)0x8C2C4DC0), 0x2EE);
                if ((t5 == 0) && (t0 = (((struct o6C0_int *)(a4))->v), t0 == 0)) {
                    (((struct o6C0_uint *)(a4))->v) = (_jtSndActSeSet(0x0, t2, 0x8C176DB0, 0x12, 0x1, 0xFFFFFFFF));
                }
                t0 = (((struct o6C0_int *)(a4))->v);
                if (t0 != 0) {
                    if (((((struct oA8_int *)(t0))->v)) != 0) {
                        FUN_8c0b408c(t0);
                        (((struct o6C0_uint *)(a4))->v) = 0x0;
                    } else {
                        FUN_8c02d310(t0, 0x8C176DB0);
                    }
                }
            } else {
                t0 = (((struct o6C0_int *)(a4))->v);
                if (t0 != 0) {
                    FUN_8c0b408c(t0);
                    (((struct o6C0_uint *)(a4))->v) = 0x0;
                }
            }
            u0 = FUN_8c0c35b8(0x8C176DBC);
            if (250000.0f > u0) {
                t0 = FUN_8c013e94((*(int *)0x8C2C4DC0), 0x2EE);
                if ((t0 == 0) && (t1 = (((struct o6C4_int *)(a4))->v), t1 == 0)) {
                    (((struct o6C4_uint *)(a4))->v) = (_jtSndActSeSet(0x0, t2, 0x8C176DBC, 0x12, 0x3, 0xFFFFFFFF));
                }
                t0 = (((struct o6C4_int *)(a4))->v);
                if (t0 != 0) {
                    if (((((struct oA8_int *)(t0))->v)) != 0) {
                        FUN_8c0b408c(t0);
                        (((struct o6C4_uint *)(a4))->v) = 0x0;
                    } else {
                        FUN_8c02d310(t0, 0x8C176DBC);
                    }
                }
            } else {
                t0 = (((struct o6C4_int *)(a4))->v);
                if (t0 != 0) {
                    FUN_8c0b408c(t0);
                    (((struct o6C4_uint *)(a4))->v) = 0x0;
                }
            }
            t0 = *(int *)0x8C2C4DC0;
            *(unsigned int *)0x8C2C4DC0 = (t0 + 0x1);
            t3 = (t0 + 0x1);
        }
    }
    return t3;
}

int FUN_8c069374(int a4)
{
    register int t0;
    register int t1;

    if (((((struct o6C_int *)(a4))->v)) == 2) {
        t0 = (((struct o78_int *)(a4))->v);
        t1 = (((struct o74_int *)(a4))->v);
        FUN_8c0c743c(t1, ((((struct o80_int *)(a4))->v)), t1, 0x2, 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
        t0 = (((struct o78_int *)(a4))->v);
        FUN_8c0c60c4(((((struct o74_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)), 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
        t0 = (((struct o78_int *)(a4))->v);
        t1 = (((struct o74_int *)(a4))->v);
        FUN_8c0c743c(t1, 0x2, t1, ((((struct o7C_int *)(a4))->v)), 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
        t0 = (((struct o78_int *)(a4))->v);
        FUN_8c0c60c4(((((struct o74_int *)(a4))->v)), 0x2, 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
    } else {
        t0 = (((struct o78_int *)(a4))->v);
        t1 = (((struct o74_int *)(a4))->v);
        FUN_8c0c6fb4(t1, ((((struct o80_int *)(a4))->v)), t1, 0x2, 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
        t0 = (((struct o78_int *)(a4))->v);
        FUN_8c0c60c4(((((struct o74_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)), 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
        FUN_8c0c5f70(((((struct o74_int *)(a4))->v)), 0x2);
    }
    (((struct o80_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    return 0x80;
}


int FUN_8c0694c8(int a4)
{
    register int t0;
    register int t1;

    if (((((struct o6C_int *)(a4))->v)) == 2) {
        t0 = (((struct o78_int *)(a4))->v);
        t1 = (((struct o74_int *)(a4))->v);
        FUN_8c0c6fb4(t1, ((((struct o80_int *)(a4))->v)), t1, 0x2, 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
        t0 = (((struct o78_int *)(a4))->v);
        FUN_8c0c60c4(((((struct o74_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)), 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
        t0 = (((struct o78_int *)(a4))->v);
        t1 = (((struct o74_int *)(a4))->v);
        FUN_8c0c743c(t1, 0x2, t1, ((((struct o80_int *)(a4))->v)), 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
        t0 = (((struct o78_int *)(a4))->v);
        FUN_8c0c60c4(((((struct o74_int *)(a4))->v)), 0x2, 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
    } else {
        t0 = (((struct o78_int *)(a4))->v);
        t1 = (((struct o74_int *)(a4))->v);
        FUN_8c0c743c(t1, ((((struct o80_int *)(a4))->v)), t1, 0x2, 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
        t0 = (((struct o78_int *)(a4))->v);
        FUN_8c0c60c4(((((struct o74_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)), 0.0f, 0.0f, (float)(*(int *)(((t0 << 2) + 0x8C180E80))), (float)(*(int *)(((t0 << 2) + 0x8C180E8C))));
        FUN_8c0c5f70(((((struct o74_int *)(a4))->v)), 0x2);
    }
    (((struct o80_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    return 0x80;
}


int FUN_8c0ed990(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;

    t0 = *(signed char *)(((a4 + 0x7D) + 0x0));
    if ((unsigned char)(unsigned char)t0 != (unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x7E) + 0x0)))) {
        (((struct o7E_uchar *)(a4))->v) = (unsigned char)t0;
        (((struct o7F_uchar *)(a4))->v) = 0x0;
        (((struct o8C_uint *)(a4))->v) = (*(int *)((((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x7D) + 0x0))) << 2) + 0x8C1D258C)));
        (((struct o90_float *)(a4))->v) = 0.0f;
        (((struct o94_float *)(a4))->v) = 0.0f;
        FUN_8c0be358((*(int *)0x8C1D2588), ((((struct o88_int *)(a4))->v)), 0x0, ((((struct o84_int *)(a4))->v)), 0x0);
    }
    u0 = (((struct o94_float *)(a4))->v);
    if (1.0f > u0) {
        (((struct o94_float *)(a4))->v) = (u0 + 0.200000003f);
        u0 = (((struct o94_float *)(a4))->v);
        if (u0 > 1.0f) {
            u1 = (((struct o90_float *)(a4))->v);
            u2 = u1;
            if (u1 > 2.14748365e+09f) {
                u2 = (u1 + -4.2949673e+09f);
            }
            t0 = (FUN_8c0be358((*(int *)0x8C1D2588), ((((struct o84_int *)(a4))->v)), 0x0, ((((struct o8C_int *)(a4))->v)), (int)u2));
        } else {
            t0 = (FUN_8c0bbd78((*(int *)0x8C1D2588), ((((struct o84_int *)(a4))->v)), 0x0, ((((struct o88_int *)(a4))->v)), (((((struct o8C_int *)(a4))->v))), 0.0f, ((((struct o90_float *)(a4))->v)), u0));
        }
        t1 = t0;
    } else {
        u0 = (((struct o90_float *)(a4))->v);
        u1 = u0;
        if (u0 > 2.14748365e+09f) {
            u1 = (u0 + -4.2949673e+09f);
        }
        FUN_8c0be358((*(int *)0x8C1D2588), ((((struct o84_int *)(a4))->v)), 0x0, ((((struct o8C_int *)(a4))->v)), (int)u1);
        t0 = FUN_8c0be7d8(((((struct o8C_int *)(a4))->v)), (a4 + 0x90), 0x1, 1.0f);
        t1 = t0;
        if (t0 != 0) {
            t1 = (((int (*)(int, int, int, int))((*(int *)((((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x7D) + 0x0))) << 2) + 0x8C1E0578)))))(a4, a5, a6, a7));
        }
    }
    return t1;
}

