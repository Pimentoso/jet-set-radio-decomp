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


int buFbrExecFiberServer(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o4_uint *)0x8C33CE58)->v) = ((((struct o0_int *)0x8C33CE58)->v));
    t0 = _builtin_get_fpscr();
    _builtin_set_fpscr(0x40000);
    (((struct o0_uint *)0x8C33CE58)->v) = a4;
    setjmp((a4 + 0x4));
    t1 = 0x0;
    t2 = (0x210 + a4);
    for (;;) {
        if ((int)t1 >= (int)((((struct o208_int *)(a4))->v))) {
            break;
        }
        (((struct oD78_uint *)(a4))->v) = t2;
        t3 = *(int *)((t2 + 0xC));
        switch (t3) {
        case 0:
            break;
        case 3:
            _destructFiber(a4, t2);
            break;
        case 1:
            t3 = (*(int *)((t2 + 0x14)));
            if ((unsigned int)t3 <= (unsigned int)((((struct o204_int *)(a4))->v))) {
                longjmp((t2 + 0x18), 0x1);
            }
            break;
        case 2:
            t3 = 0x8C28BB92;
            *(unsigned int *)((t2 + 0xC)) = 0x3;
            *(unsigned int *)((t2 + 0x20)) = 0x8C28BB92;
            break;
        }
        t3 = 0x124;
        t1 = (t1 + 0x1);
        t2 = (t2 + t3);
    }
    (((struct o204_uint *)(a4))->v) = (((((struct o204_int *)(a4))->v)) + 0x1);
    (((struct o0_uint *)0x8C33CE58)->v) = ((((struct o4_int *)0x8C33CE58)->v));
    _builtin_set_fpscr(t0);
    return 0x204;
}

int vmsfs_sysdiskfree(int a4)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t1 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x2))) != 0) {
        t2 = vmsio_isready(a4);
        if (t2 == 0) {
            vmsfs_unmount(a4);
            t2 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t4 = 0xFFFFFF01;
            if ((t3 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x8)), t0 != 0)) {
                t0 = buIsFormat(a4);
                t3 = 0xFFFFFF03;
                if ((int)t0 < 0) {
                } else {
                    t5 = t0;
                    t0 = 0x0;
                    t6 = 0x0;
                    for (;;) {
                        t7 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C));
                        t8 = *(int *)((t7 + 0x2C));
                        t9 = *(int *)((t7 + 0x10));
                        if ((int)t6 >= (int)(((int)((unsigned int)((int)((unsigned int)(t9 * (t8 + 0x1)) + (unsigned int)0x0)) + ((((int)0x0 > (int)(t9 * (t8 + 0x1)))) ? 1u : 0u))) >> 1)) {
                            break;
                        }
                        t5 = (get_fat(a4, t6));
                        t5 = (unsigned short)t5;
                        t6 = (t6 + 0x1);
                        if (t5 == 0xFFFC) {
                            t0 = (t0 + 0x1);
                        }
                    }
                    t3 = t0;
                }
                t4 = t3;
            }
            t2 = t4;
        }
        t1 = t2;
    }
    return t1;
}


int FUN_8c287caa(int a4, int a5)
{
    int stk[2];
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t5;

    *(unsigned char *)(((int)stk + 0)) = (*(signed char *)(((*(int *)0x8C33AB34) + 0xFB0)));
    t2 = 0xFB0;
    t3 = a4;
    t4 = a5;
    t6 = 0x0;
    for (;;) {
        if ((int)t6 >= (int)0x4) {
            t2 = 0x0;
            return t2;
        }
        if ((((int)0x1 << (int)t6) & (unsigned char)(*(signed char *)(((int)stk + 0)))) != 0) {
            t3 = 0x8C2A71A4;
            t3 = (t3 + t6);
            *(unsigned int *)(((int)stk + 4)) = t3;
            t3 = (*(signed char *)((t3 + 0x0)));
            t3 = (unsigned char)t3;
            t2 = (kdGetDevice(t3));
            t3 = (*(int *)(((int)stk + 4)));
            t5 = t2;
            t3 = (*(signed char *)((t3 + 0x0)));
            t3 = (unsigned char)t3;
            t2 = (kdGetDeviceInfo(t3));
            t3 = t2;
            t2 = t6;
            *(unsigned char *)((0x8C339330 + t2)) = (*(signed char *)((0x8C339334 + t2)));
            if (((*(int *)((t3 + 0x0))) & 0x80) != 0) {
                t2 = (*(signed char *)((t5 + 0x2)));
                if (t2 == 0) {
                    t2 = (*(signed char *)((t5 + 0x4)));
                    t2 = (unsigned char)t2;
                    if (t2 == 8) {
                        t3 = (*(int *)((t5 + 0x8)));
                        t2 = (*(signed char *)((t3 + 0x8)));
                        t2 = (t2 & 0x4);
                        t3 = t2;
                        t2 = t6;
                        *(unsigned char *)((0x8C339334 + t2)) = t3;
                        t4 = (*(signed char *)((0x8C339330 + t2)));
                        t4 = (t4 ^ t3);
                        t3 = (unsigned char)t3;
                        if (t3 == 0) {
                            t4 = (unsigned char)t4;
                            if (t4 != 0) {
                                break;
                            }
                            t6 = (t6 + 0x1);
                            continue;
                        }
                        t6 = (t6 + 0x1);
                        continue;
                    }
                    t6 = (t6 + 0x1);
                    continue;
                }
                t6 = (t6 + 0x1);
                continue;
            }
            t6 = (t6 + 0x1);
            continue;
        }
        t6 = (t6 + 0x1);
    }
    return (t6 + 0x1);
}


