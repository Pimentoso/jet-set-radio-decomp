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
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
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


void njCnkEasyDrawMotion(int a4, int a5, float f4)
{
    register int t0;
    register float u0;

    if (a5 != 0) {
        t0 = *(int *)((a5 + 0x4));
        u0 = (float)t0;
        if ((int)t0 < 0) {
            u0 = ((float)t0 + 4.2949673e+09f);
        }
        if (!(u0 > f4)) {
            return;
        }
        (((struct o38_ushort *)0x8C330638)->v) = ((*(short *)((a5 + 0xA))) & 0xFF3F);
        (((struct oC_ushort *)0x8C3309A4)->v) = ((((int)((unsigned short)(*(short *)((a5 + 0xA))) & 0xC0) > 0)) ? 1 : 0);
        (((struct o3A_ushort *)0x8C330638)->v) = (*(short *)((a5 + 0x8)));
        (((struct o0_uint *)0x8C330638)->v) = (*(int *)((a5 + 0x0)));
        (((struct o10_uint *)0x8C330638)->v) = (*(int *)((a5 + 0x4)));
        (((struct oC_float *)0x8C330638)->v) = f4;
        (((struct o14_uint *)0x8C330638)->v) = 0x0;
        (((struct o18_uint *)0x8C330638)->v) = 0x0;
        (((struct o0_uint *)0x8C32FC30)->v) = (*(int *)((((unsigned short)((((struct o38_short *)0x8C330638)->v)) << 2) + 0x8C2AAFF8)));
        if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 1) != 0) {
            (((struct o4_uint *)0x8C32FC30)->v) = 0x8C23A36E;
        } else {
            (((struct o4_uint *)0x8C32FC30)->v) = 0x8C23A674;
        }
        t0 = (((struct o3A_short *)0x8C330638)->v);
        if ((0x2 & (unsigned short)t0) != 0) {
            if ((0x20 & (*(int *)((a4 + 0x0)))) != 0) {
                (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A544;
            } else {
                (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A48E;
            }
        } else {
            if (((unsigned short)t0 & 0x2000) != 0) {
                (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A5D8;
            } else {
                if ((0x20 & (*(int *)((a4 + 0x0)))) != 0) {
                    (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A68A;
                } else {
                    (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A67E;
                }
            }
        }
        if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 4) != 0) {
            (((struct o10_uint *)0x8C32FC30)->v) = 0x8C23A3FE;
        } else {
            (((struct o10_uint *)0x8C32FC30)->v) = 0x8C23A6A8;
        }
        (((struct o0_uint *)0x8C3309A4)->v) = 0x8C239856;
        (((struct o4_uint *)0x8C3309A4)->v) = 0x8C239904;
        njGetkmPointer();
        FUN_8c23861c(a4);
        njSetkmPointer();
    return;
    }
    (((struct o38_ushort *)0x8C330638)->v) = 0x0;
    (((struct oC_ushort *)0x8C3309A4)->v) = 0x0;
    (((struct o3A_ushort *)0x8C330638)->v) = 0x0;
    (((struct oC_float *)0x8C330638)->v) = f4;
    (((struct o14_uint *)0x8C330638)->v) = 0x0;
    (((struct o18_uint *)0x8C330638)->v) = 0x0;
    (((struct o0_uint *)0x8C32FC30)->v) = (*(int *)((((unsigned short)((((struct o38_short *)0x8C330638)->v)) << 2) + 0x8C2AAFF8)));
    if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 1) != 0) {
        (((struct o4_uint *)0x8C32FC30)->v) = 0x8C23A36E;
    } else {
        (((struct o4_uint *)0x8C32FC30)->v) = 0x8C23A674;
    }
    t0 = (((struct o3A_short *)0x8C330638)->v);
    if ((0x2 & (unsigned short)t0) != 0) {
        if ((0x20 & (*(int *)((a4 + 0x0)))) != 0) {
            (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A544;
        } else {
            (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A48E;
        }
    } else {
        if (((unsigned short)t0 & 0x2000) != 0) {
            (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A5D8;
        } else {
            if ((0x20 & (*(int *)((a4 + 0x0)))) != 0) {
                (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A68A;
            } else {
                (((struct o8_uint *)0x8C32FC30)->v) = 0x8C23A67E;
            }
        }
    }
    if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 4) != 0) {
        (((struct o10_uint *)0x8C32FC30)->v) = 0x8C23A3FE;
    } else {
        (((struct o10_uint *)0x8C32FC30)->v) = 0x8C23A6A8;
    }
    (((struct o0_uint *)0x8C3309A4)->v) = 0x8C239856;
    (((struct o4_uint *)0x8C3309A4)->v) = 0x8C239904;
    njGetkmPointer();
    FUN_8c23861c(a4);
    njSetkmPointer();
}


int kmGetCurrentScanline(int a4)
{
    register int t4;
    register int t5;
    int t1;
    register int t7;
    register int t8;
    register int t36;
    register int t38;
    register float u39;
    register float u34;
    register float u28;
    register int t40;
    register int t46;
    register int t48;
    register int t21;
    register int t42;

    t4 = a4;
    t5 = 0x0;
    if ((((((struct o0_int *)0x8C32F4E0)->v)) & 2) != 0) {
        t1 = kmiReadRegister(0x10C);
        t4 = t1;
        t5 = (0x3FF & t1);
    }
    t7 = (((struct o0_int *)0x8C32F530)->v);
    t8 = (((struct o8_int *)0x8C32F530)->v);
    t36 = 0x1E0;
    t38 = (t8 + t7);
    u39 = 1.0f;
    if (((((((struct o1C_int *)0x8C32F4E0)->v)) & 0x1) != 1) || (0x1 == 0)) {
        t36 = 0xF0;
        t38 = (t8 + t7);
        u34 = 1.0f;
        if (((((((struct o1C_int *)0x8C32F4E0)->v)) & 0x1) != 1) && ((t21 = (((struct o1C_int *)0x8C32F4E0)->v), (t21 & 44) != 0) && (0x1 != 0))) {
            t36 = 0xF0;
            u28 = 0.5f;
            if ((((((struct o1C_int *)0x8C32F4E0)->v)) & 32) != 0) {
                t36 = 0x1E0;
                u28 = 1.0f;
            }
            t38 = ((t8 + t7) + (t8 + t7));
            u34 = u28;
        }
        u39 = u34;
    }
    t40 = *(int *)0x8C32F7CC;
    t46 = t5;
    if (((((((struct o1C_int *)0x8C32F4E0)->v)) & 0x1) != 1) && ((t42 = (((struct o1C_int *)0x8C32F4E0)->v), (t42 & 44) != 0) && ((0x1 != 0) && ((t4 & 0x40000) != 0)))) {
        t46 = (t5 + 0x1);
    }
    t48 = ((int)((float)(t46 - t38) * u39) - ((unsigned int)t40 >> 16));
    if ((int)(int)((float)(t46 - t38) * u39) <= (int)t36) {
        t48 = (int)((float)(t46 - t38) * u39);
    }
    *(unsigned int *)((a4 + 0x0)) = t48;
    return 0x0;
}

float FUN_8c279d98(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u13;
    register float u14;
    float u11[4];
    float u12[4];
    float u17[4];
    float u18[4];
    float u20[4];
    float u21[4];
    float u23;

    t0 = (((struct o4_int *)0x8C330B60)->v);
    u0 = (((struct o90_float *)(a4))->v);
    u1 = (((struct o4_float *)((0x90 + a4)))->v);
    u2 = (((struct o4_float *)(((0x90 + a4) + 0x4)))->v);
    u3 = *(float *)((t0 + 0x0));
    u4 = (((struct o4_float *)(t0))->v);
    u5 = (((struct o4_float *)((t0 + 0x4)))->v);
    t0 = (((struct o8_int *)0x8C330B60)->v);
    u11[0] = (u3 - u0);
    u11[1] = (u4 - u1);
    u11[2] = (u5 - u2);
    u11[3] = 0.0f;
    u12[0] = ((((struct o9C_float *)(a4))->v));
    u12[1] = ((((struct o4_float *)((0x9C + a4)))->v));
    u12[2] = ((((struct o4_float *)(((0x9C + a4) + 0x4)))->v));
    u12[3] = 0.0f;
    u6 = _builtin_fipr(u11, u12);
    u17[0] = (u3 - u0);
    u17[1] = (u4 - u1);
    u17[2] = (u5 - u2);
    u17[3] = 0.0f;
    u18[0] = (*(float *)((t0 + 0x0)));
    u18[1] = ((((struct o4_float *)(t0))->v));
    u18[2] = ((((struct o4_float *)((t0 + 0x4)))->v));
    u18[3] = 0.0f;
    u7 = _builtin_fipr(u17, u18);
    u20[0] = (u3 - u0);
    u20[1] = (u4 - u1);
    u20[2] = (u5 - u2);
    u20[3] = 0.0f;
    u21[0] = (u3 - u0);
    u21[1] = (u4 - u1);
    u21[2] = (u5 - u2);
    u21[3] = 0.0f;
    u1 = _builtin_fipr(u20, u21);
    u2 = (u3 - u0);
    if (((-u7) > 0.0f) && ((u6 > 0.0f) && (u23 = (((struct o6C_float *)(a4))->v), u23 > u1))) {
        u4 = iaFsrra(u1);
        u5 = (u6 * u4);
        u8 = (u6 * u4);
        u9 = (u3 - u0);
        if ((u5 * u8) > ((((struct o74_float *)(a4))->v))) {
            u0 = 1.0f;
            u3 = u1;
            if (u1 > ((((struct o68_float *)(a4))->v))) {
                u10 = ((((struct o7C_float *)(a4))->v));
                u10 = u10 + (-((((struct o78_float *)(a4))->v))) * _builtin_sqrtf(u1);
                u0 = u10;
                u3 = _builtin_sqrtf(u1);
            }
            u1 = ((-u7) * u4);
            t0 = a5;
            u3 = (u1 * u0);
            u7 = (u6 * u4);
            if (((((struct o70_float *)(a4))->v)) > (u5 * u8)) {
                t1 = (((struct o8C_int *)(a4))->v);
                u10 = (u1 * u0);
                u13 = (u6 * u4);
                if (0.0f != (float)((unsigned short)t1 - ((unsigned int)t1 >> 16))) {
                    u14 = FUN_8c013618((u6 * u4));
                    u4 = (u14 * 10430.3809f);
                    u6 = (u1 * u0);
                    u10 = (u6 * (((float)(unsigned short)t1 - u4) / (float)((unsigned short)t1 - ((unsigned int)t1 >> 16))));
                    u13 = (u5 * u8);
                }
                t0 = (unsigned short)t1;
                u3 = u10;
                u7 = u13;
            }
            t1 = (((struct o0_int *)0x8C330B60)->v);
            u0 = ((((struct o4_float *)(((t1 + 0x4) + 0x4)))->v));
            u0 = u0 + u3 * ((((struct o4_float *)(((0x108 + a4) + 0x4)))->v));
            u1 = ((((struct o4_float *)((t1 + 0x4)))->v));
            u1 = u1 + u3 * ((((struct o4_float *)((0x108 + a4)))->v));
            u4 = ((((struct o4_float *)(t1))->v));
            u4 = u4 + u3 * ((((struct o108_float *)(a4))->v));
            *(float *)(((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) + 0x0)) = u0;
            *(float *)((((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) + 0x0)) = u1;
            *(float *)(((((((((t1 + 0x4) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u4;
            u0 = FUN_8c279b70(((((struct o88_int *)(a4))->v)), t0, u7);
            t0 = (((struct o0_int *)0x8C330B60)->v);
            u1 = (((struct o4_float *)((((0x114 + a4) + 0x4) + 0x4)))->v);
            u4 = (u0 * u3);
            u5 = (*(float *)((t0 + 0x0)));
            u5 = u5 + u4 * ((((struct o114_float *)(a4))->v));
            u4 = (u0 * u3);
            u6 = ((((struct o14_float *)(t0))->v));
            u6 = u6 + u4 * ((((struct o4_float *)((0x114 + a4)))->v));
            u4 = (((struct o4_float *)(((t0 + 0x14) + 0x4)))->v);
            u7 = (u0 * u3);
            u8 = ((((struct o4_float *)((t0 + 0x14)))->v));
            u8 = u8 + u7 * ((((struct o4_float *)(((0x114 + a4) + 0x4)))->v));
            *(float *)((((t0 + 0x4) - 0x4) + 0x0)) = u5;
            u5 = (u0 * u3);
            u7 = u4;
            u7 = u7 + u5 * u1;
            *(float *)(((((((t0 + 0x14) + 0x4) + 0x4) + 0x4) - 0x4) + 0x0)) = u7;
            *(float *)((((((((t0 + 0x14) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) + 0x0)) = u8;
            *(float *)(((((((((t0 + 0x14) + 0x4) + 0x4) + 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = u6;
            u9 = (u0 * u3);
        }
        u2 = u9;
    }
    return u2;
}


float FUN_8c23971c(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t0;
    register int t1;
    register int t2;
    register float u5;
    register int t7;
    register float u10;
    register float u14;
    register float u16;
    register float u20;
    register float u23;
    register float u26;
    register float u29;
    register float u27;
    register float u34;
    register float u38;
    register float u42;
    register float u46;
    register float u47;
    register float u48;
    register float u49;
    register float u50;
    register float u51;
    register float u52;
    register float u53;
    float s1;

    { struct mv2 { int w[2]; }; *(struct mv2 *)(((int)stk + 0)) = *(struct mv2 *)(0x8C2A6638); }
    t0 = (int)((unsigned int)(a5 + 0x1) % (unsigned int)a6);
    t1 = *(int *)((((((a5 << 2) + a5) << 2) + a4) + 0x0));
    t2 = *(int *)(((a4 + (((t0 << 2) + t0) << 2)) + 0x0));
    u5 = (float)(t2 - t1);
    if (0.0f > (float)(t2 - t1)) {
        u5 = ((float)(t2 - t1) + 4.2949673e+09f);
    }
    (((struct o4_float *)(((int)stk + 0)))->v) = u5;
    t7 = *(int *)((((((a5 << 2) + a5) << 2) + a4) + 0x0));
    u10 = (float)t7;
    if ((int)t7 < 0) {
        u10 = ((float)t7 + 4.2949673e+09f);
    }
    u14 = *(float *)0x8C330644;
    u16 = *(float *)((((int)stk + 0) + (((((int)((*(int *)(((a4 + (((t0 << 2) + t0) << 2)) + 0x0))) - t7) > 0)) ? 1 : 0) << 2)));
    u20 = (((((struct o4_float *)((((((a5 << 2) + a5) << 2) + a4) + 0x4)))->v)) * ((((struct o4_float *)(((a4 + (((t0 << 2) + t0) << 2)) + 0x4)))->v)));
    u20 = u20 + ((((struct o4_float *)((a4 + (((t0 << 2) + t0) << 2))))->v)) * ((((struct o4_float *)(((((a5 << 2) + a5) << 2) + a4)))->v));
    u23 = u20;
    u23 = u23 + ((((struct o8_float *)(((a4 + (((t0 << 2) + t0) << 2)) + 0x4)))->v)) * ((((struct o8_float *)((((((a5 << 2) + a5) << 2) + a4) + 0x4)))->v));
    u26 = u23;
    u26 = u26 + ((((struct oC_float *)(((a4 + (((t0 << 2) + t0) << 2)) + 0x4)))->v)) * ((((struct oC_float *)((((((a5 << 2) + a5) << 2) + a4) + 0x4)))->v));
    u29 = ((u14 - u10) / u16);
    if (0.0f > u26) {
        u27 = ((u14 - u10) / u16);
        u27 *= -1.0f;
        u29 = u27;
    }
    u34 = (((((struct o4_float *)((a4 + (((t0 << 2) + t0) << 2))))->v)) * u29);
    u34 = u34 + ((1.0f - ((u14 - u10) / u16))) * ((((struct o4_float *)(((((a5 << 2) + a5) << 2) + a4)))->v));
    *(float *)((a7 + 0x0)) = u34;
    u38 = (((((struct o8_float *)((a4 + (((t0 << 2) + t0) << 2))))->v)) * u29);
    u38 = u38 + ((1.0f - ((u14 - u10) / u16))) * ((((struct o8_float *)(((((a5 << 2) + a5) << 2) + a4)))->v));
    (((struct o4_float *)(a7))->v) = u38;
    u42 = (((((struct oC_float *)((a4 + (((t0 << 2) + t0) << 2))))->v)) * u29);
    u42 = u42 + ((1.0f - ((u14 - u10) / u16))) * ((((struct oC_float *)(((((a5 << 2) + a5) << 2) + a4)))->v));
    (((struct o8_float *)(a7))->v) = u42;
    u46 = (((((struct o10_float *)((a4 + (((t0 << 2) + t0) << 2))))->v)) * u29);
    u46 = u46 + ((1.0f - ((u14 - u10) / u16))) * ((((struct o10_float *)(((((a5 << 2) + a5) << 2) + a4)))->v));
    (((struct oC_float *)(a7))->v) = u46;
    u47 = (((struct o4_float *)(a7))->v);
    u48 = (((struct o8_float *)(a7))->v);
    u49 = (((struct oC_float *)(a7))->v);
    u50 = *(float *)((a7 + 0x0));
    u51 = (u48 * u48);
    u51 = u51 + u47 * u47;
    u52 = u51;
    u52 = u52 + u49 * u49;
    u53 = u52;
    u53 = u53 + u50 * u50;
    s1 = _builtin_sqrtf(u53);
    *(float *)((a7 + 0x0)) = (u50 * (1.0f / s1));
    (((struct o4_float *)(a7))->v) = (((((struct o4_float *)(a7))->v)) * (1.0f / s1));
    (((struct o8_float *)(a7))->v) = (((((struct o8_float *)(a7))->v)) * (1.0f / s1));
    (((struct oC_float *)(a7))->v) = (((((struct oC_float *)(a7))->v)) * (1.0f / s1));
    return u50;
}


int kmiExecuteDMAChain(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C3044CC)->v);
    t1 = (((struct o4_int *)0x8C3044CC)->v);
    *(unsigned int *)(((((t1 << 8) + 0x8C3042B8) + (((t0 << 2) << 2) << 1)) + 0x18)) = ((*(int *)(((((t1 << 8) + 0x8C3042B8) + (((t0 << 2) << 2) << 1)) + 0x18))) & 0xFFFFFFFC);
    t0 = 0x0;
    for (;;) {
        t1 = *(int *)((0x8C3044C4 + (t0 << 2)));
        if (((*(int *)(((((t0 << 8) + 0x8C3042B8) + (((t1 << 2) << 2) << 1)) + 0x18))) & 0x3) == 1) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((unsigned int)t0 >= (unsigned int)0x2) {
            return 0x0;
        }
    }
    *(unsigned int *)(((((t0 << 8) + 0x8C3042B8) + (((t1 << 2) << 2) << 1)) + 0x18)) = (((*(int *)(((((t0 << 8) + 0x8C3042B8) + (((t1 << 2) << 2) << 1)) + 0x18))) & 0xFFFFFFFC) | 0x2);
    *(volatile unsigned int *)0xFFA00020 = (*(int *)(((((t0 << 8) + 0x8C3042B8) + (((t1 << 2) << 2) << 1)) + 0x4)));
    *(volatile unsigned int *)0xFFA00024 = (((*(int *)(((((t0 << 8) + 0x8C3042B8) + (((t1 << 2) << 2) << 1)) + 0xC))) + 0xF0000000) << 1);
    *(volatile unsigned int *)0xFFA00028 = ((unsigned int)((unsigned int)((unsigned int)(*(int *)(((((t0 << 8) + 0x8C3042B8) + (((t1 << 2) << 2) << 1)) + 0x14))) >> 2) >> 2) >> 1);
    t2 = 0x241;
    if (((*(int *)(((((t0 << 8) + 0x8C3042B8) + (((t1 << 2) << 2) << 1)) + 0x18))) & 4) == 0) {
        t2 = 0x2C1;
    }
    t3 = t2;
    if (((*(int *)(((((t0 << 8) + 0x8C3042B8) + (((t1 << 2) << 2) << 1)) + 0x18))) & 16) != 0) {
        t3 = (t2 | 0x1000);
    }
    *(volatile unsigned int *)0xFFA0002C = t3;
    *(volatile unsigned int *)0xA05F6800 = (*(int *)(((((t0 << 8) + 0x8C3042B8) + (((t1 << 2) << 2) << 1)) + 0xC)));
    *(volatile unsigned int *)0xA05F6804 = (*(int *)(((((t0 << 8) + 0x8C3042B8) + (((t1 << 2) << 2) << 1)) + 0x14)));
    *(volatile unsigned int *)0xA05F6808 = 0x1;
    (((struct o0_uint *)0x8C3044CC)->v) = t1;
    (((struct o4_uint *)0x8C3044CC)->v) = t0;
    *(unsigned int *)((((t0 << 2) + 0x8C3044C4) + 0x0)) = (((*(int *)((((t0 << 2) + 0x8C3044C4) + 0x0))) + 0x1) & 0x7);
    return 0x1;
}


float FUN_8c27319c(int a4, int a5, int a6)
{
    int stk[4];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register float u12;
    register int t13;
    register int t14;
    register int t15;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register int t26;
    register int t27;
    register int t28;
    register int t30;

    u0 = (((struct o0_float *)0x8C2733E4)->v);
    u1 = (((struct o4_float *)0x8C2733E4)->v);
    u2 = u0;
    u2 = u2 + u1 * (float)(short)(0xF & (unsigned char)a6);
    *(float *)(((int)stk + 4)) = u2;
    u3 = u0;
    u3 = u3 + u1 * (float)(short)((unsigned int)((unsigned int)(unsigned char)a6 >> 2) >> 2);
    *(float *)(((int)stk + 0)) = u3;
    u4 = (((struct o8_float *)0x8C2733E4)->v);
    *(float *)(((int)stk + 12)) = (u2 + u4);
    *(float *)(((int)stk + 8)) = ((*(float *)(((int)stk + 0))) + u4);
    t6 = *(int *)(((((int)stk + 0) + 0xC) + 0x0));
    t7 = *(int *)(((((int)stk + 0) + 0x4) + 0x0));
    t8 = (((struct o3C_int *)0x8C32FC7C)->v);
    t9 = *(int *)(((((int)stk + 0) + 0x8) + 0x0));
    t10 = *(int *)((((int)stk + 0) + 0x0));
    (((struct o3C_uint *)0x8C32FC7C)->v) = ((t8 + 0x20) - 4);
    *(float *)((((t8 + 0x20) - 4) + 0x0)) = ((float)(short)a4 + ((((struct o0_float *)0x8C32FC7C)->v)));
    u12 = (((struct o18_float *)0x8C2733E4)->v);
    t13 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t13 - 4);
    *(float *)(((t13 - 4) + 0x0)) = u12;
    t14 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t14 - 4);
    *(float *)(((t14 - 4) + 0x0)) = (float)(short)a5;
    t15 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t15 - 4);
    *(float *)(((t15 - 4) + 0x0)) = ((float)(short)a4 + ((((struct o0_float *)0x8C32FC7C)->v)));
    t17 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t17 - 4);
    *(float *)(((t17 - 4) + 0x0)) = u12;
    t18 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t18 - 4);
    *(float *)(((t18 - 4) + 0x0)) = (float)(short)a5;
    t19 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t19 - 4);
    *(float *)(((t19 - 4) + 0x0)) = (float)(short)a4;
    t20 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t20 - 4);
    *(unsigned int *)(((t20 - 4) + 0x0)) = 0xF0000000;
    t21 = (((struct o3C_int *)0x8C32FC7C)->v);
    _builtin_prefetch((void *)t21);
    (((struct o3C_uint *)0x8C32FC7C)->v) = ((t21 + 0x40) - 4);
    *(unsigned int *)((((t21 + 0x40) - 4) + 0x0)) = (((unsigned int)t9 >> 16) | (t6 & 0xFFFF0000));
    t22 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t22 - 4);
    *(unsigned int *)(((t22 - 4) + 0x0)) = ((t6 & 0xFFFF0000) | ((unsigned int)t10 >> 16));
    t23 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t23 - 4);
    *(unsigned int *)(((t23 - 4) + 0x0)) = ((t7 & 0xFFFF0000) | ((unsigned int)t10 >> 16));
    t24 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = ((t24 - 4) - 4);
    *(float *)((((t24 - 4) - 4) + 0x0)) = ((float)(short)a5 + ((((struct o0_float *)0x8C32FC7C)->v)));
    t26 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t26 - 4);
    *(float *)(((t26 - 4) + 0x0)) = (float)(short)a4;
    t27 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t27 - 4);
    *(float *)(((t27 - 4) + 0x0)) = u12;
    t28 = (((struct o3C_int *)0x8C32FC7C)->v);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t28 - 4);
    *(float *)(((t28 - 4) + 0x0)) = ((float)(short)a5 + ((((struct o0_float *)0x8C32FC7C)->v)));
    t30 = (((struct o3C_int *)0x8C32FC7C)->v);
    _builtin_prefetch((void *)t30);
    (((struct o3C_uint *)0x8C32FC7C)->v) = (t30 + 0x20);
    return u1;
}
