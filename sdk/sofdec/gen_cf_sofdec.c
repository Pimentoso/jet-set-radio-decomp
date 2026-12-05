/* Straight-line functions with calls and guards (batch gen_cf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_int { char p[0x114]; int v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_int { char p[0x208]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o2A_short { char p[0x2A]; short v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o35_uchar { char p[0x35]; unsigned char v; };
struct o36_uchar { char p[0x36]; unsigned char v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6EC_int { char p[0x6EC]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA3_uchar { char p[0xA3]; unsigned char v; };
struct oA4_short { char p[0xA4]; short v; };
struct oA4_ushort { char p[0xA4]; unsigned short v; };
struct oA6_short { char p[0xA6]; short v; };
struct oA6_ushort { char p[0xA6]; unsigned short v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD78_uint { char p[0xD78]; unsigned int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF0_int { char p[0xF0]; int v; };
int ADXT_Stop(int);
int FUN_8c04a008(int);
int FUN_8c06e19c(int, int, int);
int FUN_8c0b234c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bbd78(int, int, int, int, int, float, float, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c2250(int, int, int, int, int);
int FUN_8c0c249c(int);
int FUN_8c0d7748(int, int, int);
int FUN_8c0d78a4(int, int, int);
int FUN_8c0dd078(int);
int FUN_8c105454(int, int, int, float);
int FUN_8c105520(int, int);
int FUN_8c1055dc(int, int);
int FUN_8c220edc(void);
int FUN_8c220ef4(int, int);
int FUN_8c236b68(int);
int FUN_8c237732(int);
int FUN_8c272f22(int, int);
float FUN_8c274194(int, int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c2826d8(int);
int FUN_8c2a4e60(int, int);
int FUN_8c2a4f84(int, int);
int SJ_SplitChunk(int, int, int, int);
int SetObjCarStop(int, int, int, int, int, int, int, int, int, int, int, int);
int _destructFiber(int, int);
int _jtActionGet(int);
int buIsFormat(int);
int buIsReady(int);
int get_fat(int, int);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kmiCopyToFrameBuffer(int, int, int);
int longjmp(int, int);
int njControl3D(int);
float njDistanceP2P(float);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njRotateY(int, int);
int njSetTexture(int);
int njSubVector(int, int);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int game_rand(void);
int sdMidiContinue(int);
int sdMidiSetPan(int, int, int);
int sdMidiSetVol(int, int, int);
int sdMidiStop(int);
int sdShotSetPan(int, int, int);
int sdShotSetVol(int, int, int);
int sdShotStop(int);
int sdSysErrTrap(int, int);
int setjmp(int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c049610(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int buFbrExecFiberServer(int a4);
int vmsfs_sysdiskfree(int a4);
int FUN_8c0c3fa4(void);
int SJUNI_GetChunk(int a4, int a5, int a6, int a7);
int kmLoadRectangleTexturePart(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
int ADX_DecodeInfoSpsd(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14);
int sdShotGetFlg(int a4, int a5);
int FUN_8c08b6c0(int a4, int a5);
float FUN_8c09d0f8(int a4);
int FUN_8c0d8f54(int a4, int a5, int a6, int a7);
int FUN_8c0fc148(int a4);
int FUN_8c27655c(int a4, int a5, int a6);
int FUN_8c2386ac(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c287caa(int a4, int a5);
int sdDrvGetInfo(void);
int FUN_8c0b2238(void);
int FUN_8c0bd940(int a4, int a5, int a6);
int FUN_8c0c1ebc(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6);
int FUN_8c0d77d4(int a4);
int FUN_8c0dcac0(int a4, int a5);
int FUN_8c0dfab8(int a4, int a5, int a6, int a7);
int FUN_8c0f5c10(int a4, int a5);


int SJUNI_GetChunk(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t3;
    register int t39;

    *(unsigned int *)(((int)stk + 0)) = a6;
    if (((int)a5 >= 0) && ((int)a5 < (int)0x4)) {
        *(unsigned int *)(((int)stk + 4)) = (FUN_8c220edc());
        t3 = *(int *)((((a4 + 0x18) + (a5 << 2)) + 0x0));
        if (t3 != 0) {
            { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0x10)) = *(struct mv2 *)((t3 + 0x8)); }
            if ((int)(*(int *)(((int)stk + 20))) <= (int)(*(int *)(((int)stk + 0)))) {
                { struct mv2 { int w[2]; }; *(struct mv2 *)(a7) = *(struct mv2 *)((((int)stk + 0) + 0x10)); }
                *(unsigned int *)((((a5 << 2) + (a4 + 0x18)) + 0x0)) = (*(int *)((t3 + 0x0)));
                *(unsigned int *)((t3 + 0x0)) = (*(int *)((a4 + 0x14)));
                *(unsigned int *)((a4 + 0x14)) = t3;
            } else {
                if ((*(signed char *)((a4 + 0x5))) == 1) {
                    SJ_SplitChunk((((int)stk + 0) + 0x10), (*(int *)(((int)stk + 0))), (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x8));
                    { struct mv2 { int w[2]; }; *(struct mv2 *)(a7) = *(struct mv2 *)((((int)stk + 0) + 0x10)); }
                    { struct mv2 { int w[2]; }; *(struct mv2 *)((t3 + 0x8)) = *(struct mv2 *)((((int)stk + 0) + 0x8)); }
                } else {
                    *(unsigned int *)((a7 + 0x0)) = 0x0;
                    *(unsigned int *)((a7 + 0x4)) = 0x0;
                }
            }
        } else {
            *(unsigned int *)((a7 + 0x0)) = 0x0;
            *(unsigned int *)((a7 + 0x4)) = 0x0;
        }
        t39 = (FUN_8c220ef4(a4, (*(int *)(((int)stk + 4)))));
    } else {
        if ((*(int *)((a4 + 0x28))) != 0) {
            t39 = (((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
        }
        *(unsigned int *)((a7 + 0x0)) = 0x0;
        *(unsigned int *)((a7 + 0x4)) = 0x0;
    }
    return t39;
}


int ADX_DecodeInfoSpsd(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14)
{
    int stk[1];
    register int t4;
    register int t16;
    register int t24;

    *(unsigned short *)((a6 + 0x0)) = (((unsigned char)(*(signed char *)((a4 + 0x7))) << 2) << 2);
    *(unsigned char *)((a10 + 0x0)) = (((*(signed char *)((a4 + 0x9))) & 0x3) + 0x1);
    *(unsigned int *)((a11 + 0x0)) = (unsigned short)((((struct o2A_short *)(a4))->v));
    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)((a4 + 0x8)));
    t4 = *(signed char *)(((int)stk + 0));
    if ((unsigned char)t4 != 0) {
        if ((unsigned char)t4 != 1) {
            if (((unsigned char)t4 == 2) || ((unsigned char)t4 == 3)) {
                *(unsigned char *)((a8 + 0x0)) = 0x4;
                *(unsigned char *)((a9 + 0x0)) = (*(signed char *)((a10 + 0x0)));
                *(unsigned int *)((a13 + 0x0)) = 0x2;
                *(unsigned int *)((a12 + 0x0)) = ((*(int *)(((a4 + 0xC) + 0x0))) << 1);
                *(unsigned short *)((a14 + 0x0)) = 0x2;
            }
        } else {
            *(unsigned char *)((a8 + 0x0)) = 0x8;
            *(unsigned char *)((a9 + 0x0)) = (*(signed char *)((a10 + 0x0)));
            *(unsigned int *)((a13 + 0x0)) = 0x1;
            *(unsigned int *)((a12 + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
            *(unsigned short *)((a14 + 0x0)) = 0x1;
        }
    } else {
        *(unsigned char *)((a8 + 0x0)) = 0x10;
        *(unsigned char *)((a9 + 0x0)) = ((*(signed char *)((a10 + 0x0))) << 1);
        *(unsigned int *)((a13 + 0x0)) = 0x1;
        t16 = *(int *)(((a4 + 0xC) + 0x0));
        *(unsigned int *)((a12 + 0x0)) = (((int)((unsigned int)((int)((unsigned int)t16 + (unsigned int)0x0)) + ((((int)0x0 > (int)t16)) ? 1u : 0u))) >> 1);
        *(unsigned short *)((a14 + 0x0)) = 0x0;
    }
    *(unsigned char *)((a9 + 0x0)) = 0x2;
    *(unsigned int *)((a13 + 0x0)) = 0x1;
    t24 = *(int *)(((a4 + 0xC) + 0x0));
    *(unsigned int *)((a12 + 0x0)) = (((int)((unsigned int)((int)((unsigned int)t24 + (unsigned int)0x0)) + ((((int)0x0 > (int)t24)) ? 1u : 0u))) >> 1);
    *(unsigned char *)((a8 + 0x0)) = 0x10;
    *(unsigned char *)((a7 + 0x0)) = 0xFFFFFFFF;
    return 0x0;
}

int sdShotGetFlg(int a4, int a5)
{
    int stk[1];
    register int t0;
    register int t51;

    t0 = *(int *)0x8C2AFD50;
    t51 = 0xD000001;
    if (t0 == 0) {
    } else {
        t51 = 0x7000103;
        if (a4 == 0) {
        } else {
            t51 = 0x7000203;
            if (a5 == 0) {
            } else {
                FUN_8c2a4f84((((((*(signed char *)((a4 + 0x0))) << 2) << 2) << 2) + (((((struct o88_int *)(t0))->v)) + 0x200)), ((int)stk + 0));
                *(unsigned int *)((a5 + 0x0)) = (unsigned char)(*(signed char *)(((int)stk + 0)));
                if (((((struct o44_int *)(a4))->v)) != 0) {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x4);
                } else {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) & 0xFFFFFFFB);
                }
                if (((((struct o48_int *)(a4))->v)) != 0) {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x10);
                } else {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) & 0xFFFFFFEF);
                }
                if (((((struct o60_int *)(a4))->v)) != 0) {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x8);
                } else {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) & 0xFFFFFFF7);
                }
                if (((((struct o5C_int *)(a4))->v)) != 0) {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) | 0x20);
                } else {
                    *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) & 0xFFFFFFDF);
                }
                t51 = 0x0;
            }
        }
    }
    if (t51 != 0) {
        sdSysErrTrap(0x8C2A3F70, t51);
    }
    return t51;
}


int sdDrvGetInfo(void)
{
    register int t0;
    register int t26;
    register int t1;

    t0 = *(int *)0x8C2AFD50;
    t26 = 0xD000001;
    if (t0 == 0) {
    } else {
        t1 = (((struct o9C_int *)(t0))->v);
        (((struct o80_uint *)(t0))->v) = (t1 + 0x20);
        FUN_8c2a4f84((t1 + 0x20), ((*(int *)0x8C2AFD50) + 0xA0));
        FUN_8c2a4f84(((t1 + 0x20) + 0x1), ((*(int *)0x8C2AFD50) + 0xA1));
        FUN_8c2a4f84(((t1 + 0x20) + 0x2), ((*(int *)0x8C2AFD50) + 0xA2));
        (((struct oA3_uchar *)((*(int *)0x8C2AFD50)))->v) = 0x0;
        FUN_8c2a4e60((0xA0 + (t1 + 0x20)), ((*(int *)0x8C2AFD50) + 0x84));
        FUN_8c2a4e60((0xA4 + (t1 + 0x20)), ((*(int *)0x8C2AFD50) + 0x88));
        FUN_8c2a4e60((0xA8 + (t1 + 0x20)), ((*(int *)0x8C2AFD50) + 0x8C));
        FUN_8c2a4e60((0xAC + (t1 + 0x20)), ((*(int *)0x8C2AFD50) + 0x90));
        FUN_8c2a4e60((0xB0 + (t1 + 0x20)), ((*(int *)0x8C2AFD50) + 0x94));
        FUN_8c2a4e60((0xB4 + (t1 + 0x20)), ((*(int *)0x8C2AFD50) + 0x98));
        (((struct o34_uchar *)((*(int *)0x8C2AFD50)))->v) = 0x30;
        (((struct o35_uchar *)((*(int *)0x8C2AFD50)))->v) = 0x8;
        (((struct o36_uchar *)((*(int *)0x8C2AFD50)))->v) = 0x8;
        t26 = 0x0;
    }
    if (t26 != 0) {
        sdSysErrTrap(0x8C29ED00, t26);
    }
    return t26;
}


