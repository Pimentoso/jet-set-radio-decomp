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
int rand(void);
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

int FUN_8c049610(float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t0 = *(signed char *)0x8C11066E;
    t1 = (unsigned char)t0;
    if ((unsigned char)t0 != 1) {
        t0 = *(signed char *)0x8C11068F;
        t2 = 0x0;
        t3 = 0x0;
        t4 = 0x0;
        if ((signed char)t0 != 1) {
            t2 = 0x8C10F7DC;
            t3 = ((((struct o14_int *)0x8C800098)->v));
            t4 = ((((struct o8_int *)0x8C800098)->v));
        }
        t5 = (signed char)t0;
        t6 = t2;
        t7 = t3;
        t8 = t4;
        if ((signed char)t0 == 1) {
            t0 = *(signed char *)0x8C11067A;
            t5 = (unsigned char)t0;
            t6 = t2;
            t2 = t3;
            t3 = t4;
            if ((unsigned char)t0 == 1) {
                t5 = 0x8C8000B0;
                t6 = 0x8C10F80C;
                t2 = ((((struct o18_int *)0x8C800098)->v));
                t3 = ((((struct oC_int *)0x8C800098)->v));
            }
            t7 = t2;
            t8 = t3;
        }
        t0 = t5;
        if (t8 != 0) {
            t2 = (((struct o0_int *)0x8C800098)->v);
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            njTranslate(0x0, (((((struct o8_float *)(t2))->v)) + 0.200000003f), ((((struct oC_float *)(t2))->v)), (((((struct o10_float *)(t2))->v)) + -4.0f));
            njRotateXYZ(0x0, (*(int *)((t2 + 0x14))), ((*(int *)((t2 + 0x18))) + 0x444), (*(int *)((t2 + 0x1C))));
            njSetTexture(t6);
            FUN_8c0be7d8(t7, 0x8C2C5590, 0x0, 1.20000005f);
            njControl3D(0xC00);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            FUN_8c0b93c4(t8, t7, 0x0, (*(float *)0x8C2C5590));
            t0 = (FUN_8c27a8a0());
        }
        t1 = t0;
    }
    return t1;
}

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

int FUN_8c0c3fa4(void)
{
    register int t0;
    register int t1;

    t0 = (((struct o4_int *)0x8C2FC8E0)->v);
    t1 = (((struct o0_int *)0x8C2E49DC)->v);
    (((struct o0_uint *)0x8C2FC8E0)->v) = (((((struct o0_int *)0x8C2FC8E0)->v)) + ((((struct o4_int *)0x8C2E49DC)->v)));
    (((struct o4_uint *)0x8C2FC8E0)->v) = (t0 + t1);
    njControl3D(0x800);
    FUN_8c272f22(0xFFFFFFFF, 0x700);
    njPushMatrix(0x0);
    FUN_8c2826d8(0x0);
    njRotateY(0x0, ((((struct o0_int *)0x8C2FC8E0)->v)));
    if (((((struct o1C_int *)0x8C2E49DC)->v)) != 0) {
        t0 = (((struct o10_int *)0x8C2E49DC)->v);
        if (t0 != 0) {
            njSetTexture(t0);
        }
        FUN_8c237732(((((struct o1C_int *)0x8C2E49DC)->v)));
    }
    njRotateY(0x0, (((((struct o4_int *)0x8C2FC8E0)->v)) - ((((struct o0_int *)0x8C2FC8E0)->v))));
    if (((((struct o18_int *)0x8C2E49DC)->v)) != 0) {
        t0 = (((struct oC_int *)0x8C2E49DC)->v);
        if (t0 != 0) {
            njSetTexture(t0);
        }
        FUN_8c237732(((((struct o18_int *)0x8C2E49DC)->v)));
    }
    njRotateY(0x0, (((((struct o8_int *)0x8C2FC8E0)->v)) - ((((struct o4_int *)0x8C2FC8E0)->v))));
    if (((((struct o14_int *)0x8C2E49DC)->v)) != 0) {
        t0 = (((struct o8_int *)0x8C2E49DC)->v);
        if (t0 != 0) {
            njSetTexture(t0);
        }
        FUN_8c237732(((((struct o14_int *)0x8C2E49DC)->v)));
    }
    return (njPopMatrix(0x1));
}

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

int FUN_8c08b6c0(int a4, int a5)
{
    register int t0;

    t0 = *(signed char *)((((((struct oCC_int *)(a4))->v)) + 0x0));
    if (((unsigned char)(unsigned char)t0 != 43) && ((unsigned char)(unsigned char)t0 != 44)) {
        t0 = rand();
        if (0.5f > ((float)t0 / 32768.0f)) {
            (((struct o88_uint *)(a4))->v) = (a5 - 16384);
            t0 = *(signed char *)((((((struct oCC_int *)(a4))->v)) + 0x0));
            if ((unsigned char)(unsigned char)t0 == 45) {
                (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oDC_int *)(a4))->v)) + 0x18)));
            } else {
                if ((unsigned char)(unsigned char)t0 == 46) {
                    (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oDC_int *)(a4))->v)) + 0x20)));
                } else {
                    (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oDC_int *)(a4))->v)) + 0x0)));
                }
            }
        } else {
            (((struct o88_uint *)(a4))->v) = (a5 + 0x4000);
            t0 = *(signed char *)((((((struct oCC_int *)(a4))->v)) + 0x0));
            if ((unsigned char)(unsigned char)t0 == 45) {
                (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oDC_int *)(a4))->v)) + 0x14)));
            } else {
                if ((unsigned char)(unsigned char)t0 == 46) {
                    (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oDC_int *)(a4))->v)) + 0x1C)));
                } else {
                    (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oDC_int *)(a4))->v)) + 0x4)));
                }
            }
        }
    } else {
        (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oDC_int *)(a4))->v)) + 0x10)));
    }
    (((struct oAC_uint *)(a4))->v) = a5;
    return 0xAC;
}

float FUN_8c09d0f8(int a4)
{
    int stk[3];
    register int t0;
    register float u2;
    register int t4;
    register float u5;
    register float u34;

    t0 = (((struct o6C_int *)(a4))->v);
    u2 = (((struct o84_float *)(t0))->v);
    if (((((struct o0_float *)0x8C1C9C88)->v)) > u2) {
        (((struct o84_float *)(t0))->v) = (u2 + ((((struct o4_float *)0x8C1C9C88)->v)));
        t4 = (((struct o6C_int *)(a4))->v);
        u5 = (((struct o0_float *)0x8C1C9C88)->v);
        if (((((struct o84_float *)(t4))->v)) > u5) {
            (((struct o84_float *)(t4))->v) = u5;
        }
    }
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x200) != 0) {
        (((struct oB0_uint *)(a4))->v) = (int)(((float)(rand()) / 32768.0f) + 0.5f);
        FUN_8c06e19c((a4 + 0x8C), (((((struct o6C_int *)(a4))->v)) + 0x78), ((((struct oB0_int *)(a4))->v)));
    }
    FUN_8c105520((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0));
    (((struct o74_float *)(a4))->v) = ((((*(float *)(((int)stk + 0))) * ((((struct o84_float *)(t0))->v)))) + ((((struct o74_float *)(a4))->v)));
    (((struct o4_float *)((a4 + 0x74)))->v) = (((((struct o4_float *)((a4 + 0x74)))->v)) + ((((struct o88_float *)(a4))->v)));
    u34 = (((struct o8_float *)((a4 + 0x74)))->v);
    (((struct o8_float *)((a4 + 0x74)))->v) = ((((*(float *)(((int)stk + 8))) * ((((struct o84_float *)(t0))->v)))) + u34);
    return u34;
}

int FUN_8c0d8f54(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)0x8C2FE578;
    if (t0 != 0) {
        if (a4 == 0) {
            (((struct oA8_uint *)(t0))->v) = 0x0;
            (((struct oAC_uint *)((*(int *)0x8C2FE578)))->v) = 0x0;
            (((struct oB0_uint *)((*(int *)0x8C2FE578)))->v) = 0x0;
            (((struct oB4_uint *)((*(int *)0x8C2FE578)))->v) = 0x0;
            (((struct oA4_ushort *)((*(int *)0x8C2FE578)))->v) = 0x0;
            (((struct oA6_ushort *)((*(int *)0x8C2FE578)))->v) = 0x0;
            t1 = *(int *)0x8C2FE578;
            (((struct o6C_uint *)(t1))->v) = (((((struct o6C_int *)(t1))->v)) & 0xFFFFFFFD);
            (((struct o78_uint *)((*(int *)0x8C2FE578)))->v) = 0xFFFFFFFF;
            t1 = (FUN_8c04a008(0x5));
        } else {
            (((struct oA8_uint *)(t0))->v) = (*(int *)((a4 + 0x0)));
            (((struct oAC_uint *)((*(int *)0x8C2FE578)))->v) = (*(int *)((a4 + 0x4)));
            (((struct oB0_uint *)((*(int *)0x8C2FE578)))->v) = (*(int *)((a4 + 0x8)));
            (((struct oB4_uint *)((*(int *)0x8C2FE578)))->v) = (*(int *)((a4 + 0xC)));
            t0 = *(int *)0x8C2FE578;
            t2 = (((struct oA8_int *)(t0))->v);
            (((struct oA4_ushort *)(t0))->v) = 0x0;
            t3 = t0;
            t0 = t2;
            for (;;) {
                if (0.0f > ((((struct o3C_float *)(t0))->v))) {
                    break;
                }
                t3 = (*(int *)0x8C2FE578);
                t0 = (t0 + 0x48);
                (((struct oA4_ushort *)(t3))->v) = (((((struct oA4_short *)(t3))->v)) + 0x1);
            }
            t0 = *(int *)0x8C2FE578;
            t2 = (((struct oB0_int *)(t0))->v);
            (((struct oA6_ushort *)(t0))->v) = 0x0;
            t3 = t0;
            t0 = t2;
            for (;;) {
                if ((signed char)(*(signed char *)(((t0 + 0x18) + 0x0))) == 0xFFFFFFFF) {
                    break;
                }
                t3 = (*(int *)0x8C2FE578);
                t0 = (t0 + 0x50);
                (((struct oA6_ushort *)(t3))->v) = (((((struct oA6_short *)(t3))->v)) + 0x1);
            }
            t1 = 0xA6;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0fc148(int a4)
{
    int stk[6];
    register int t29;
    register int t1;
    register float u6;
    register int t9;
    register int t10;
    register float u12;
    register float u13;
    register int t16;
    register int t21;
    register int t23;
    register int t27;
    register float u2;
    register int t11;

    t1 = *(int *)0x8C2C72E8;
    t29 = 0x0;
    if (t1 == 0) {
    } else {
        for (;;) {
            if ((*(int *)((t1 + 0x10))) == 0) {
                return 0x0;
            }
            u2 = (FUN_8c274194((((((struct o6C_int *)(a4))->v)) + 0x6C), t1));
            u6 = (((struct oC_float *)(t1))->v);
            if (u6 > u2) {
                break;
            }
            t1 = (t1 + 0x18);
        }
        t9 = (*(int *)((t1 + 0x14)));
        t10 = 0x0;
        u12 = u2;
        u13 = u6;
        for (;;) {
            if ((unsigned int)(*(int *)((t1 + 0x10))) <= (unsigned int)t10) {
                break;
            }
            t16 = *(int *)((t9 + 0x4));
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)((t9 + 0x0)));
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t16;
            *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)((t9 + 0x8)));
            njSubVector((((int)stk + 0) + 0xC), (((((struct o6C_int *)(a4))->v)) + 0x6C));
            t21 = *(int *)(((a4 + 0xF0) + 0x4));
            u12 = 0.0f;
            *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oF0_int *)(a4))->v));
            *(unsigned int *)((((int)stk + 0) + 0x4)) = t21;
            *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a4 + 0xF0) + 0x8)));
            (((struct o10_float *)(((int)stk + 0)))->v) = u12;
            (((struct o4_float *)(((int)stk + 0)))->v) = u12;
            t23 = FUN_8c1055dc((((int)stk + 0) + 0xC), ((int)stk + 0));
            u12 = (njDistanceP2P((float)t23));
            u13 = 32768.0f;
            if (u13 > u12) {
                t11 = t9;
            }
            t10 = (t10 + 0x1);
            t9 = (t9 + 0xC);
        }
        t27 = *(int *)((t11 + 0x4));
        (((struct oE0_uint *)(a4))->v) = (*(int *)((t11 + 0x0)));
        *(unsigned int *)(((a4 + 0xE0) + 0x4)) = t27;
        *(unsigned int *)(((a4 + 0xE0) + 0x8)) = (*(int *)((t11 + 0x8)));
        t29 = 0x1;
    }
    return t29;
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

int FUN_8c0b2238(void)
{
    register int t0;
    register int t1;

    FUN_8c0b234c(0x0);
    if ((int)0x8 > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            *(unsigned int *)0x8C2CBA78 = (sdShotStop((*(int *)((t0 + 0x8C2CE928)))));
            *(unsigned int *)0x8C2CBA78 = (sdShotSetVol((*(int *)((t0 + 0x8C2CE928))), 0x7F, 0x0));
            t1 = (t1 + 0x1);
            *(unsigned int *)0x8C2CBA78 = (sdShotSetPan((*(int *)((t0 + 0x8C2CE928))), 0x0, 0x0));
            t0 = (t0 + 0x8);
            if ((int)0x8 <= (int)t1) {
                break;
            }
        }
    }
    if ((int)0x8 > (int)0x1) {
        t0 = 0x8;
        t1 = 0x1;
        for (;;) {
            *(unsigned int *)0x8C2CBA78 = (sdMidiStop((*(int *)((t0 + 0x8C2CE8E8)))));
            *(unsigned int *)0x8C2CBA78 = (sdMidiSetVol((*(int *)((t0 + 0x8C2CE8E8))), 0x7F, 0x0));
            *(unsigned int *)0x8C2CBA78 = (sdMidiSetPan((*(int *)((t0 + 0x8C2CE8E8))), 0x0, 0x0));
            t1 = (t1 + 0x1);
            *(unsigned int *)0x8C2CBA78 = (sdMidiContinue((*(int *)((t0 + 0x8C2CE8E8)))));
            t0 = (t0 + 0x8);
            if ((int)0x8 <= (int)t1) {
                break;
            }
        }
    }
    return (ADXT_Stop((*(int *)0x8C2CE980)));
}

int FUN_8c0bd940(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t3;
    register int t4;
    register int t7;
    register int t26;
    register int t28;
    register int t29;
    register int t32;
    register int t39;
    register int t41;

    t0 = *(int *)((a5 + 0x0));
    if (((*(int *)((t0 + 0x0))) & 0x10) != 0) {
        t3 = *(int *)((a5 + 0x8));
        t4 = *(int *)((a5 + 0x4));
        t7 = *(int *)((t0 + 0x8));
        FUN_8c105454((((int)stk + 0) + 0xC), ((((t4 << 1) + t4) << 1) + t7), ((((t3 << 1) + t3) << 1) + t7), ((((struct oC_float *)(a5))->v)));
    } else {
        if (((*(int *)((a4 + 0x0))) & 0x2) == 0) {
            FUN_8c27a468((((int)stk + 0) + 0xC), (a4 + 0x14), 0x3);
        } else {
            *(unsigned int *)(((int)stk + 20)) = 0x0;
            *(unsigned int *)(((int)stk + 16)) = 0x0;
            *(unsigned int *)(((int)stk + 12)) = 0x0;
        }
    }
    t26 = *(int *)((a6 + 0x0));
    if (((*(int *)((t26 + 0x0))) & 0x10) != 0) {
        t28 = *(int *)((a6 + 0x8));
        t29 = *(int *)((a6 + 0x4));
        t32 = *(int *)((t26 + 0x8));
        FUN_8c105454(((int)stk + 0), ((((t29 << 1) + t29) << 1) + t32), ((((t28 << 1) + t28) << 1) + t32), ((((struct oC_float *)(a6))->v)));
        t39 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + (*(int *)(((int)stk + 0))));
        t41 = *(int *)(((int)stk + 8));
        *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + t39);
        *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 20))) + t41);
    }
    return (FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0));
}

int FUN_8c0c1ebc(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6)
{
    int t0;

    t0 = FUN_8c0c249c(a7);
    if ((t0 != 2) && (t0 != 4)) {
        *(unsigned short *)((a4 + 0x0)) = 0x0;
    } else {
        *(unsigned short *)((a4 + 0x0)) = 0x1;
    }
    *(unsigned short *)((a4 + 0x2)) = 0x2580;
    (((struct o4_float *)(a4))->v) = (float)a5;
    (((struct o8_float *)(a4))->v) = (float)a6;
    (((struct oC_float *)(a4))->v) = (((((struct o8_float *)((*(int *)0x8C1CF408)))->v)) * f5);
    (((struct o10_float *)(a4))->v) = (((((struct oC_float *)((*(int *)0x8C1CF408)))->v)) * f6);
    *(unsigned short *)((a4 + 0x14)) = 0x0;
    *(unsigned short *)((a4 + 0x16)) = 0x0;
    (((struct o1C_float *)(a4))->v) = 0.5f;
    (((struct o18_float *)(a4))->v) = 0.5f;
    *(unsigned int *)((a4 + 0x20)) = a8;
    *(unsigned int *)((a4 + 0x24)) = a8;
    *(unsigned int *)((a4 + 0x28)) = a8;
    *(unsigned int *)((a4 + 0x2C)) = a8;
    return (FUN_8c0c2250(a7, (a4 + 0x30), (a4 + 0x34), (a4 + 0x38), (a4 + 0x3C)));
}

int FUN_8c0d77d4(int a4)
{
    int stk[5];
    register int t5;
    register int t6;
    register int t24;
    register int t17;

    if ((signed char)(*(signed char *)0x8C2FE494) == 0) {
        (((struct o0_uint *)0x8C2FE490)->v) = 0x8C1D09D0;
        (((struct o4_uchar *)0x8C2FE490)->v) = 0x1;
    }
    t5 = 0x0;
    t6 = ((((struct o0_int *)0x8C2FE490)->v));
    for (;;) {
        if ((signed char)(*(signed char *)((t6 + 0x0))) == 0) {
            break;
        }
        t6 = (t6 + 0x1);
        t5 = (t5 + 0x1);
    }
    t24 = 0x0;
    if (t5 != 0) {
        FUN_8c0d78a4(a4, ((int)stk + 0), 0xFFFE);
        FUN_8c0d78a4(a4, (((int)stk + 0) + 0x2), (t5 + 0x1));
        *(unsigned int *)(((int)stk + 16)) = (FUN_8c0d7748(a4, ((int)stk + 0), 0x4));
        *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 16)));
        t24 = (*(int *)(((int)stk + 8)));
        if ((int)(*(int *)(((int)stk + 8))) < 0) {
        } else {
            *(unsigned int *)(((int)stk + 12)) = (FUN_8c0d7748(a4, ((((struct o0_int *)0x8C2FE490)->v)), (t5 + 0x1)));
            *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 12)));
            t17 = *(int *)(((int)stk + 4));
            t24 = 0x0;
            if ((int)(*(int *)(((int)stk + 4))) < 0) {
                t24 = t17;
            }
        }
    }
    return t24;
}

int FUN_8c0dcac0(int a4, int a5)
{
    int t2;

    *(unsigned int *)(((a4 + 0x74) + (a5 * 0x1514))) = (buIsReady((*(int *)(((a5 << 2) + 0x8C1D0B90)))));
    t2 = *(int *)(((a4 + 0x74) + (a5 * 0x1514)));
    if (((*(int *)(((a4 + 0x78) + (a5 * 0x1514)))) != t2) && (t2 == 0)) {
        FUN_8c0dd078(((a4 + (a5 * 0x1514)) + 0x7C));
        FUN_8c0dd078(((a4 + (a5 * 0x1514)) + 0x580));
        FUN_8c0dd078(((a4 + (a5 * 0x1514)) + 0xA84));
        *(unsigned char *)(((a4 + 0x148C) + (a5 * 0x1514))) = 0xFFFFFFFF;
        *(unsigned char *)(((a4 + 0x148D) + (a5 * 0x1514))) = 0xFFFFFFFF;
        *(unsigned char *)(((a4 + 0x148E) + (a5 * 0x1514))) = 0xFFFFFFFF;
        *(unsigned char *)(((a4 + 0x1508) + (a5 * 0x1514))) = 0xFFFFFFFF;
        *(unsigned char *)(((a4 + 0x1509) + (a5 * 0x1514))) = 0xFFFFFFFF;
        *(unsigned char *)(((a4 + 0x150A) + (a5 * 0x1514))) = 0xFFFFFFFF;
        *(unsigned char *)(((a4 + 0x1584) + (a5 * 0x1514))) = 0xFFFFFFFF;
        *(unsigned char *)(((a4 + 0x1585) + (a5 * 0x1514))) = 0xFFFFFFFF;
    }
    *(unsigned int *)(((a4 + 0x78) + (a5 * 0x1514))) = (*(int *)(((a4 + 0x74) + (a5 * 0x1514))));
    return (a5 * 0x1514);
}

int FUN_8c0dfab8(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x120);
    if ((t0 & 0x120) == 0) {
        if (((((struct o140_int *)(a4))->v)) != ((((struct o144_int *)(a4))->v))) {
            (((struct o13C_uint *)(a4))->v) = 0x0;
            (((struct o144_uint *)(a4))->v) = ((((struct o140_int *)(a4))->v));
            (((struct o110_uint *)(a4))->v) = 0x0;
        }
        t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o140_int *)(a4))->v)) << 2) + 0x8C1D0D80)))))(a4, 0x140, a6, a7);
        t0 = (((struct o110_int *)(a4))->v);
        if (t0 != 0) {
            t1 = (FUN_8c0bbd78(((((struct oEC_int *)(a4))->v)), ((((struct o114_int *)(a4))->v)), 0x0, ((((struct o10C_int *)(a4))->v)), (t0), ((((struct o120_float *)(a4))->v)), ((((struct o124_float *)(a4))->v)), ((((struct o138_float *)(a4))->v))));
        } else {
            u0 = (((struct o120_float *)(a4))->v);
            u1 = u0;
            if (u0 > 2.14748365e+09f) {
                u1 = (u0 + -4.2949673e+09f);
            }
            t1 = (FUN_8c0be358(((((struct oEC_int *)(a4))->v)), ((((struct o114_int *)(a4))->v)), 0x0, ((((struct o10C_int *)(a4))->v)), (int)u1));
        }
    }
    return t1;
}

int FUN_8c0f5c10(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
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

    t0 = _jtActionGet(0x8A9);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            if (t4 != 0) {
                t5 = (a5 << 2);
                t6 = t2;
                t2 = t4;
                for (;;) {
                    t4 = *(int *)((t2 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t5 = (*(int *)((t4 + 0x24)));
                    if (t5 == 0) {
                        t6 = (*(int *)((t4 + 0x0)));
                        t6 = (t6 << 2);
                        t5 = 0x8C2061FC;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C2061B8;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C206174;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C206130;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C2060EC;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C2060A8;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x0;
                        t7 = t5;
                        t5 = 0x8C20C4B0;
                        t5 = (*(int *)((t6 + t5)));
                        t8 = t5;
                        t5 = 0x8C206064;
                        t5 = (*(int *)((t6 + t5)));
                        t9 = t5;
                        t5 = 0x8C206020;
                        t5 = (*(int *)((t6 + t5)));
                        t10 = t5;
                        t5 = 0x8C206240;
                        t5 = (*(int *)((t5 + 0x0)));
                        t11 = t5;
                        t5 = 0x8C20C470;
                        t5 = (*(int *)((t6 + t5)));
                        t12 = t5;
                        t5 = 0x8C205FDC;
                        t5 = (*(int *)((t6 + t5)));
                        t13 = t5;
                        t5 = 0x8C205F98;
                        t5 = (*(int *)((t6 + t5)));
                        t14 = t5;
                        t5 = 0x8C20C430;
                        t15 = *(int *)((t6 + t5));
                        t5 = 0x8C205F54;
                        t16 = *(int *)((t6 + t5));
                        t5 = 0x8C205F10;
                        t5 = (SetObjCarStop(t0, (*(int *)((t6 + t5))), t16, t15, t14, t13, t12, t11, t10, t9, t8, t7));
                        *(unsigned int *)((t4 + 0x24)) = t5;
                    } else {
                        t4 = t6;
                    }
                    t2 = (t2 + 0x4);
                    t6 = t4;
                }
                t0 = t5;
            } else {
                t0 = (a5 << 2);
            }
            t3 = t0;
        }
        t1 = t3;
    }
    return t1;
}
