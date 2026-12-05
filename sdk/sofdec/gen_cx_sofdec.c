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


int mwlRnaExecSvrHndl(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    int t6;
    int t7;
    register int t8;

    t8 = (((struct o8C_int *)(a4))->v);
    if (t8 == 1) {
        return t8;
    }
    t8 = ((int (*)(int))(mwRnaGetTransSw))(a4);
    if ((t8 == 1) && (t0 = *(signed char *)((a4 + 0x5)), (unsigned char)t0 == 1)) {
        t0 = mwlRnaIsCopyEnd(a4);
        if (t0 == 1) {
            mwlRnaAddWrPos(a4);
            *(unsigned char *)((a4 + 0x5)) = 0x0;
            *(unsigned int *)0x8C2A9134 = 0x0;
        } else {
            *(unsigned int *)0x8C2A9134 = ((*(int *)0x8C2A9134) + 0x1);
        }
    }
    if (((unsigned char)(*(signed char *)((a4 + 0x6))) == 1) && (t1 = *(signed char *)((a4 + 0x5)), t1 == 0)) {
        t0 = *(int *)((a4 + 0x10));
        t1 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t0 + 0x0))) + 0x24)))))(t0, 0x1, a6, a7);
        if ((int)t1 < (int)0x20) {
            mwRnaSetTransSw(a4, 0x0);
            *(unsigned char *)((a4 + 0x6)) = 0x0;
        }
    }
    t0 = mwRnaGetPlaySw(a4);
    if (t0 == 1) {
        mwlRnaAddRdPos(a4);
    }
    t0 = ((int (*)(int))(mwRnaGetTransSw))(a4);
    if (t0 == 1) {
        if ((*(signed char *)((a4 + 0x5))) == 0) {
            t0 = mwlRnaStartTrans(a4);
            if ((int)t0 <= 0) {
            } else {
                *(unsigned char *)((a4 + 0x5)) = 0x1;
            }
        }
    } else {
        t0 = mwRnaGetPlaySw(a4);
        if ((t0 == 1) && (t2 = *(int *)((a4 + 0x28)), t3 = (((struct o54_int *)(a4))->v), (int)t3 < (int)t2)) {
            if ((unsigned char)(*(signed char *)((a4 + 0x5))) == 1) {
                t0 = mwlRnaIsCopyEnd(a4);
                if (t0 == 1) {
                    mwlRnaAddFlshPos(a4);
                    *(unsigned char *)((a4 + 0x5)) = 0x0;
                }
            }
            if ((*(signed char *)((a4 + 0x5))) == 0) {
                t0 = mwlRnaInsrtSlntDat(a4);
                if ((int)t0 > 0) {
                    *(unsigned char *)((a4 + 0x5)) = 0x1;
                }
            }
        }
    }
    if (((unsigned char)(*(signed char *)((a4 + 0x1))) == 5) && ((t4 = *(int *)((a4 + 0x34)), t5 = (((struct o40_int *)(a4))->v), (int)t4 >= (int)t5) && (t6 = *(signed char *)((a4 + 0x7)), t6 == 0))) {
        mwRnaSetPlaySw(a4, 0x1);
        (((struct o40_uint *)(a4))->v) = 0x7FFFFFFF;
    }
    t0 = *(signed char *)((a4 + 0x1));
    if (((unsigned char)t0 == 6) && (t7 = *(int *)((a4 + 0x34)), t7 == 0)) {
        mwRnaSetPlaySw(a4, 0x0);
        return mwlRnaClearBuf();
    }
    return (unsigned char)t0;
}


