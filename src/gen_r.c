/* Straight-line functions with calls and guards (batch gen_r): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o104_int { char p[0x104]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1AC_float { char p[0x1AC]; float v; };
struct o1B0_float { char p[0x1B0]; float v; };
struct o1B4_float { char p[0x1B4]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o240_int { char p[0x240]; int v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o290_int { char p[0x290]; int v; };
struct o290_uint { char p[0x290]; unsigned int v; };
struct o2CC_float { char p[0x2CC]; float v; };
struct o308_float { char p[0x308]; float v; };
struct o30C_uint { char p[0x30C]; unsigned int v; };
struct o3C0_uint { char p[0x3C0]; unsigned int v; };
struct o3C4_float { char p[0x3C4]; float v; };
struct o3D4_int { char p[0x3D4]; int v; };
struct o3D8_int { char p[0x3D8]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C8_int { char p[0x5C8]; int v; };
struct o5C8_uint { char p[0x5C8]; unsigned int v; };
struct o5CC_int { char p[0x5CC]; int v; };
struct o5CC_uint { char p[0x5CC]; unsigned int v; };
struct o5D0_float { char p[0x5D0]; float v; };
struct o5D4_float { char p[0x5D4]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uchar { char p[0x7C]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o94_int { char p[0x94]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oA914_uint { char p[0xA914]; unsigned int v; };
struct oA918_uint { char p[0xA918]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int ADXB_Destroy(int);
int ADXCRS_Lock(int);
int ADXCRS_Unlock(void);
int ADXT_StopWithoutLsc(int);
int FUN_8c01af64(int, int, int);
int FUN_8c020fb8(int);
int FUN_8c02beb4(int);
int FUN_8c030e0c(int, int);
int FUN_8c030f64(int, int);
int FUN_8c031098(int, int);
int FUN_8c039154(int, int);
int FUN_8c039244(int, int);
int FUN_8c039418(int, int);
int FUN_8c04fba8(void);
int FUN_8c05b53c(int);
int FUN_8c05b69c(int, int, int);
int FUN_8c065b4c(int);
int FUN_8c065c44(void);
int FUN_8c065eb8(int);
int FUN_8c06bf04(int, int);
int FUN_8c06dbb0(void);
int FUN_8c06fc40(int, int, int, int, float, float, float, float, float, float, float, float);
int FUN_8c09de18(int);
int FUN_8c0b81fc(int, int, int, int);
int FUN_8c0b843c(void);
int FUN_8c0b8618(void);
int FUN_8c0b8878(void);
int FUN_8c0b8a50(void);
int FUN_8c0b8a9c(int, int, int, int);
int FUN_8c0b8c9c(void);
int FUN_8c0b8e58(void);
int FUN_8c0d5e10(int);
int FUN_8c0de448(int);
int FUN_8c0ebd0c(int);
int FUN_8c0f5708(int);
int FUN_8c0f57e4(int);
int FUN_8c0f58c0(int);
int FUN_8c0f5998(int);
int FUN_8c0f5bc8(int, int);
int FUN_8c0f5d74(int, int);
int FUN_8c0f5f98(int, int);
float FUN_8c104fbc(int, int);
int FUN_8c2254d4(int, int, int, int, float, float, float, float, float, float);
float FUN_8c272f90(int);
float FUN_8c274194(int, int);
float FUN_8c27f3ec(int);
int FUN_8c27fb50(int, int);
int FUN_8c28ca7c(int);
int FUN_8c297550(int);
int FUN_8c297568(int);
int FUN_8c298962(int, int, int);
int FUN_8c299c96(int, ...);
int FUN_8c29dde0(int);
int FUN_8c2a4f34(int, int);
int ModelObject_DrawFrame(int, int, float);
int _jtActionGet(int);
int _jtActionGetFreeID(int, int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int adxf_AllocAdxFs(void);
int buExitForce(void);
int buInit(int, int, int, int);
int buIsReady(int);
int jtMotionSetLightVector(int, float);
int memset(int, int, int);
int njCalcVector(int, int, int);
int njControl3D(int);
int sdHostCmdSet(int);
int sdSysErrTrap(int, int);
int syG2DmaResume(int);
int syG2DmaSuspend(int);
int syMalloc(int);
int thunk_FUN_8c0fcff0(int, float, float);
int vmsfs_c_getstate(int);
int vmsfs_fsetparam(int, int, int);
int vmsio_ismount(int);
int kmuiChkModifierSetting(int a4, int a5, int a6);
int FUN_8c01386c(int a4, int a5, int a6);
int FUN_8c01af24(int a4, int a5);
int FUN_8c0210ac(void);
int FUN_8c0210ec(void);
int FUN_8c02bee8(void);
int BupInit(void);
float FUN_8c03fe0c(int a4, int a5);
int FUN_8c043a64(int a4);
int FUN_8c051c7c(int a4, int a5);
int FUN_8c05b3fc(int a4, int a5);
int FUN_8c05b4f4(int a4);
int FUN_8c072104(int a4);
int FUN_8c07d2a8(int a4);
int FUN_8c09d750(int a4);
int FUN_8c065f24(int a4);
int FUN_8c09dbb8(int a4, float f4);
int FUN_8c0a4bec(int a4);
int jtZeroMemory(int a4, int a5, int a6);
int FUN_8c0b7334(int a4, int a5, int a6, int a7);
int jtStageGetStageObjectID(int a4, int a5);
int FUN_8c0c5808(int a4, int a5, int a6);
float FUN_8c0ca748(int a4);
int FUN_8c0cc8f8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0cc934(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0cfed4(int a4, int a5);
int FUN_8c0dd24c(int a4);
int kmiErrorISR04(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9);
int FUN_8c0f56b8(int a4);
int kmiBGPlanePutColor(int a4, int a5, int a6);
int njInitCamera(int a4);
int _pd_peripheral_error(int a4, int a5, int a6);
int syG2DmaResumeAll(void);
int syG2DmaSuspendAll(void);
int buExit(void);
int buSetFileParam(int a4, int a5, int a6);
int FUN_8c297862(int a4);
int FUN_8c299470(int a4);
int ADXB_CopyExtraBufSte(int a4, int a5, int a6, int a7);
void ADXSJD_Destroy(int a4);
int sdSndClearFxPrg(void);
int sdSndMemReadSint8(int a4, int a5);
int FUN_8c2a4f84(int a4, int a5);
int FUN_8c01727c(int a4);
int FUN_8c01a914(int a4);
float FUN_8c020298(int a4, int a5, float f4);
int _SetMessageAction(int a4);
int FUN_8c03c4c8(void);
int FUN_8c030c1c(int a4);
int FUN_8c03e63c(int a4, int a5);
int FUN_8c038f64(int a4);
int FUN_8c0412b4(void);
int FUN_8c043a18(int a4);
int FUN_8c04e340(int a4, int a5);
int FUN_8c04f9a4(int a4, int a5);
int FUN_8c05e0d4(int a4, int a5);
int FUN_8c05ea60(int a4);
int FUN_8c075990(int a4);
float FUN_8c092da4(int a4);
void FUN_8c09de4c(int a4);
int FUN_8c0b0c30(void);
int FUN_8c09db40(int a4, int a5);
int FUN_8c0b4484(int a4, int a5, int a6, int a7);
int FUN_8c0c89b0(int a4);
int SceneObject_DrawSceneFrame(int a4, int a5, float f4);
int FUN_8c0d13f0(int a4, int a5);
int FUN_8c0d7748(int a4, int a5, int a6, int a7);
int FUN_8c0d5e7c(int a4);
int FUN_8c0ea900(int a4);
int FUN_8c0ed71c(int a4);
int FUN_8c0f5630(int a4);
int njInitTexture(int a4, int a5);
int syG2AicaFifoWaitEmpty(void);
int set_fat(int a4, int a5, int a6, int a7);
int vmsfs_ismount(int a4);
int ADXB_CheckAu(int a4);
int adxf_CreateAdxFs(void);
int FUN_8c29aca8(int a4, int a5);
int ADXT_Stop(int a4, int a5, int a6, int a7);
int FUN_8c29dc6e(int a4);
void kmytex_FBFreeEntry(int a4);

int kmuiChkModifierSetting(int a4, int a5, int a6)
{
    register int t0;
    int t2;

    t0 = *(int *)((a4 + (a5 << 2)));
    if (((*(int *)((t0 + 0x4))) == 1) && ((t2 = (((struct oA0_int *)(t0))->v), t2 != 0) && ((t2 != 0) && ((t2 != 0) && ((t2 != 0x20000000) && (t2 != 0x40000000)))))) {
        *(unsigned int *)((a6 + 0x0)) = (a5 + 0x1);
        return 0xF;
    }
    return 0x0;
}

int FUN_8c01386c(int a4, int a5, int a6)
{
    register int t7;
    register int t9;
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;

    if (a6 == 0) {
        return 0x0;
    }
    t7 = a4;
    t9 = a5;
    if ((unsigned int)0x0 < (unsigned int)a6) {
        t0 = a4;
        t1 = 0x0;
        t2 = a5;
        for (;;) {
            t3 = *(signed char *)((t2 + 0x0));
            t2 = (t2 + 0x1);
            t4 = *(signed char *)((t0 + 0x0));
            t0 = (t0 + 0x1);
            if ((t4 == t3) && (t1 = (t1 + 0x1), (unsigned int)t1 < (unsigned int)a6)) continue;
            break;
        }
        t7 = t0;
        t9 = t2;
    }
    return ((unsigned char)(*(signed char *)(((t7 - 1) + 0x0))) - (unsigned char)(*(signed char *)(((t9 - 1) + 0x0))));
}

int FUN_8c01af24(int a4, int a5)
{
    register int t0;
    register int t2;
    register int t5;

    t0 = *(int *)((a4 + 0x0));
    t2 = _jtActionGet((*(int *)((a4 + 0x14))));
    t5 = t2;
    if (t2 != 0) {
        FUN_8c01af64(t2, t0, a5);
        t5 = (FUN_8c06bf04(t2, 0x1));
    }
    return t5;
}

int FUN_8c0210ac(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x217);
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGet(0x6);
        t1 = (FUN_8c020fb8(t0));
    }
    (((struct o74_float *)(t1))->v) = 1.0f;
    (((struct o7C_uchar *)(t1))->v) = 0x1;
    return 0x7C;
}

int FUN_8c0210ec(void)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x217);
    t1 = t0;
    if (t0 == 0) {
        t0 = _jtActionGet(0x6);
        t1 = (FUN_8c020fb8(t0));
    }
    (((struct o74_float *)(t1))->v) = 0.0f;
    (((struct o7C_uchar *)(t1))->v) = 0x0;
    return 0x7C;
}

int FUN_8c02bee8(void)
{
    (((struct o0_uint *)0x8C110724)->v) = 0x3;
    FUN_8c02beb4(0x0);
    (((struct o10_uint *)0x8C110724)->v) = 0x0;
    FUN_8c02beb4(0x1);
    (((struct o14_uint *)0x8C110724)->v) = 0x0;
    FUN_8c02beb4(0x2);
    (((struct o18_uint *)0x8C110724)->v) = 0x0;
    (((struct o1C_uint *)0x8C110724)->v) = 0x0;
    return 0x0;
}

int BupInit(void)
{
    if ((*(int *)0x8C2C4B38) == 0) {
        *(unsigned int *)0x8C2C4B38 = (syMalloc(0x10000));
    }
    memset(0x8C2C4B3C, 0x0, 0x260);
    return (buInit(0xF, 0xFF, (*(int *)0x8C2C4B38), 0x8C02CE44));
}

float FUN_8c03fe0c(int a4, int a5)
{
    register float u14;
    int t2;
    register float u8;

    if ((int)((((struct o5C8_int *)(a4))->v)) > 0) {
        if ((a5 == 0) && (t2 = (((struct o5CC_int *)(a4))->v), t2 != 0x9E)) {
        } else {
            (((struct o5CC_uint *)(a4))->v) = 0x0;
            (((struct o5C8_uint *)(a4))->v) = 0x0;
            (((struct o5D0_float *)(a4))->v) = 0.0f;
            (((struct o5D4_float *)(a4))->v) = 0.0f;
            u8 = 0.0f;
        }
        u14 = u8;
    }
    return u14;
}

int FUN_8c043a64(int a4)
{
    register int t0;
    register int t3;

    t0 = _jtActionGetFreeID(0x127, 0x1B9);
    t3 = t0;
    if ((int)t0 >= 0) {
        t3 = (_jtActionSet(a4, 0x8C0473EC, 0x8C04763C, 0x8C047394, 0x0, 0x80, (t0), 0x0));
    }
    return t3;
}

int FUN_8c051c7c(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)(((a5 << 2) + 0x8C183D60));
    t1 = (((struct o8C_int *)(a4))->v);
    t2 = *(int *)((t1 + 0x8));
    if (t2 == 0) {
        return t1;
    }
    t3 = t1;
    t1 = t2;
    t2 = t0;
    for (;;) {
        t0 = *(int *)((t1 + 0x0));
        if (t0 != 0) {
            t3 = (*(int *)((t2 + 0x0)));
            if (t3 == 0) {
                break;
            }
            t3 = (*(int *)((t3 + 0x4)));
            *(unsigned int *)((t0 + 0x4)) = t3;
            t3 = (*(int *)((t2 + 0x0)));
            t0 = *(int *)((t1 + 0x0));
            t2 = (t2 + 0x8);
            t3 = (*(int *)((t3 + 0x0)));
            t1 = (t1 + 0x8);
            *(unsigned int *)((t0 + 0x0)) = t3;
            continue;
        }
        break;
    }
    return t3;
}

int FUN_8c05b3fc(int a4, int a5)
{
    register int t7;

    if (((((struct o1CC_int *)(a4))->v)) != 0) {
        t7 = (FUN_8c05b69c(a4, (*(int *)((((((struct o3D8_int *)(a4))->v)) + (a5 << 2)))), 0x2));
    } else {
        t7 = (FUN_8c05b69c(a4, (*(int *)((((((struct o3D4_int *)(a4))->v)) + (a5 << 2)))), 0x2));
    }
    return t7;
}

int FUN_8c05b4f4(int a4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AFEA0;
    t1 = t0;
    if (t0 == 0) {
        t0 = 0x2000;
        if ((((((struct o74_int *)(a4))->v)) & 0x2000) == 0) {
            (((struct o3C0_uint *)(a4))->v) = 0x0;
            (((struct o3C4_float *)(a4))->v) = 0.0f;
            t0 = (FUN_8c05b53c(a4));
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c072104(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o78_int *)(a4))->v);
    (((struct o78_uint *)(a4))->v) = (t0 + 0x1);
    t1 = (((struct o5C_int *)(((((struct o7C_int *)(a4))->v))))->v);
    t2 = t1;
    if ((unsigned int)(t0 + 0x1) > (unsigned int)t1) {
        (((struct o70_uint *)(a4))->v) = 0x3;
        t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
        t1 = *(int *)((t0 + 0x3C));
        *(unsigned int *)((t0 + 0x3C)) = (t1 & 0xFFFFDFFF);
        t2 = (t1 & 0xFFFFDFFF);
    }
    return t2;
}

int FUN_8c07d2a8(int a4)
{
    register int t1;

    t1 = (FUN_8c06dbb0());
    (((struct oA4_uint *)((_jtActionSet(a4, 0x8C07D398, 0x8C07D40C, 0x8C07D2FC, 0x8C07D370, 0xA8, t1, 0x0))))->v) = a4;
    return 0xA4;
}

int FUN_8c09d750(int a4)
{
    register int t1;

    t1 = _jtActionGet((*(int *)0x8C2C7990));
    (((struct o78_uint *)(t1))->v) = (*(int *)((((((struct o74_int *)(t1))->v)) + (a4 << 2))));
    (((struct o70_float *)(t1))->v) = 0.0f;
    (((struct o6C_uint *)(t1))->v) = 0x2;
    return 0x6C;
}

int FUN_8c065f24(int a4)
{
    (((struct o290_uint *)(a4))->v) = 0x0;
    (((struct o2CC_float *)(a4))->v) = (*(float *)((((((((struct o290_int *)(a4))->v)) << 2) + 0x8C1B5420) + 0x0)));
    FUN_8c065b4c(a4);
    FUN_8c065eb8(a4);
    return (FUN_8c065c44());
}

int FUN_8c09dbb8(int a4, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = *(int *)((a4 + 0x0));
    if (t0 != 0) {
        t1 = 0x1;
        if (t0 != 0) {
            t2 = t0;
            t0 = a4;
            for (;;) {
                t3 = FUN_8c09de18(t2);
                if (t3 == 0) {
                    break;
                }
                t0 = (t0 + 0x4);
                t2 = (*(int *)((t0 + 0x0)));
                if (t2 == 0) {
                    return 0x1;
                }
            }
            t1 = 0x0;
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0a4bec(int a4)
{
    register int t0;
    register int t7;
    register int t5;

    t0 = (((struct o6C_int *)(a4))->v);
    t7 = (int)((unsigned int)((int)((unsigned int)t5 - (unsigned int)t5)) - ((((FUN_8c274194((t0 + 0x6C), (((((struct oF4_int *)(t0))->v)) + 0xB8))) > ((((struct o40_float *)(((((struct o7C_int *)(a4))->v))))->v)))) ? 1u : 0u));
    return (t7 + 0x1);
}

int jtZeroMemory(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if ((unsigned int)a5 > (unsigned int)0x0) {
        if ((unsigned int)a5 > (unsigned int)0x2) {
            t0 = 0x0;
            t1 = a4;
            for (;;) {
                *(unsigned char *)((t1 + 0x0)) = 0x0;
                t0 = (t0 + 0x2);
                *(unsigned char *)((t1 + 0x1)) = 0x0;
                t1 = (t1 + 0x2);
                if ((unsigned int)(a5 - 2) <= (unsigned int)t0) {
                    break;
                }
            }
            t2 = t0;
            t0 = t1;
            for (;;) {
                if ((unsigned int)a5 <= (unsigned int)t2) {
                    break;
                }
                *(unsigned char *)((t0 + 0x0)) = 0x0;
                t2 = (t2 + 0x1);
                t0 = (t0 + 0x1);
            }
            t0 = 0x0;
        } else {
            t1 = 0x2;
            t2 = 0x0;
            t3 = a4;
            for (;;) {
                if ((unsigned int)a5 <= (unsigned int)t2) {
                    break;
                }
                t1 = 0x0;
                *(unsigned char *)((t3 + 0x0)) = t1;
                t2 = (t2 + 0x1);
                t3 = (t3 + 0x1);
            }
            t0 = t1;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0b7334(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (a4 == 0) {
        for (;;) {
        }
    }
    if (a5 != 0) {
        *(unsigned int *)((a5 + 0x0)) = 0x0;
    }
    t2 = FUN_8c0b8a9c(a4, a5, a6, a7);
    *(unsigned int *)((t2 + 0x0)) = a4;
    *(unsigned int *)((t2 + 0x4)) = a5;
    *(unsigned int *)((t2 + 0x8)) = a6;
    return t2;
}

int jtStageGetStageObjectID(int a4, int a5)
{
    register int t1;
    register int t0;
    int t2;

    t1 = (a4 - 1181);
    for (;;) {
        if (((unsigned int)(a5 - 1181) >= (unsigned int)t1) && (t2 = *(signed char *)((t1 + 0x8C2FC4D8)), t0 = t2, t0 = (signed char)t0, t0 != 0)) {
            t1 = (t1 + 0x1);
            continue;
        }
        break;
    }
    if ((unsigned int)(a5 - 1181) >= (unsigned int)t1) {
        *(unsigned char *)((t1 + 0x8C2FC4D8)) = 0x1;
        return (0x49D + t1);
    }
    return 0xFFFFFFFF;
}

int FUN_8c0c5808(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = *(int *)0x8C2E523C;
        t1 = *(int *)((a4 + 0x4));
        *(unsigned int *)((((((t0 << 1) + t0) << 2) + 0x8C2E5240) + 0x0)) = (*(int *)((a4 + 0x0)));
        *(unsigned int *)((((((t0 << 1) + t0) << 2) + 0x8C2E5240) + 0x4)) = t1;
        *(unsigned int *)((((((t0 << 1) + t0) << 2) + 0x8C2E5240) + 0x8)) = (*(int *)((a4 + 0x8)));
        t0 = *(int *)0x8C2E523C;
        *(unsigned int *)0x8C2E523C = (t0 + 0x1);
        if ((unsigned int)(t0 + 0x1) >= (unsigned int)0x32) {
            for (;;) {
            }
        }
        t0 = 0x32;
    }
    return t0;
}

float FUN_8c0ca748(int a4)
{
    register int t0;
    register float t3;

    t0 = *(int *)((a4 + 0x1C));
    (((struct o0_float *)0x8C2FCA28)->v) = (1.0f / (FUN_8c272f90((int)((float)(t0 >> 1) * 1.20000005f))));
    t3 = FUN_8c27f3ec((int)((float)(t0 >> 1) * 1.20000005f));
    (((struct o4_float *)0x8C2FCA28)->v) = t3;
    return t3;
}

int FUN_8c0cc8f8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t3;

    t1 = 0x0;
    for (;;) {
        if ((unsigned char)(*(signed char *)((t1 + 0x8C2FCAC0))) == 1) {
            t3 = FUN_8c06fc40(t1, a5, a6, a7, f4, f5, f6, f7, f8, f9, f10, f11);
            if (t3 == 0) {
                break;
            }
            *(unsigned char *)((t1 + 0x8C2FCAC0)) = (0x0);
            t1 = (t1 + 0x1);
            if ((int)0x17 <= (int)t1) {
                return 0x1;
            }
            continue;
        }
        t1 = (t1 + 0x1);
        if ((int)0x17 <= (int)t1) {
            return 0x1;
        }
    }
    return 0x0;
}

int FUN_8c0cc934(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t1;
    register int t3;

    t1 = 0x0;
    for (;;) {
        if ((unsigned char)(*(signed char *)((t1 + 0x8C2FCAD7))) == 1) {
            t3 = FUN_8c06fc40(t1, a5, a6, a7, f4, f5, f6, f7, f8, f9, f10, f11);
            if (t3 == 0) {
                break;
            }
            *(unsigned char *)((t1 + 0x8C2FCAD7)) = (0x0);
            t1 = (t1 + 0x1);
            if ((int)0x17 <= (int)t1) {
                return 0x1;
            }
            continue;
        }
        t1 = (t1 + 0x1);
        if ((int)0x17 <= (int)t1) {
            return 0x1;
        }
    }
    return 0x0;
}

int FUN_8c0cfed4(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = FUN_8c04fba8();
    t1 = _jtActionGet(t0);
    return (_jtSndActSeSet(0x7, t1, 0x0, a4, a5, 0xFFFFFFFF));
}

int FUN_8c0dd24c(int a4)
{
    register int t0;
    register int t4;

    t0 = buIsReady(a4);
    t4 = 0x0;
    if (t0 != 0) {
        (((struct oA914_uint *)((*(int *)0x8C2FE780)))->v) = a4;
        (((struct o6C_uint *)((*(int *)0x8C2FE780)))->v) = 0x3;
        (((struct oA918_uint *)((*(int *)0x8C2FE780)))->v) = 0x0;
        t4 = 0x1;
    }
    return t4;
}

int kmiErrorISR04(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9)
{
    *(volatile unsigned int *)0xA05F6908 = 0x4;
    (((struct oC_uint *)0x8C32F9F8)->v) = (((((struct oC_int *)0x8C32F9F8)->v)) + 0x1);
    *(unsigned int *)((((*(int *)0x8C32F840) << 2) + 0x8C32F828)) = 0xFFFFFFFD;
    if ((*(int *)0x8C32F988) == 1) {
        (((struct o0_uint *)0x8C32F9F8)->v) = (((((struct o0_int *)0x8C32F9F8)->v)) + 0x1);
        FUN_8c2254d4(0x0, a5, a6, a7, f4, f5, f6, f7, f8, f9);
    }
    return 0x0;
}

int FUN_8c0f56b8(int a4)
{
    njControl3D(0x400);
    FUN_8c0f5708(a4);
    FUN_8c0f57e4(a4);
    FUN_8c0f58c0(a4);
    njControl3D(0x2000);
    return (FUN_8c0f5998(a4));
}

int kmiBGPlanePutColor(int a4, int a5, int a6)
{
    register int t9;
    register int t0;
    register int t3;

    t9 = a5;
    if ((0x2000000 & a4) != 0) {
        t0 = (a5 << 2);
        t9 = (a5 + 0x1);
        t3 = a6;
        if ((a4 & 0x400000) != 0) {
        } else {
            *(unsigned int *)(((a5 << 2) + 0x8C32F580)) = (0xFFFF0000 & a6);
            t0 = ((a5 + 0x1) << 2);
            t9 = ((a5 + 0x1) + 0x1);
            t3 = ((unsigned short)a6 << 16);
        }
        *(unsigned int *)((t0 + 0x8C32F580)) = t3;
    }
    return t9;
}

int njInitCamera(int a4)
{
    *(float *)((((a4 + 0x40) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((a4 + 0x40) - 0x4) - 0x4) + 0x0)) = 1.0f;
    *(float *)((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 1.0f;
    *(float *)((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = -60000.0f;
    *(float *)(((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = -1.0f;
    *(unsigned int *)((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0x2AAA;
    *(unsigned int *)(((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0x0;
    *(float *)((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = -1.0f;
    *(float *)(((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    *(float *)(((((((((((((((((((a4 + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0.0f;
    return 0x8C2768D8;
}

int _pd_peripheral_error(int a4, int a5, int a6)
{
    register int t0;

    t0 = *(signed char *)((a6 + 0x4));
    if ((unsigned char)t0 != 0xFC) {
        if (((unsigned char)t0 != 0xFF) && (((unsigned char)t0 != 8) && (((unsigned char)t0 != 5) && (((unsigned char)t0 != 6) && ((unsigned char)t0 != 0))))) {
            return 0xFF000000;
        }
        return 0x0;
    }
    return 0xFF0000FC;
}

int syG2DmaResumeAll(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        syG2DmaResume((((*(int *)0x8C2AF408) + 0x4) + t0));
        t0 = (t0 + 0x34);
        if ((unsigned int)t0 >= (unsigned int)0xD0) {
            break;
        }
    }
    *(unsigned int *)0x8C33CFC4 = 0x0;
    return 0x0;
}

int syG2DmaSuspendAll(void)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        syG2DmaSuspend((((*(int *)0x8C2AF408) + 0x4) + t0));
        t0 = (t0 + 0x34);
        if ((unsigned int)t0 >= (unsigned int)0xD0) {
            break;
        }
    }
    *(unsigned int *)0x8C33CFC4 = 0x1;
    return 0x0;
}

int buExit(void)
{
    register int t0;
    register int t1;

    t0 = 0x0;
    for (;;) {
        t1 = vmsfs_c_getstate(t0);
        if (t1 != 0) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x8) {
            return buExitForce();
        }
    }
    return 0xFFFFFFFF;
}

int buSetFileParam(int a4, int a5, int a6)
{
    int stk[3];
    register int t2;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = a5;
    *(unsigned char *)(((int)stk + 8)) = a6;
    t2 = vmsfs_c_getstate((*(int *)(((*(int *)(((int)stk + 0))) + 0x28))));
    if (t2 != 0) {
        return 0xFFFFFFFF;
    }
    return vmsfs_fsetparam((*(int *)(((int)stk + 0))), (*(short *)(((int)stk + 4))), (*(signed char *)(((int)stk + 8))));
}

int FUN_8c297862(int a4)
{
    register int t0;

    t0 = FUN_8c01386c(a4, 0x8C2A7D38, 0x4);
    if (t0 == 0) {
        t0 = FUN_8c01386c((a4 + 0x8), 0x8C2A7D40, 0x4);
        if (t0 == 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c299470(int a4)
{
    register int t0;

    t0 = FUN_8c01386c(a4, 0x8C2A7D60, 0x4);
    if (t0 == 0) {
        t0 = FUN_8c01386c((a4 + 0x8), 0x8C2A7D70, 0x4);
        if (t0 == 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int ADXB_CopyExtraBufSte(int a4, int a5, int a6, int a7)
{
    FUN_8c298962(a4, ((a5 << 1) + a4), a7);
    return FUN_8c298962(((a6 << 1) + a4), (((a5 + a6) << 1) + a4), a7);
}

void ADXSJD_Destroy(int a4)
{
    register int t6;

    if (a4 != 0) {
        if ((*(int *)((a4 + 0x4))) != 0) {
            ADXB_Destroy((*(int *)((a4 + 0x4))));
        } else {
            t6 = a4;
        }
        ADXCRS_Lock(t6);
        memset(a4, 0x0, 0x9C);
        ADXCRS_Unlock();
    return;
    }
}

int sdSndClearFxPrg(void)
{
    register int t3;

    t3 = 0xD000001;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        *(unsigned int *)0x8C35C7A8 = 0x85;
        t3 = (sdHostCmdSet(0x8C35C7A8));
    }
    if (t3 != 0) {
        sdSysErrTrap(0x8C2A4AC4, t3);
    }
    return t3;
}

int sdSndMemReadSint8(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((int)a4 < (int)0x200000) {
        *(unsigned int *)(((int)stk + 4)) = (0x3 & a4);
        FUN_8c2a4f34((a4 & 0xFFFFFFFC), (((int)stk + 0) + 0x8));
        *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(signed char *)((((((int)stk + 0) + 0x8) + (*(int *)(((int)stk + 4)))) + 0x0)));
    }
    return 0x0;
}

int FUN_8c2a4f84(int a4, int a5)
{
    int stk[3];

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((int)a4 < (int)0x200000) {
        *(unsigned int *)(((int)stk + 4)) = (0x3 & a4);
        FUN_8c2a4f34((a4 & 0xFFFFFFFC), (((int)stk + 0) + 0x8));
        *(unsigned char *)(((*(int *)(((int)stk + 0))) + 0x0)) = (*(signed char *)((((((int)stk + 0) + 0x8) + (*(int *)(((int)stk + 4)))) + 0x0)));
    }
    return 0x0;
}

int FUN_8c01727c(int a4)
{
    int t1;

    if (((*(int *)0x8C2C477C) == 0) && (t1 = (((struct o6C_int *)(a4))->v), t1 == 0)) {
        (((struct o6C_uint *)(a4))->v) = 0x8C2C4778;
        (((struct o80_uint *)(a4))->v) = 0x2;
        *(unsigned int *)0x8C2C477C = 0x1;
        return 0x1;
    }
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x1;
    return 0x0;
}

int FUN_8c01a914(int a4)
{
    if (!(((((struct o1AC_float *)(a4))->v)) > 0.0500000007f)) {
        if (!(((((struct o1B0_float *)(a4))->v)) > 0.5f)) {
            if (((((struct o1B4_float *)(a4))->v)) > 0.5f) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x1;
    }
    return 0x0;
}

float FUN_8c020298(int a4, int a5, float f4)
{
    register float u0;
    register float u1;

    u0 = *(float *)((a4 + 0x0));
    *(float *)((a4 + 0x0)) = (((((*(float *)((a5 + 0x0))) - u0) * f4)) + u0);
    u0 = (((struct o4_float *)(a4))->v);
    (((struct o4_float *)(a4))->v) = ((((((((struct o4_float *)(a5))->v)) - u0) * f4)) + u0);
    u0 = (((struct o8_float *)(a4))->v);
    u1 = ((((((struct o8_float *)(a5))->v)) - u0) * f4);
    (((struct o8_float *)(a4))->v) = (u1 + u0);
    return (u1 + u0);
}

int _SetMessageAction(int a4)
{
    register int t1;

    t1 = (_jtActionGetFreeID(0x22D, 0x231));
    return (_jtActionSet(a4, 0x8C02D04C, 0x8C02D120, 0x8C02CFC4, 0x8C02D1B0, 0x298, t1, 0x20));
}

int FUN_8c03c4c8(void)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = *(int *)0x8C2C5540;
    t1 = t0;
    if (t0 != 0) {
        t0 = 0x0;
        t2 = 0x0;
        for (;;) {
            FUN_8c0de448((*(int *)(((*(int *)0x8C2C5540) + t0))));
            t2 = (t2 + 0x1);
            t0 = (t0 + 0x4);
            if ((unsigned int)0x6 <= (unsigned int)t2) {
                break;
            }
        }
        t1 = 0x6;
    }
    return t1;
}

int FUN_8c030c1c(int a4)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        FUN_8c030e0c(a4, t0);
        FUN_8c030f64(a4, t0);
        FUN_8c031098(a4, t0);
        t0 = (t0 + 0x1);
        if ((unsigned int)0x3F <= (unsigned int)t0) {
            break;
        }
    }
    return 0x3F;
}

int FUN_8c03e63c(int a4, int a5)
{
    register int t4;
    register int t8;

    if (a5 != 0) {
        t4 = *(int *)((a5 + 0x24));
        if (t4 != 0) {
            t8 = (((struct o70_int *)(t4))->v);
            if (t8 != 0) {
                if (((((struct o104_int *)(t8))->v)) != 0) {
                    if (((((struct oA4_int *)(t8))->v)) == 0) {
                        *(unsigned int *)((a4 + 0x0)) = (t8 + 0x2C);
                        return ((((struct o70_int *)(t8))->v));
                    }
                    return 0xFFFFFFFF;
                }
                return 0xFFFFFFFF;
            }
            return 0xFFFFFFFF;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}

int FUN_8c038f64(int a4)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        FUN_8c039154(a4, t0);
        FUN_8c039244(a4, t0);
        FUN_8c039418(a4, t0);
        t0 = (t0 + 0x1);
        if ((unsigned int)0x72 <= (unsigned int)t0) {
            break;
        }
    }
    return 0x72;
}

int FUN_8c0412b4(void)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x1A);
    t2 = t0;
    if (t0 != 0) {
        t2 = (_jtActionSet(t0, 0x8C041BF4, 0x8C041D98, 0x8C041BD0, 0x8C041E98, 0xD0, 0x117, 0x0));
    }
    return t2;
}

int FUN_8c043a18(int a4)
{
    register int t0;
    register int t3;

    t0 = _jtActionGetFreeID(0x127, 0x1B9);
    t3 = t0;
    if ((int)t0 >= 0) {
        t3 = (_jtActionSet(a4, 0x8C046D80, 0x0, 0x0, 0x0, 0x88, (t0), 0x0));
    }
    return t3;
}

int FUN_8c04e340(int a4, int a5)
{
    register int t0;

    t0 = _jtActionSet(a4, 0x8C04E3EC, 0x8C04E580, 0x8C04E3B0, 0x8C04EA0C, 0xA4, 0x22, 0x0);
    (((struct o88_uint *)(t0))->v) = a5;
    return t0;
}

int FUN_8c04f9a4(int a4, int a5)
{
    register int t1;

    t1 = (FUN_8c0ebd0c(a5));
    return (_jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, t1, 0x38));
}

int FUN_8c05e0d4(int a4, int a5)
{
    register int t1;
    register int t4;
    register int t5;
    register int t3;

    if (a4 == 0) {
        for (;;) {
        }
    }
    t1 = *(int *)(((*(int *)((a4 + 0xC))) + 0x4));
    t4 = a4;
    for (;;) {
        t5 = *(int *)((t4 + 0x0));
        if (t5 == 82) {
            break;
        }
        *(unsigned int *)((t4 + 0x8)) = a5;
        t3 = (*(int *)((t4 + 0xC)));
        for (;;) {
            if ((*(int *)((t3 + 0x0))) == 0) {
                break;
            }
            *(unsigned int *)((t3 + 0x4)) = ((a5 + ((*(int *)((t3 + 0x4))))) - t1);
            t3 = (t3 + 0x8);
        }
        t4 = (t4 + 0x20);
    }
    return t5;
}

int FUN_8c05ea60(int a4)
{
    register int t0;
    register int t2;

    t0 = (((struct o278_int *)(a4))->v);
    if (t0 != 0) {
        t2 = (((struct o27C_int *)(a4))->v);
        if ((unsigned int)t0 > (unsigned int)t2) {
            (((struct o30C_uint *)(a4))->v) = (t2 + 0x5);
        } else {
            (((struct o30C_uint *)(a4))->v) = 0x4;
        }
    } else {
        (((struct o30C_uint *)(a4))->v) = 0x4;
    }
    (((struct o308_float *)(a4))->v) = 4.80000019f;
    return 0x308;
}

int FUN_8c075990(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct oA8_int *)(a4))->v);
    if ((t0 & 0x4) == 0) {
        t1 = (((struct o240_int *)(a4))->v);
        if (t1 != 0) {
            t2 = t1;
            for (;;) {
                t1 = *(int *)((t2 + 0x4));
                if (t1 == 106) {
                    break;
                }
                t2 = (*(int *)((t2 + 0x10)));
                if (t2 == 0) {
                    return t1;
                }
            }
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x4);
            return 0xA8;
        }
        return 0x240;
    }
    return (t0 & 0x4);
}

float FUN_8c092da4(int a4)
{
    register float t1;

    t1 = FUN_8c104fbc((((((struct o15C_int *)(a4))->v)) + 0x80), (a4 + 0xF0));
    if (0.0f > t1) {
        (((struct oFC_uint *)(a4))->v) = 0x0;
    } else {
        (((struct oFC_uint *)(a4))->v) = 0x1;
    }
    return t1;
}

void FUN_8c09de4c(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0xC));
    if ((t0 & 0x40) != 0) {
        *(volatile int *)0x8C2C78E8;
        return;
    }
    if ((t0 & 0x80) != 0) {
        *(volatile int *)0x8C2C78E4;
        return;
    }
    if ((t0 & 0x100) == 0) {
        for (;;) {
        }
    }
    *(volatile int *)0x8C2C78E0;
}

int FUN_8c0b0c30(void)
{
    register int t5;
    register int t1;

    t5 = 0x0;
    if ((unsigned char)(*(signed char *)0x8C110691) == 1) {
    } else {
        t1 = _jtActionGet(0x9FB);
        t5 = 0x0;
        if (t1 == 0) {
        } else {
            (((struct o6C_uint *)(t1))->v) = 0x5;
            t5 = 0x1;
        }
    }
    return t5;
}

int FUN_8c09db40(int a4, int a5)
{
    int stk[3];
    register int t8;
    register int t1;

    t8 = 0x0;
    if (a4 == 0) {
    } else {
        t1 = *(int *)((a4 + 0x4));
        t8 = 0x0;
        if (t1 == 0) {
        } else {
            njCalcVector(0x0, t1, ((int)stk + 0));
            jtMotionSetLightVector(((int)stk + 0), 500.0f);
            t8 = 0x1;
        }
    }
    return t8;
}

int FUN_8c0b4484(int a4, int a5, int a6, int a7)
{
    FUN_8c0b81fc(a4, a5, a6, a7);
    FUN_8c0b843c();
    FUN_8c0b8618();
    FUN_8c0b8878();
    FUN_8c0b8a50();
    FUN_8c0b8c9c();
    return (FUN_8c0b8e58());
}

int FUN_8c0c89b0(int a4)
{

    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_0 = a4;
    v0_1 = (0x8C);
    v0_2 = (0x8C1CF4B0);
    v0_3 = (0x59414C50);
    L_8C0C89D8:;
    v0_4 = *(int *)((v0_2 + 0x0));
    v0_5 = (v0_4);
    if (!((v0_4 != 0))) goto L_8C0C89DE;
    if (((*(int *)((v0_5 + 0x0))) != v0_3)) goto L_8C0C89D6;
    v0_4 = ((*(int *)((v0_5 + 0x8))));
    goto L_8C0C89D0;
    L_8C0C89DE:;
    goto L_8C0C89DE;
    L_8C0C89D0:;
    if (!(((int)(*(int *)((v0_4 + 0x0))) >= 0))) goto L_8C0C89D6;
    if (((*(int *)((v0_4 + 0x0))) != v0_0)) goto L_8C0C89CE;
    return v0_4;
    L_8C0C89D6:;
    v0_2 = ((v0_2 + 0x4));
    goto L_8C0C89D8;
    L_8C0C89CE:;
    v0_4 = ((v0_4 + v0_1));
    goto L_8C0C89D0;
}

int SceneObject_DrawSceneFrame(int a4, int a5, float f4)
{
    int t0;
    register int t1;
    register int t2;

    t0 = *(int *)((a4 + 0x0));
    if ((t0 != 0) && (t0 != 0)) {
        t1 = t0;
        t0 = a4;
        for (;;) {
            t2 = ModelObject_DrawFrame(t1, a5, f4);
            t0 = (t0 + 0x4);
            t1 = (*(int *)((t0 + 0x0)));
            if (t1 == 0) {
                break;
            }
        }
        t0 = t2;
    }
    return t0;
}

int FUN_8c0d13f0(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;

    t0 = *(int *)(((a5 + 0x4) + 0x4));
    t1 = *(int *)(((a5 + 0x4) + 0x0));
    u0 = (float)t0;
    if (0.0f > (float)t0) {
        u0 = ((float)t0 + 4.2949673e+09f);
    }
    t0 = *(int *)(((a5 + 0x4) + 0x8));
    u1 = (float)t0;
    if (0.0f > (float)t0) {
        u1 = ((float)t0 + 4.2949673e+09f);
    }
    return thunk_FUN_8c0fcff0(t1, u0, (u1 / 100.0f));
}

int FUN_8c0d7748(int a4, int a5, int a6, int a7)
{
    register int t4;

    t4 = 0x1;
    if ((*(int *)((a4 + 0x10))) != 0) {
        t4 = (((int (*)(int, int, int, int))((*(int *)((a4 + 0x10)))))(a5, a6, (*(int *)((a4 + 0x14))), a7));
    }
    return t4;
}

int FUN_8c0d5e7c(int a4)
{
    int stk[1];

    FUN_8c0d5e10(a4);
    *(unsigned short *)(((int)stk + 0)) = (FUN_8c0d5e10(a4));
    (((struct o4C_uint *)(a4))->v) = (unsigned short)(unsigned short)(*(short *)(((int)stk + 0)));
    return 0x0;
}

int FUN_8c0ea900(int a4)
{
    register int t1;

    t1 = (jtStageGetStageObjectID(0x69D, 0x79C));
    return (_jtActionSet(a4, 0x8C0EAA08, 0x8C0EADA0, 0x8C0EA958, 0x8C0EAA04, 0xB0, t1, 0x0));
}

int FUN_8c0ed71c(int a4)
{
    register int t1;

    t1 = (jtStageGetStageObjectID(0x69D, 0x79C));
    return (_jtActionSet(a4, 0x8C0ED910, 0x8C0ED94C, 0x8C0ED780, 0x8C0ED8B0, 0xBC, t1, 0x20));
}

int FUN_8c0f5630(int a4)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        FUN_8c0f5f98(a4, t0);
        FUN_8c0f5bc8(a4, t0);
        FUN_8c0f5d74(a4, t0);
        t0 = (t0 + 0x1);
        if ((int)0x47 <= (int)t0) {
            break;
        }
    }
    return 0x47;
}

int njInitTexture(int a4, int a5)
{
    FUN_8c27fb50(a4, a5);
    *(unsigned char *)0x8C32FE98 = 0x0;
    (((struct o0_uint *)0x8C2AF1CC)->v) = 0x2;
    (((struct o4_uint *)0x8C2AF1CC)->v) = 0x0;
    (((struct o0_uint *)0x8C3309FC)->v) = 0x0;
    (((struct o4_uint *)0x8C3309FC)->v) = 0x0;
    (((struct o8_uint *)0x8C3309FC)->v) = 0x0;
    (((struct oC_uint *)0x8C3309FC)->v) = 0x0;
    (((struct o10_uint *)0x8C3309FC)->v) = 0x0;
    (((struct o14_uint *)0x8C3309FC)->v) = 0x0;
    (((struct o18_uint *)0x8C3309FC)->v) = 0x0;
    (((struct o1C_uint *)0x8C3309FC)->v) = 0x0;
    return 0x8C2AF1D0;
}

int syG2AicaFifoWaitEmpty(void)
{
    int stk[1];
    register int t2;

    for (;;) {
        FUN_8c28ca7c(((int)stk + 0));
        if ((*(int *)(((int)stk + 0))) != 1) continue;
        t2 = *(int *)0x8C2AF408;
        (((struct o110_uint *)(t2))->v) = (((((struct o110_int *)(t2))->v)) + 0x1);
        if ((*(int *)(((int)stk + 0))) == 1) {
            break;
        }
    }
    return 0x0;
}

int set_fat(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t5;

    if ((int)a5 <= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x0)))) {
        t3 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x24));
        t5 = *(int *)(((*(int *)0x8C3407F4) + 0x10));
        return ((int (*)(int, int, int, int))(t5))(t3, (a5 << 1), a6, a7);
    }
    return a5;
}

int vmsfs_ismount(int a4)
{
    register int t0;
    int t1;

    t0 = vmsio_ismount(a4);
    if ((t0 != 0) && (t1 = *(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x8)), t1 != 0)) {
        return 0x1;
    }
    return 0x0;
}

int ADXB_CheckAu(int a4)
{
    register int t0;

    t0 = FUN_8c01386c(a4, 0x8C2A7D48, 0x4);
    if (t0 != 0) {
        t0 = FUN_8c01386c(a4, 0x8C2A7D50, 0x4);
        if (t0 == 0) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x1;
}

int adxf_CreateAdxFs(void)
{
    register int t0;

    t0 = adxf_AllocAdxFs();
    if (t0 == 0) {
        return 0x0;
    }
    *(unsigned char *)((t0 + 0x1)) = 0x1;
    *(unsigned int *)((t0 + 0x4)) = 0x0;
    *(unsigned int *)((t0 + 0x1C)) = 0x0;
    *(unsigned int *)((t0 + 0x20)) = 0x0;
    *(unsigned int *)((t0 + 0x24)) = 0x0;
    *(unsigned char *)((t0 + 0x2)) = 0x0;
    *(unsigned int *)((t0 + 0x8)) = 0x0;
    *(unsigned char *)((t0 + 0x0)) = 0x1;
    return t0;
}

int FUN_8c29aca8(int a4, int a5)
{
    if (a4 == 0) {
        FUN_8c299c96(0x8C2A82D0);
        *(unsigned int *)((a5 + 0x0)) = 0x0;
        return 0xFFFFFFFD;
    }
    *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x1C)));
    return (*(int *)((a4 + 0x20)));
}

int ADXT_Stop(int a4, int a5, int a6, int a7)
{
    register int t4;
    register int t7;

    if ((*(signed char *)((a4 + 0x2))) == 4) {
        FUN_8c29dde0(((((struct o94_int *)(a4))->v)));
        if ((*(int *)((a4 + 0x14))) != 0) {
            t4 = *(int *)((a4 + 0x14));
            t7 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t4 + 0x0))) + 0x14)))))(t4, a5, a6, a7);
        }
    }
    return ADXT_StopWithoutLsc(a4);
}

int FUN_8c29dc6e(int a4)
{
    int stk[1];
    register int t4;

    if (a4 != 0) {
        FUN_8c297550(((int)stk + 0));
        FUN_8c29dde0(a4);
        *(unsigned char *)((a4 + 0x0)) = 0x0;
        memset(a4, 0x0, 0x2F4);
        t4 = (FUN_8c297568(((int)stk + 0)));
    }
    return t4;
}

void kmytex_FBFreeEntry(int a4)
{
    register int t1;
    register int t2;
    register int t0;

    t1 = 0x8C3044D8;
    t2 = 0x8C3044D8;
    for (;;) {
        if (t1 == a4) {
            t0 = (*(short *)((t2 + 0x0)));
            t0 = (t0 & 0xFFFE);
            *(unsigned short *)((t2 + 0x0)) = t0;
        }
        t1 = (t1 + 0x18);
        t2 = (t2 + 0x18);
        if ((unsigned int)t1 >= (unsigned int)0x8C31C4D8) {
            break;
        }
    }
}
