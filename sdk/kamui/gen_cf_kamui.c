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


int kmLoadRectangleTexturePart(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    int t0;
    register int t28;
    register int t1;
    register int t5;
    register int t10;
    register int t13;
    register int t14;
    register int t15;

    t0 = *(int *)((a4 + 0x18));
    t28 = 0x4;
    if (((0x4 & t0) == 0) && (((0x1 & t0) == 0) && (((0x8 & t0) == 0) && ((0x20 & t0) == 0)))) {
        t1 = *(int *)((a4 + 0xC));
        t5 = *(int *)((a4 + 0x1C));
        t14 = a5;
        t10 = (a6 << 1);
        if (a12 == 0) {
        } else {
            t14 = ((((unsigned int)((a11 * (a12 << 1)) + (a10 << 1)) >> 2) << 2) + a5);
            t10 = (a12 << 1);
        }
        if ((unsigned int)0x0 < (unsigned int)a7) {
            t13 = 0x0;
            t15 = (((a9 * (t1 << 1)) + (a8 << 1)) + t5);
            for (;;) {
                kmiCopyToFrameBuffer(t15, t14, (a6 << 1));
                t13 = (t13 + 0x1);
                t15 = (t15 + (t1 << 1));
                t14 = (t14 + (((unsigned int)t10 >> 2) << 2));
                if ((unsigned int)t13 >= (unsigned int)a7) {
                    break;
                }
            }
        }
        t28 = 0x0;
    }
    return t28;
}


int FUN_8c27655c(int a4, int a5, int a6)
{
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    *(float *)((a5 + 0x0)) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)(a5))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)(a5))->v) = ((((struct o8_float *)(a4))->v));
    *(float *)((a6 + 0x0)) = (*(float *)((a4 + 0x0)));
    (((struct o4_float *)(a6))->v) = ((((struct o4_float *)(a4))->v));
    (((struct o8_float *)(a6))->v) = ((((struct o8_float *)(a4))->v));
    t6 = (a4 + 0xC);
    t7 = (a4 + 0xC);
    t8 = 0x1;
    t9 = (a4 + 0xC);
    for (;;) {
        if ((*(float *)((a5 + 0x0))) > (*(float *)(((a4 + (((t8 << 1) + t8) << 2)) + 0x0)))) {
            *(float *)((a5 + 0x0)) = (*(float *)(((a4 + (((t8 << 1) + t8) << 2)) + 0x0)));
        }
        if (((((struct o4_float *)(a5))->v)) > ((((struct o4_float *)((a4 + (((t8 << 1) + t8) << 2))))->v))) {
            (((struct o4_float *)(a5))->v) = ((((struct o4_float *)((a4 + (((t8 << 1) + t8) << 2))))->v));
        }
        if (((((struct o8_float *)(a5))->v)) > ((((struct o8_float *)((a4 + (((t8 << 1) + t8) << 2))))->v))) {
            (((struct o8_float *)(a5))->v) = ((((struct o8_float *)((a4 + (((t8 << 1) + t8) << 2))))->v));
        }
        if ((*(float *)(((a4 + (((t8 << 1) + t8) << 2)) + 0x0))) > (*(float *)((a6 + 0x0)))) {
            *(float *)((a6 + 0x0)) = (*(float *)(((a4 + (((t8 << 1) + t8) << 2)) + 0x0)));
        }
        if (((((struct o4_float *)(((((t8 << 1) + t8) << 2) + a4)))->v)) > ((((struct o4_float *)(a6))->v))) {
            (((struct o4_float *)(a6))->v) = ((((struct o4_float *)(t6))->v));
        }
        t8 = (t8 + 0x1);
        if (((((struct o8_float *)(t7))->v)) > ((((struct o8_float *)(a6))->v))) {
            (((struct o8_float *)(a6))->v) = ((((struct o8_float *)(t9))->v));
        }
        t7 = (t7 + 0xC);
        t9 = (t9 + 0xC);
        t6 = (t6 + 0xC);
        if ((int)t8 >= (int)0x8) {
            break;
        }
    }
    return 0x8;
}

int FUN_8c2386ac(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = a4;
    for (;;) {
        FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
        if (((*(int *)((t1 + 0x0))) & 0x40) == 0) {
            t3 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C32FC30)->v))))(t1, a5, a6, a7);
        } else {
            njTranslateEx((t1 + 0x8));
            FUN_8c27bdb0((t1 + 0x14), ((*(int *)((t1 + 0x0))) & 0x20));
            FUN_8c27c48c((t1 + 0x20));
        }
        t3 = (((struct o18_int *)0x8C32FC30)->v);
        if (t3 != 0) {
            t4 = ((int (*)(int, int, int, int))(t3))(t1, a5, a6, a7);
        }
        if (((*(int *)((t1 + 0x0))) & 0x80) == 0) {
            t3 = ((int (*)(int, int, int, int))(((((struct o24_int *)0x8C32FC30)->v))))(t1, a5, a6, a7);
        } else {
            if (((*(int *)((t1 + 0x4))) != 0) && (t0 = *(int *)((t1 + 0x0)), (t0 & 8) == 0)) {
                FUN_8c236b68((*(int *)((t1 + 0x4))));
            }
        }
        if ((*(int *)((t1 + 0x2C))) != 0) {
            t3 = ((int (*)(int))(FUN_8c2386ac))((*(int *)((t1 + 0x2C))));
        }
        t2 = FUN_8c27a8a0();
        t1 = (*(int *)((t1 + 0x30)));
        if (t1 == 0) {
            break;
        }
    }
    return t2;
}


