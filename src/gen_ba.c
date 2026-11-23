/* Straight-line functions with calls and guards (batch gen_ba): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o220_float { char p[0x220]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o268_int { char p[0x268]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2AC_int { char p[0x2AC]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o35C_int { char p[0x35C]; int v; };
struct o364_int { char p[0x364]; int v; };
struct o368_int { char p[0x368]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o870_uint { char p[0x870]; unsigned int v; };
struct o87C_float { char p[0x87C]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF4_int { char p[0xF4]; int v; };
int DECtoBCD(int);
float FUN_8c013708(float);
int FUN_8c01aee4(int, int);
int FUN_8c029088(void);
int FUN_8c02be98(int, int, int);
int FUN_8c04fb90(void);
int FUN_8c052b98(int, float, float, float, float, float, float, float, float);
int FUN_8c06d840(int, int);
int FUN_8c06dbb0(void);
int FUN_8c06e4f4(int);
int FUN_8c06e530(int);
int FUN_8c06f608(int);
int FUN_8c06fbf4(int);
int FUN_8c08b958(int, int, int, int, int);
int FUN_8c096518(int, int, int);
int FUN_8c0b09c4(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0c20e4(int, int, int, int, int);
int FUN_8c0c219c(int, int, int, int, int);
float FUN_8c0c35b8(int);
int FUN_8c0cfa8c(int);
int FUN_8c0cfb54(int, int);
int FUN_8c0cfbac(int, int);
int FUN_8c0cfbf4(int, int);
int FUN_8c0e6acc(int, int);
int FUN_8c0ef354(int, int);
int FUN_8c1045a0(int);
int FUN_8c104710(int, int);
int FUN_8c104fd4(int, int, int);
int FUN_8c1055dc(int, int);
int FUN_8c236c9a(int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
int FUN_8c275cf4(int, int, int, float, float, float, float);
int FUN_8c275d64(int, int, int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int _lsfts(int, int, int);
int _pow5(int, int);
int jtArcTan(float, float);
float jtStageGetCameraDistance(int);
extern int jtZeroMemory();
int kmProcessVertexRenderState(int);
int memcpy(int, int, int);
int memset(int, int, int);
int njControl3D(int);
float njDistanceP2P(float);
int njPopMatrix(int);
int njPushMatrix(int);
int njRollCameraInterest(int, int);
int njRotateXYZ(int, int, int, int);
int njScale(int, float, float, float);
int njSetTexture(int);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int njUnitMatrix(int);
int sdMemBlkCheck(int, int, int, int);
int sdMemBlkSetRealUsePrm(int, int, int, int, int);
int sdMemBlkSetUserSetPrm(int, int, int, int, int);
int sdMoveWrkMemToSndMem(int, int, int, int, int);
int sdSysErrTrap(int, int);
int syMalloc(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c041208(int a4);
int FUN_8c05a308(int a4, int a5);
int FUN_8c08467c(int a4);
int FUN_8c08f158(int a4);
int FUN_8c0c1e20(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6);
int FUN_8c0cd770(int a4, int a5, int a6);
int FUN_8c0cf14c(int a4, float f4);
int FUN_8c0cf2a4(int a4, float f4);
float FUN_8c0e32f0(int a4, float f4, float f5, float f6);
int FUN_8c0e8c14(int a4, int a5);
int kmiFBgetfreememEx(int a4, int a5);
int kmiDiscardRenderPipeline(int a4, int a5, int a6, int a7);
int njInitContext(int a4);
int syG2DmaSetPrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
int vmsfs_isformat(int a4, int a5, int a6, int a7);
int sdMemBlkCpuTransfer(int a4, int a5, int a6, int a7);
int sdMemBlkSetPrm(int a4, int a5, int a6, int a7, int a8);
float _in_modfs(int a4, float f4);
int FUN_8c03bf10(int a4);
int FUN_8c0314f8(int a4);
int FUN_8c0491e4(void);
int FUN_8c0429cc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c06dd14(int a4, int a5);
int FUN_8c070e84(int a4, int a5);
int FUN_8c06e680(int a4, float f4);
float FUN_8c098328(int a4, float f4);
int FUN_8c09691c(int a4);
float FUN_8c0a46b8(int a4, float f4);
int FUN_8c0a9918(int a4, int a5, int a6, int a7);
int FUN_8c0b0b38(int a4, int a5, int a6, float f4);
int FUN_8c0b2c44(int a4);
int FUN_8c0c1d84(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6);
int FUN_8c0d5cf0(int a4, int a5);
int FUN_8c104e10(int a4, int a5, float f4);
int kmiFlipVertexBuffer(int a4);
int FUN_8c231660(int a4, int a5, int a6, int a7);
int FUN_8c2362e4(int a4);
int FUN_8c277cc0(int a4, int a5);
int FUN_8c27644c(int a4, int a5, float f4, float f5, float f6, float f7);
int set_vmstime(int a4, int a5);
int _pow10(int a4, int a5, int a6);
int FUN_8c070fa0(int a4, int a5);
float FUN_8c09e4a4(int a4, int a5, int a6, float f4);
int FUN_8c0a7040(int a4, int a5, int a6, int a7);
float FUN_8c0d1010(int a4, int a5, int a6, float f4);
int FUN_8c0cf1fc(int a4, int a5, float f4);
int FUN_8c0cf354(int a4, int a5, float f4);

int FUN_8c041208(int a4)
{
    register int t1;
    register int t14;
    register int t2;
    register int t3;
    register int t5;
    register int t6;
    register int t4;

    t1 = _jtActionGet(((((struct o35C_int *)(a4))->v)));
    t14 = t1;
    if (t1 != 0) {
        (((struct o6C_uint *)(t1))->v) = 0x1;
        (((struct o158_uint *)(t1))->v) = 0x0;
        t2 = 0x0;
        t3 = 0xB0;
        t5 = 0x0;
        for (;;) {
            t6 = (((struct o14C_int *)(t1))->v);
            if ((unsigned int)t6 <= (unsigned int)t2) {
                break;
            }
            t3 = (*(int *)(((t1 + 0x74) + t5)));
            t4 = (t1 + 0xB8);
            t4 = (t4 + t5);
            t3 = (t3 << 2);
            t2 = (t2 + 0x1);
            t3 = (*(int *)((t3 + ((((struct o0_int *)0x8C1843E0)->v)))));
            *(unsigned int *)(((t1 + 0xB0) + t5)) = t3;
            t3 = (*(int *)(((t1 + 0x74) + t5)));
            t3 = (t3 << 2);
            t3 = (*(int *)((t3 + ((((struct o4_int *)0x8C1843E0)->v)))));
            *(unsigned int *)(((t1 + 0xB4) + t5)) = t3;
            t5 = (t5 + 0x48);
            *(float *)((t4 + 0x0)) = 0.0f;
        }
        t14 = t6;
    }
    return t14;
}

int FUN_8c05a308(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t6;

    t0 = _jtActionGet(0x8A3);
    t1 = t0;
    if (t0 != 0) {
        t2 = *(int *)((a5 + 0x4));
        t1 = t0;
        if (t2 != 0) {
            t0 = *(int *)((t2 + 0x0));
            if (t0 != 2) {
                t4 = t0;
                if (t0 != 3) {
                } else {
                    t1 = *(int *)(((t2 + 0x4) + 0x18));
                    t6 = t0;
                    if (t1 != 0) {
                        if (((unsigned short)((((struct o6E_short *)(t1))->v)) & 0x4) != 0) {
                            FUN_8c0b408c(t1);
                            *(unsigned int *)(((t2 + 0x4) + 0x18)) = 0x0;
                        } else {
                            FUN_8c06fbf4(t1);
                            *(unsigned int *)(((t2 + 0x4) + 0x18)) = 0x0;
                            *(unsigned int *)(((t2 + 0x4) + 0x8)) = 0x0;
                        }
                        t6 = 0x0;
                    }
                    t4 = t6;
                }
                t1 = t4;
            } else {
                t4 = *(int *)(((t2 + 0x4) + 0x4));
                t6 = t0;
                if (t4 != 0) {
                    if (((unsigned short)((((struct o6E_short *)(t4))->v)) & 0x4) != 0) {
                        FUN_8c0b408c(t4);
                        *(unsigned int *)(((t2 + 0x4) + 0x4)) = 0x0;
                    } else {
                        FUN_8c06fbf4(t4);
                        *(unsigned int *)(((t2 + 0x4) + 0x4)) = 0x0;
                    }
                    t6 = 0x0;
                }
                t1 = t6;
            }
        }
    }
    return t1;
}

int FUN_8c08467c(int a4)
{
    int stk[6];
    register int t1;
    register int t8;
    register int t10;
    register int t15;

    t1 = (((struct o4_int *)0x8C1BA5FC)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C1BA5FC)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C1BA5FC)->v));
    (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o2C_float *)(a4))->v)) - ((((struct o20_float *)(a4))->v)));
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o34_float *)(a4))->v)) - ((((struct o28_float *)(a4))->v)));
    t8 = *(int *)((a4 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t8;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((a4 + 0x8)));
    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
    t10 = FUN_8c1055dc(((int)stk + 0), (((int)stk + 0) + 0xC));
    t15 = 0x0;
    if ((int)0x71C > (int)t10) {
    } else {
        FUN_8c104fd4(a4, (((int)stk + 0) + 0xC), ((int)stk + 0));
        t15 = 0x1;
        if (0.0f > (*(float *)(((int)stk + 4)))) {
            t15 = 0x2;
        }
    }
    return t15;
}

int FUN_8c08f158(int a4)
{
    int stk[4];
    register int t1;
    register int t3;
    register int t4;
    register int t7;

    t1 = (((struct o4_int *)0x8C1BB3D4)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1BB3D4)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1BB3D4)->v));
    t3 = (((struct o78_int *)(a4))->v);
    t4 = ((int)t3 >> 9);
    if ((t3 & 0x1FF) != 0) {
        t4 = (((int)t3 >> 9) + 0x1);
    }
    t7 = syMalloc(((t4 << 8) << 1), ((int)stk + 0));
    jtZeroMemory(t7, ((t4 << 8) << 1));
    FUN_8c27a488(t7, 0x8C800000, ((((struct o78_int *)(a4))->v)));
    FUN_8c02be98((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + ((int)stk + 0)))), t7, t4);
    (((struct o7C_uint *)(a4))->v) = (FUN_8c029088());
    return 0x7C;
}

int FUN_8c0c1e20(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6)
{
    *(unsigned short *)((a4 + 0x0)) = 0x0;
    *(unsigned short *)((a4 + 0x2)) = 0x2580;
    (((struct o4_float *)(a4))->v) = (float)a5;
    (((struct o8_float *)(a4))->v) = (float)a6;
    (((struct oC_float *)(a4))->v) = ((((((struct o8_float *)((*(int *)0x8C1CF408)))->v)) * f5) / 2.0f);
    (((struct o10_float *)(a4))->v) = (((((struct oC_float *)((*(int *)0x8C1CF408)))->v)) * f6);
    *(unsigned short *)((a4 + 0x14)) = 0x0;
    *(unsigned short *)((a4 + 0x16)) = 0x64;
    (((struct o1C_float *)(a4))->v) = 0.5f;
    (((struct o18_float *)(a4))->v) = 0.5f;
    *(unsigned int *)((a4 + 0x20)) = a8;
    *(unsigned int *)((a4 + 0x24)) = a8;
    *(unsigned int *)((a4 + 0x28)) = a8;
    *(unsigned int *)((a4 + 0x2C)) = a8;
    return (FUN_8c0c219c(a7, (a4 + 0x30), (a4 + 0x34), (a4 + 0x38), (a4 + 0x3C)));
}

int FUN_8c0cd770(int a4, int a5, int a6)
{
    register int t0;
    register int t25;
    register int t14;
    register int t11;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCAF8));
    t25 = 0x8C2FCAF8;
    if (t0 != 0) {
        if ((int)(*(int *)((((a5 << 2) << 1) + 0x8C1CFB68))) < 0) {
            t11 = (FUN_8c096518(t0, (t0 + 0x78), (*(int *)((0x8C1CFB6C + ((a5 << 2) << 1))))));
        } else {
            t11 = (_jtSndActSeSet(0x7, t0, (t0 + 0x78), (*(int *)((((a5 << 2) << 1) + 0x8C1CFB68))), ((*(int *)((0x8C1CFB6C + ((a5 << 2) << 1))))), 0xFFFFFFFF));
        }
        t25 = t11;
        if (t11 != 0) {
            t14 = (((struct oB8_int *)(t0))->v);
            if (t14 != 0) {
                FUN_8c0b408c(t14);
            }
            (((struct oB8_uint *)(t0))->v) = t11;
            if ((int)a6 <= 0) {
                (((struct oBC_uint *)(t0))->v) = 0x7FFFFFFF;
            } else {
                (((struct oBC_uint *)(t0))->v) = a6;
            }
            t25 = 0xBC;
        }
    }
    return t25;
}

int FUN_8c0cf14c(int a4, float f4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2FCB78;
    (((struct oC8_float *)(t0))->v) = f4;
    FUN_8c0cfb54((*(int *)0x8C2FCB78), a4);
    (((struct oBC_float *)(t0))->v) = 0.0f;
    t1 = FUN_8c0cfa8c((*(int *)0x8C2FCB78));
    if (t1 != 0) {
        t1 = *(int *)0x8C2FCB78;
        FUN_8c08b958(((((struct o78_int *)(t1))->v)), 0x1, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    } else {
        t1 = *(int *)0x8C2FCB78;
        FUN_8c08b958(((((struct o78_int *)(t1))->v)), 0x0, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    }
    return (FUN_8c0cfbf4(t0, 0x2));
}

int FUN_8c0cf2a4(int a4, float f4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2FCB78;
    (((struct oC8_float *)(t0))->v) = f4;
    FUN_8c0cfb54((*(int *)0x8C2FCB78), a4);
    (((struct oBC_float *)(t0))->v) = 0.0f;
    t1 = FUN_8c0cfa8c((*(int *)0x8C2FCB78));
    if (t1 != 0) {
        t1 = *(int *)0x8C2FCB78;
        FUN_8c08b958(((((struct o78_int *)(t1))->v)), 0x1, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    } else {
        t1 = *(int *)0x8C2FCB78;
        FUN_8c08b958(((((struct o78_int *)(t1))->v)), 0x0, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    }
    return (FUN_8c0cfbf4(t0, 0x1));
}

float FUN_8c0e32f0(int a4, float f4, float f5, float f6)
{
    int stk[12];
    register int t0;
    register int t2;
    register int t3;

    t0 = _jtActionGet(0x956);
    t2 = FUN_8c04fb90();
    *(float *)(((0x0 + ((int)stk + 20)) + 0x0)) = f4;
    (((struct o4_float *)(((int)stk + 20)))->v) = f5;
    (((struct o8_float *)(((int)stk + 20)))->v) = f6;
    *(int *)((int)stk + 16) = 0x20;
    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
    *(int *)((int)stk + 8) = t2;
    *(int *)((int)stk + 4) = 0xBC;
    *(int *)((int)stk + 0) = 0x8C0E3850;
    t3 = _jtActionSetInit(t0, 0x8C0E3568, 0x8C0E3700, 0x8C0E3460, 0x8C0E3850, 0xBC, t2, (((int)stk + 16) + 0x4), 0x20);
    if ((int)a4 < 0) {
        (((struct o70_uint *)(t3))->v) = (((((struct o70_int *)(t3))->v)) | 0x1);
    }
    (((struct oB0_float *)(t3))->v) = (float)a4;
    return (float)a4;
}

int FUN_8c0e8c14(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _jtActionGet(0x297);
    t1 = _jtActionGet(0x232);
    t2 = (((struct o80_int *)(a4))->v);
    if (t2 != 16) {
        if (t2 != 17) {
        } else {
            if (((((struct oC0_int *)(a4))->v)) != 4) {
            } else {
                *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) - 50);
            }
        }
    } else {
        if (((((struct oC0_int *)(a4))->v)) != 18) {
        } else {
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) - 50);
        }
    }
    t2 = (((struct o70_int *)(t1))->v);
    t1 = t2;
    if (t2 == 1) {
        t2 = (((struct o88_int *)(a4))->v);
        t1 = t2;
        if (t2 == 0) {
            if (((((struct oB8_int *)(t0))->v)) == 16) {
                *(unsigned int *)((a5 + 0x0)) = 0xFFFFFF81;
                t0 = 0xFFFFFF81;
            } else {
                if ((int)0xFFFFFFD8 > (int)(*(int *)((a5 + 0x0)))) {
                    *(unsigned int *)((a5 + 0x0)) = 0xFFFFFFD8;
                }
                t0 = 0xFFFFFFD8;
            }
            t1 = t0;
        }
    }
    return t1;
}

int kmiFBgetfreememEx(int a4, int a5)
{
    int t0;
    register int t1;
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t3 = (((struct o8_int *)0x8C2AAA40)->v);
    t4 = 0x0;
    if (t3 != 0) {
        t5 = t3;
        t3 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t5 + 0x10))) > (int)t3) {
                t3 = (*(int *)((t5 + 0x10)));
            }
            t5 = (*(int *)((t5 + 0x8)));
            if (t5 == 0) {
                break;
            }
        }
        t4 = t3;
    }
    t3 = (((struct o0_int *)0x8C2AAA40)->v);
    t5 = t4;
    if (t3 != 0) {
        t6 = t3;
        t3 = t4;
        for (;;) {
            if ((((unsigned short)(*(short *)((t6 + 0x0))) & 0x4) == 0) && (t0 = *(int *)((t6 + 0x10)), t1 = t0, (int)t1 > (int)t3)) {
                t3 = (*(int *)((t6 + 0x10)));
            }
            t6 = (*(int *)((t6 + 0x8)));
            if (t6 == 0) {
                break;
            }
        }
        t0 = t1;
        t5 = t3;
    }
    t1 = (((struct o1C_int *)0x8C2AAA40)->v);
    t3 = 0x0;
    if (t1 != 0) {
        t4 = t1;
        t1 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t4 + 0x10))) > (int)t1) {
                t1 = (*(int *)((t4 + 0x10)));
            }
            t4 = (*(int *)((t4 + 0x8)));
            if (t4 == 0) {
                break;
            }
        }
        t3 = t1;
    }
    t1 = (((struct o14_int *)0x8C2AAA40)->v);
    t4 = t3;
    if (t1 != 0) {
        t6 = t0;
        t0 = t1;
        t1 = t3;
        for (;;) {
            if ((((unsigned short)(*(short *)((t0 + 0x0))) & 0x4) == 0) && (t2 = *(int *)((t0 + 0x10)), t6 = t2, (int)t6 > (int)t1)) {
                t1 = (*(int *)((t0 + 0x10)));
            }
            t0 = (*(int *)((t0 + 0x8)));
            if (t0 == 0) {
                break;
            }
        }
        t4 = t1;
    }
    *(unsigned int *)((a4 + 0x0)) = t5;
    *(unsigned int *)((a5 + 0x0)) = t4;
    return 0x0;
}

int kmiDiscardRenderPipeline(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o8_uint *)0x8C32F820)->v) = 0x0;
    (((struct oC_uint *)0x8C32F820)->v) = 0xFFFFFFFF;
    (((struct o10_uint *)0x8C32F820)->v) = 0xFFFFFFFF;
    (((struct o14_uint *)0x8C32F820)->v) = 0xFFFFFFFF;
    (((struct o18_uint *)0x8C32F820)->v) = 0x0;
    (((struct o1C_uint *)0x8C32F820)->v) = 0x0;
    (((struct o20_uint *)0x8C32F820)->v) = 0x0;
    (((struct o2C_uint *)0x8C32F820)->v) = 0x0;
    if (((((struct o0_int *)0x8C32F6E4)->v)) != 0) {
        for (;;) {
            t1 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C32F744)->v))))(((((struct o4_int *)0x8C32F744)->v)), a5, a6, a7);
            if (((unsigned int)((((struct o2C_int *)0x8C32F820)->v)) <= (unsigned int)0xA) && (t0 = (((struct o0_int *)0x8C32F6E4)->v), t0 != 0)) continue;
            break;
        }
    }
    t0 = 0x8C32F820;
    if (((((struct o0_int *)0x8C32F820)->v)) == 0) {
        (((struct o2C_uint *)0x8C32F820)->v) = 0x0;
        t1 = 0x8C32F820;
        if (((((struct o4_int *)0x8C32F6E4)->v)) != 0) {
            for (;;) {
                t3 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C32F744)->v))))(((((struct o4_int *)0x8C32F744)->v)), a5, a6, a7);
                if ((unsigned int)((((struct o2C_int *)0x8C32F820)->v)) <= (unsigned int)0xA) {
                    if (((((struct o4_int *)0x8C32F6E4)->v)) == 0) {
                        t2 = 0x8C32F6E8; break;
                    }
                    continue;
                }
                t2 = t3; break;
            }
            t1 = t2;
        }
        t0 = t1;
    }
    (((struct o4_uint *)0x8C32F6E4)->v) = 0x0;
    (((struct o0_uint *)0x8C32F6E4)->v) = 0x0;
    return t0;
}

int njInitContext(int a4)
{
    *(unsigned int *)((a4 + 0x0)) = 0x3F3FFFF;
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    *(unsigned int *)((a4 + 0x8)) = 0x0;
    *(unsigned int *)((a4 + 0xC)) = 0x1;
    *(unsigned int *)((a4 + 0x10)) = 0x0;
    *(unsigned int *)((a4 + 0x14)) = 0x6;
    *(unsigned int *)((a4 + 0x18)) = 0x1;
    *(unsigned int *)((a4 + 0x1C)) = 0x0;
    *(unsigned int *)((a4 + 0x20)) = 0x1;
    *(unsigned int *)((a4 + 0x24)) = 0x0;
    *(unsigned int *)((a4 + 0x28)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x8;
    *(unsigned int *)((a4 + 0x30)) = 0x6;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x38)) = 0x0;
    *(unsigned int *)((a4 + 0x3C)) = 0x2;
    (((struct o40_uint *)(a4))->v) = 0x0;
    (((struct o44_uint *)(a4))->v) = 0x0;
    (((struct o48_uint *)(a4))->v) = 0x0;
    (((struct o50_uint *)(a4))->v) = 0x0;
    (((struct o4C_uint *)(a4))->v) = 0x0;
    (((struct o54_uint *)(a4))->v) = 0x0;
    (((struct o58_uint *)(a4))->v) = 0x0;
    (((struct o5C_uint *)(a4))->v) = 0x4;
    (((struct o60_uint *)(a4))->v) = 0x3;
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o64_uint *)(a4))->v) = 0x0;
    (((struct o68_uint *)(a4))->v) = 0x0;
    (((struct o70_float *)(a4))->v) = 1.0f;
    (((struct o74_float *)(a4))->v) = 1.0f;
    (((struct o78_float *)(a4))->v) = 1.0f;
    (((struct o7C_float *)(a4))->v) = 1.0f;
    (((struct o80_float *)(a4))->v) = 1.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o88_float *)(a4))->v) = 0.0f;
    (((struct o8C_float *)(a4))->v) = 0.0f;
    return kmProcessVertexRenderState(a4);
}

int syG2DmaSetPrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)((a4 + 0x4)) = (a5 & 0x1FFFFFE0);
    *(unsigned int *)((a4 + 0x8)) = (a6 & 0x1FFFFFE0);
    *(unsigned int *)((a4 + 0xC)) = ((a7 & 0x1FFFFE0) | 0x80000000);
    *(unsigned int *)((a4 + 0x10)) = (a8 & 0x1);
    if (a9 == 1) {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) | 0x1);
    } else {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) & 0xFFFFFFFD);
    }
    if (a10 == 1) {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) | 0x4);
    } else {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) & 0xFFFFFFFE);
    }
    *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) & 0x7);
    *(unsigned int *)((a4 + 0x1C)) = a11;
    *(unsigned int *)((a4 + 0x20)) = a12;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

int vmsfs_isformat(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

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
                t0 = (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x20)));
                t3 = 0x0;
                for (;;) {
                    if ((unsigned char)(*(signed char *)((t0 + 0x0))) != 85) {
                        break;
                    }
                    t3 = (t3 + 0x1);
                    t0 = (t0 + 0x1);
                    if ((int)t3 >= (int)0x10) {
                        if ((*(int *)(((a4 << 2) + 0x8C341238))) != 0) {
                            return 0xFFFFFF03;
                        }
                        return 0x0;
                    }
                }
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xB)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xC)) = 0x0;
                t4 = 0xFFFFFF03;
            }
            t2 = t4;
        }
        t1 = t2;
    }
    return t1;
}

int sdMemBlkCpuTransfer(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = sdMemBlkCheck(a4, a5, a6, a7);
    t2 = t1;
    if (t1 == 0) {
        *(unsigned int *)((a4 + 0x8)) = 0x0;
        (((struct o64_uint *)((*(int *)0x8C2AFD50)))->v) = a4;
        t1 = *(int *)0x8C2AFD50;
        (((struct o58_uint *)(t1))->v) = (((((struct o58_int *)(t1))->v)) + 0x1);
        (((struct o64_uint *)((*(int *)0x8C2AFD50)))->v) = a4;
        t2 = (sdMoveWrkMemToSndMem((*(int *)((a4 + 0x1C))), a5, (*(int *)((a4 + 0x20))), 0x8C29FF30, a4));
    }
    if (t2 != 0) {
        sdSysErrTrap(0x8C29FB40, t2);
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return t2;
}

int sdMemBlkSetPrm(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = sdMemBlkCheck(a4, a5, a6, a7);
    t2 = t1;
    if (t1 == 0) {
        t1 = sdMemBlkSetRealUsePrm(a4, a5, a6, a7, a8);
        t2 = t1;
        if (t1 == 0) {
            t2 = (sdMemBlkSetUserSetPrm(a4, a5, a6, a7, a8));
        }
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A0534, t2);
    }
    return t2;
}

float _in_modfs(int a4, float f4)
{
    int stk[2];
    int t0;
    register float u5;
    register float u6;
    register int t8;
    int t22;
    register float u24;
    register float u33;

    *(float *)(((int)stk + 4)) = f4;
    t0 = *(int *)(((int)stk + 4));
    if ((int)(t0 & 0x7F800000) < (int)0x4B000000) {
        *(float *)(((int)stk + 4)) = (float)(int)f4;
    }
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) | (0x80000000 & t0));
    u5 = *(float *)(((int)stk + 4));
    *(float *)((a4 + 0x0)) = u5;
    if (u5 == f4) {
        u6 = *(float *)0x8C102D2C;
        *(float *)(((int)stk + 4)) = f4;
        t8 = 0x0;
        if ((int)(*(int *)(((int)stk + 4))) < 0) {
            t8 = 0x8;
        }
        t22 = (t8 | 0x4);
        if (f4 == 0.0f) {
        } else {
            t22 = (t8 | 0x2);
            if (((*(int *)(((int)stk + 4))) & 0x7FFFFFFF) == 0x7F800000) {
            } else {
                t22 = t8;
                if (f4 != f4) {
                    t22 = (t8 | 0x1);
                }
            }
        }
        *(unsigned int *)(((int)stk + 0)) = t22;
        u24 = u6;
        if ((0x8 & t22) != 0) {
            u24 = (-u6);
        }
        u33 = u24;
    } else {
        u33 = (f4 - (*(float *)((a4 + 0x0))));
    }
    return u33;
}

int FUN_8c03bf10(int a4)
{
    int stk[33];
    register int t0;
    int t5;
    register int t6;
    register int t7;
    register int t8;

    t0 = (((struct o268_int *)(a4))->v);
    t5 = *(int *)((((*(int *)(((((((((t0 << 2) << 1) - t0) << 2) << 2) + 0x8C17F7CC) + ((((((struct o364_int *)(a4))->v)) << 2) << 2)) + (((((struct o368_int *)(a4))->v)) << 2)))) << 2) + 0x8C17F9B8));
    t6 = 0x0;
    t7 = 0x0;
    t8 = 0x0;
    for (;;) {
        if ((((unsigned int)0x1 << (int)t7) & t5) != 0) {
            *(unsigned int *)((t8 + ((int)stk + 0))) = t7;
            t6 = (t6 + 0x1);
            t8 = (t8 + 0x4);
        }
        t7 = (t7 + 0x1);
        if ((unsigned int)0x20 <= (unsigned int)t7) {
            break;
        }
    }
    (((struct o78_uint *)(a4))->v) = (*(int *)(((*(int *)(((((((struct o2AC_int *)(a4))->v)) << 2) + 0x8C17F974))) + ((*(int *)((((FUN_8c01aee4(a4, t6)) << 2) + ((int)stk + 0)))) << 2))));
    return 0x78;
}

int FUN_8c0314f8(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register float u0;

    t0 = *(int *)(((a4 << 2) + 0x8C107214));
    t1 = 0x8C107214;
    if (t0 != 0) {
        t2 = 0x8C107214;
        t3 = t0;
        for (;;) {
            t0 = *(int *)((t3 + 0x0));
            if (t0 == 0) {
                break;
            }
            t2 = 0x8C0C35B8;
            u0 = FUN_8c0c35b8((t0 + 0x4));
            t4 = (*(int *)((t0 + 0x0)));
            if ((int)t4 >= 0) {
                t2 = 0x8C03158C;
                if (((*(float *)0x8C2E4ABC) * (*(float *)((t2 + 0x0)))) > u0) {
                    t2 = 0x8C10808C;
                    t4 = (t4 << 2);
                    t5 = (*(int *)((t4 + t2)));
                    t2 = 0x8C108154;
                    t6 = (*(int *)((t4 + t2)));
                } else {
                    t2 = 0x8C10821C;
                    t4 = (t4 << 2);
                    t5 = (*(int *)((t4 + t2)));
                    t2 = 0x8C1082E4;
                    t6 = (*(int *)((t4 + t2)));
                }
                t2 = 0x8C280C18;
                t2 = (njSetTexture(t6));
                t2 = 0x8C27A9F8;
                t2 = (FUN_8c27a9f8());
                t2 = 0x8C280E80;
                t2 = (njTranslateEx((t0 + 0x4)));
                t2 = 0x8C27BEDC;
                t2 = (njRotateXYZ(0x0, (*(int *)((t0 + 0x10))), (*(int *)((t0 + 0x14))), (*(int *)((t0 + 0x18)))));
                t2 = 0x8C236C9A;
                t2 = (FUN_8c236c9a(t5));
                t2 = 0x8C27A8A0;
                t2 = (FUN_8c27a8a0());
                t0 = t2;
            } else {
                t5 = t4;
            }
            t2 = t0;
            t3 = (t3 + 0x4);
            t4 = t5;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0491e4(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    int t5;
    register int t6;
    register int t7;
    register int t9;

    t0 = _jtActionGet(0x8A7);
    t1 = t0;
    if (t0 != 0) {
        if ((int)0x2E > (int)0x0) {
            t2 = 0x0;
            t3 = 0x0;
            for (;;) {
                t4 = *(int *)((t2 + 0x8C1BC008));
                if (t4 != 0) {
                    t5 = 0x8C1BC008;
                    t6 = t4;
                    for (;;) {
                        t4 = (*(int *)((t6 + 0x0)));
                        if (t4 == 0) {
                            break;
                        }
                        t5 = (*(int *)((t4 + 0x0)));
                        if ((int)t5 < 0) {
                            t6 = (t6 + 0x4);
                        } else {
                            t7 = (*(int *)((t4 + 0x30)));
                            if (t7 == 0) {
                                if (t5 != 0) {
                                    if ((t5 != 6) && (t5 != 47)) {
                                        t9 = t7;
                                    } else {
                                        t5 = 0x8C0EF354;
                                        t5 = (FUN_8c0ef354(t0, t4));
                                        *(unsigned int *)((t4 + 0x30)) = t5;
                                    }
                                } else {
                                    t5 = 0x8C0E6ACC;
                                    t5 = (FUN_8c0e6acc(t0, t4));
                                    *(unsigned int *)((t4 + 0x30)) = t5;
                                }
                                t4 = t9;
                            } else {
                                t4 = t7;
                            }
                            t6 = (t6 + 0x4);
                            t7 = t4;
                        }
                    }
                }
                t3 = (t3 + 0x1);
                t2 = (t2 + 0x4);
                if ((int)0x2E <= (int)t3) {
                    break;
                }
            }
        }
        t1 = 0x2E;
    }
    return t1;
}

int FUN_8c0429cc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t11;

    if (((((struct oA8_int *)(a4))->v)) != 0) {
        t11 = (FUN_8c06d840(a4, 0x14));
    } else {
        (((struct o70_uint *)(a4))->v) = 0x9;
        (((struct o80_uint *)(a4))->v) = 0x0;
        (((struct o87C_float *)(a4))->v) = ((((struct o10_float *)(((((struct o8C_int *)(a4))->v))))->v));
        (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * 0.5f);
        (((struct o1FC_float *)(a4))->v) = ((-((((struct oDC_float *)(a4))->v))) / ((((struct oD4_float *)(((((struct o88_int *)(a4))->v))))->v)));
        (((struct o220_float *)(a4))->v) = 1.0f;
        FUN_8c052b98(a4, f4, f5, f6, f7, f8, f9, f10, f11);
        (((struct o870_uint *)(a4))->v) = (*(int *)((((((struct o88_int *)(a4))->v)) + 0x0)));
        (((struct o6C_uint *)(a4))->v) = 0x8C042F4C;
        (((struct o78_uint *)(a4))->v) = 0x62;
        t11 = 0x78;
    }
    return t11;
}

int FUN_8c06dd14(int a4, int a5)
{
    int stk[4];
    register float t1;
    register float t3;
    register int t31;

    t1 = njDistanceP2P(((((struct o4_float *)(a5))->v)));
    if (0.100000001f > t1) {
        t3 = njDistanceP2P(((((struct o8_float *)(a5))->v)));
        t31 = 0x8C06DDA0;
        if (!(0.100000001f > t3)) {
            FUN_8c27a9f8();
            njUnitMatrix(0x0);
            *(unsigned int *)((a4 + 0x0)) = (jtArcTan((-((((struct o8_float *)(a5))->v))), ((((struct o4_float *)(a5))->v))));
            FUN_8c1045a0((*(int *)((a4 + 0x0))));
            FUN_8c104710(a5, ((int)stk + 0));
            *(unsigned int *)((a4 + 0x8)) = (-(jtArcTan((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)))));
            t31 = (FUN_8c27a8a0());
        }
    } else {
        FUN_8c27a9f8();
        njUnitMatrix(0x0);
        *(unsigned int *)((a4 + 0x0)) = (jtArcTan((-((((struct o8_float *)(a5))->v))), ((((struct o4_float *)(a5))->v))));
        FUN_8c1045a0((*(int *)((a4 + 0x0))));
        FUN_8c104710(a5, ((int)stk + 0));
        *(unsigned int *)((a4 + 0x8)) = (-(jtArcTan((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))), ((((struct o4_float *)(((int)stk + 0)))->v)))));
        t31 = (FUN_8c27a8a0());
    }
    return t31;
}

int FUN_8c070e84(int a4, int a5)
{
    int stk[4];
    register int t0;
    register int t2;
    register int t5;
    register int t7;
    register int t8;
    register int t10;
    register int t11;
    register int t13;
    register int t15;

    t0 = *(int *)((a5 + 0x10));
    t2 = *(int *)((t0 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t0 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t0 + 0x8)));
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t7 = *(int *)((((int)stk + 0) + 0x0));
    t8 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(a4))->v) = t7;
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t8;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t10 = ((int (*)(int, int, int))(jtZeroMemory))((a4 + 0x78), 0xC, t7);
    t11 = ((int (*)(int, int))(jtZeroMemory))((a4 + 0xB0), 0xC);
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oBC_uint *)(a4))->v) = (unsigned short)(*(short *)((t0 + 0x16)));
    t13 = (((struct oBC_int *)(a4))->v);
    t15 = t13;
    if (t13 == 0) {
        (((struct oD0_uint *)(a4))->v) = (((((struct oD0_int *)(a4))->v)) | 0x20);
        t15 = 0xD0;
    }
    return t15;
}

int FUN_8c06e680(int a4, float f4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    t0 = (((struct oF4_int *)(a4))->v);
    u0 = (((struct o6C_float *)(a4))->v);
    u1 = (((struct oB8_float *)(t0))->v);
    u2 = (((struct o4_float *)((t0 + 0xB8)))->v);
    u3 = (((struct o4_float *)((a4 + 0x6C)))->v);
    u4 = (((struct o8_float *)((t0 + 0xB8)))->v);
    u5 = (((struct o8_float *)((a4 + 0x6C)))->v);
    u6 = ((u1 - u0) * (u1 - u0));
    u0 = ((u2 - u3) * (u2 - u3));
    u1 = ((u4 - u5) * (u4 - u5));
    if (((u6 + u0) + u1) > (f4 * f4)) {
        *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x0)) = ((((struct o8C_int *)(a4))->v));
        *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x8)) = 0x0;
        *(unsigned int *)((((((struct o90_int *)(a4))->v)) + 0x4)) = (((*(int *)(((*(int *)0x8C2C7234) + 0x4))) + (((((struct o8C_int *)(a4))->v)) * 0x2C)) + 0x18);
        *(unsigned int *)(((*(int *)((((((struct o90_int *)(a4))->v)) + 0xC))) + 0x0)) = 0xFFFFFFFF;
        t0 = 0x0;
    } else {
        t0 = (FUN_8c06f608(a4));
    }
    return t0;
}

float FUN_8c098328(int a4, float f4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    t0 = (((struct o84_int *)(a4))->v);
    u0 = (((struct o8C_float *)(a4))->v);
    u1 = *(float *)(((((((t0 << 1) + t0) << 2) << 1) + (((((struct oCC_int *)(a4))->v)) + 0xC)) + 0x0));
    u2 = u0;
    if (!(f4 > u0)) {
        u0 = (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v);
        u3 = u0;
        if (u0 > u1) {
            (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) - 1);
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) - ((((struct o4_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            t0 = (((struct o6C_int *)(a4))->v);
            u0 = (((struct o84_float *)(t0))->v);
            if (u1 > u0) {
                (((struct o84_float *)(t0))->v) = u1;
            }
            u3 = u0;
        }
        u2 = u3;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    u0 = (((struct o84_float *)(t0))->v);
    u3 = u2;
    if (u1 > u0) {
        (((struct o84_float *)(t0))->v) = (u0 + (*(float *)((((((struct o7C_int *)(a4))->v)) + 0x0))));
        t0 = (((struct o6C_int *)(a4))->v);
        u0 = (((struct o84_float *)(t0))->v);
        if (u0 > u1) {
            (((struct o84_float *)(t0))->v) = u1;
        }
        u3 = u0;
    }
    return u3;
}

int FUN_8c09691c(int a4)
{
    register float t0;
    register int t15;

    t0 = jtStageGetCameraDistance((a4 + 0x70));
    njPushMatrix(0x0);
    njTranslate(0x0, ((((struct o70_float *)(a4))->v)), ((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o7C_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)));
    njScale(0x0, 1.5f, 1.5f, 1.5f);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    njPopMatrix(0x1);
    t15 = 0x8C0969CC;
    if (2500.0f > t0) {
        t15 = (FUN_8c0b3e84(a4, 0x8C096A1C, 0x8C0969E0, 0x8C096A18, 0x5C));
    }
    return t15;
}

float FUN_8c0a46b8(int a4, float f4)
{
    register int t0;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    t0 = (((struct o8C_int *)(a4))->v);
    u0 = (((struct o94_float *)(a4))->v);
    u1 = *(float *)(((((((t0 << 1) + t0) << 2) << 1) + (((((struct oBC_int *)(a4))->v)) + 0xC)) + 0x0));
    u2 = u0;
    if (!(f4 > u0)) {
        u0 = (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v);
        u3 = u0;
        if (u0 > u1) {
            (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) - 1);
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct o84_float *)(t0))->v) = (((((struct o84_float *)(t0))->v)) - ((((struct o4_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            t0 = (((struct o6C_int *)(a4))->v);
            u0 = (((struct o84_float *)(t0))->v);
            if (u1 > u0) {
                (((struct o84_float *)(t0))->v) = u1;
            }
            u3 = u0;
        }
        u2 = u3;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    u0 = (((struct o84_float *)(t0))->v);
    u3 = u2;
    if (u1 > u0) {
        (((struct o84_float *)(t0))->v) = (u0 + (*(float *)((((((struct o7C_int *)(a4))->v)) + 0x0))));
        t0 = (((struct o6C_int *)(a4))->v);
        u0 = (((struct o84_float *)(t0))->v);
        if (u0 > u1) {
            (((struct o84_float *)(t0))->v) = u1;
        }
        u3 = u0;
    }
    return u3;
}

int FUN_8c0a9918(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t1;
    register int t2;
    register int t4;
    register int t7;
    register int t10;
    register int t13;

    t1 = FUN_8c06dbb0();
    *(int *)((int)stk + 16) = 0x0;
    *(int *)((int)stk + 12) = a7;
    *(int *)((int)stk + 8) = t1;
    *(int *)((int)stk + 4) = 0x2A0;
    *(int *)((int)stk + 0) = 0x8C0A9B3C;
    t2 = _jtActionSetInit(a4, 0x8C0A9B78, 0x8C0A9CC4, 0x8C0A99C4, 0x8C0A9B3C, 0x2A0, t1, a7, 0x0);
    t4 = *(int *)((a5 + 0x4));
    *(unsigned int *)((((int)stk + 20) + 0x0)) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)((((int)stk + 20) + 0x4)) = t4;
    *(unsigned int *)((((int)stk + 20) + 0x8)) = (*(int *)((a5 + 0x8)));
    t7 = *(int *)((((int)stk + 20) + 0x4));
    (((struct o7C_uint *)(t2))->v) = (*(int *)((((int)stk + 20) + 0x0)));
    *(unsigned int *)(((t2 + 0x7C) + 0x4)) = t7;
    *(unsigned int *)(((t2 + 0x7C) + 0x8)) = (*(int *)((((int)stk + 20) + 0x8)));
    t10 = *(int *)((((int)stk + 20) + 0x4));
    (((struct o88_uint *)(t2))->v) = (*(int *)((((int)stk + 20) + 0x0)));
    *(unsigned int *)(((t2 + 0x88) + 0x4)) = t10;
    *(unsigned int *)(((t2 + 0x88) + 0x8)) = (*(int *)((((int)stk + 20) + 0x8)));
    t13 = *(int *)((a6 + 0x4));
    (((struct oA0_uint *)(t2))->v) = (*(int *)((a6 + 0x0)));
    *(unsigned int *)(((t2 + 0xA0) + 0x4)) = t13;
    *(unsigned int *)(((t2 + 0xA0) + 0x8)) = (*(int *)((a6 + 0x8)));
    return (t2 + 0xA0);
}

int FUN_8c0b0b38(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    t0 = 0x0;
    if (((unsigned char)(*(signed char *)0x8C110691) != 1) && (((int)a4 < (int)0x18) && ((int)a4 >= 0))) {
        t1 = _jtActionGet(0x9FB);
        if (t1 == 0) {
            t0 = _jtActionGet(0x6);
            t3 = 0x0;
            if (t0 == 0) {
            } else {
                t4 = FUN_8c0b09c4(t0);
                (((struct o74_uint *)(t4))->v) = (*(int *)(((a4 << 2) + 0x8C1CBF48)));
                (((struct o7C_uint *)(t4))->v) = (*(int *)(((*(int *)(((a4 << 2) + 0x8C1CBF48))) + 0x4)));
                (((struct o6C_uint *)(t4))->v) = 0x2;
                (((struct o80_float *)(t4))->v) = f4;
                t3 = 0x1;
            }
            t0 = t3;
        } else {
            t3 = 0x0;
            if (((((struct o6C_int *)(t1))->v)) == 4) {
            } else {
                (((struct o74_uint *)(t1))->v) = (*(int *)(((a4 << 2) + 0x8C1CBF48)));
                (((struct o7C_uint *)(t1))->v) = (*(int *)(((*(int *)(((a4 << 2) + 0x8C1CBF48))) + 0x4)));
                (((struct o6C_uint *)(t1))->v) = 0x2;
                (((struct o80_float *)(t1))->v) = f4;
                t3 = 0x1;
            }
            t0 = t3;
        }
    }
    return t0;
}

int FUN_8c0b2c44(int a4)
{
    int stk[85];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t12;
    register int t9;
    register int t11;

    t0 = 0x2A;
    t1 = 0x8C1CE3FC;
    t2 = ((int)stk + 0);
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t0 = (t0 - 0x1);
        *(unsigned int *)((t2 + 0x0)) = t3;
        t4 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t2 + 0x4)) = t4;
        t2 = (t2 + 0x8);
        if (t0 == 0) {
            break;
        }
    }
    *(unsigned int *)((t2 + 0x0)) = (*(int *)((t1 + 0x0)));
    t6 = _jtActionGet(0x297);
    t12 = t6;
    if (t6 != 0) {
        (((struct oB8_uint *)(t6))->v) = a4;
        (((struct o18_uint *)0x8C2CC8B0)->v) = (*(int *)(((((a4 << 2) + a4) << 2) + ((int)stk + 0))));
        (((struct o14_uint *)0x8C2CC8B0)->v) = (*(int *)(((((a4 << 2) + a4) << 2) + (((int)stk + 0) + 0x4))));
        t9 = *(int *)(((((a4 << 2) + a4) << 2) + (((int)stk + 0) + 0x8)));
        (((struct oC_uint *)0x8C2CC8B0)->v) = 0xFFFFFEE8;
        (((struct o10_uint *)0x8C2CC8B0)->v) = t9;
        (((struct o8_uint *)0x8C2CC8B0)->v) = (*(int *)(((((a4 << 2) + a4) << 2) + (((int)stk + 0) + 0xC))));
        t11 = *(int *)(((((a4 << 2) + a4) << 2) + (((int)stk + 0) + 0x10)));
        (((struct o4_uint *)0x8C2CC8B0)->v) = t11;
        (((struct o0_uint *)0x8C2CC8B0)->v) = t11;
        (((struct o1C_uint *)0x8C2CC8B0)->v) = a4;
        t12 = 0x8C2CC8CC;
    }
    return t12;
}

int FUN_8c0c1d84(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6)
{
    *(unsigned short *)((a4 + 0x0)) = 0x1;
    *(unsigned short *)((a4 + 0x2)) = 0x2580;
    (((struct o4_float *)(a4))->v) = (float)a5;
    (((struct o8_float *)(a4))->v) = (float)a6;
    (((struct oC_float *)(a4))->v) = ((((((struct o8_float *)((*(int *)0x8C1CF408)))->v)) * f5) / 2.0f);
    (((struct o10_float *)(a4))->v) = (((((struct oC_float *)((*(int *)0x8C1CF408)))->v)) * f6);
    *(unsigned short *)((a4 + 0x14)) = 0x0;
    *(unsigned short *)((a4 + 0x16)) = 0x64;
    (((struct o1C_float *)(a4))->v) = 0.5f;
    (((struct o18_float *)(a4))->v) = 0.5f;
    *(unsigned int *)((a4 + 0x20)) = a8;
    *(unsigned int *)((a4 + 0x24)) = a8;
    *(unsigned int *)((a4 + 0x28)) = a8;
    *(unsigned int *)((a4 + 0x2C)) = a8;
    return (FUN_8c0c20e4(a7, (a4 + 0x30), (a4 + 0x34), (a4 + 0x38), (a4 + 0x3C)));
}

int FUN_8c0d5cf0(int a4, int a5)
{
    int stk[3];
    register int t25;
    register int t18;
    register int t7;
    register int t9;
    register int t1;
    register int t2;
    register int t8;

    t25 = 0x80070057;
    if (((*(int *)((a5 + 0x0))) != 0) && ((t1 = *(int *)((a5 + 0x8)), t1 != 0) || (t2 = *(int *)((a5 + 0x4)), t2 != 0))) {
        t7 = *(int *)((a5 + 0x18));
        t18 = 0x80070057;
        if ((unsigned int)0x100 > (unsigned int)t7) {
        } else {
            t9 = 0x0;
            for (;;) {
                if ((unsigned int)0x7 <= (unsigned int)t9) {
                    break;
                }
                *(unsigned int *)(((int)stk + 8)) = t9;
                *(unsigned int *)(((int)stk + 4)) = t9;
                t8 = (*(int *)(((int)stk + 8)));
                t8 = (t8 << 2);
                t7 = (*(int *)((a5 + ((*(int *)(((int)stk + 4))) << 2))));
                *(unsigned int *)((a4 + t8)) = t7;
                t9 = (t9 + 0x1);
            }
            *(unsigned int *)(((int)stk + 0)) = a4;
            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x18)) = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x18))) - 16);
            (((struct o48_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
            (((struct o4C_uint *)(a4))->v) = 0x0;
            (((struct o50_uint *)(a4))->v) = 0x0;
            (((struct o54_uint *)(a4))->v) = ((((*(int *)((a5 + 0x4))) == 0)) ? 1 : 0);
            t18 = 0x0;
        }
        t25 = t18;
    }
    return t25;
}

int FUN_8c104e10(int a4, int a5, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    t2 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    u0 = (((struct o8_float *)(t0))->v);
    u1 = *(float *)((t0 + 0x0));
    u2 = (((struct o8_float *)(t1))->v);
    u3 = *(float *)((t1 + 0x0));
    u4 = (((struct o8_float *)(a5))->v);
    u5 = *(float *)((a5 + 0x0));
    if (f4 > 0.0f) {
        if (!(((u1 - u5) * (u2 - u4)) > ((u0 - u4) * (u3 - u5)))) {
            u6 = (((struct o8_float *)(t2))->v);
            u7 = *(float *)((t2 + 0x0));
            if (!(((u3 - u5) * (u6 - u4)) > ((u2 - u4) * (u7 - u5)))) {
                if (!(((u7 - u5) * (u0 - u4)) > ((u6 - u4) * (u1 - u5)))) {
                    return 0x1;
                }
                return 0x0;
            }
            return 0x0;
        }
        return 0x0;
    }
    if (!(((u0 - u4) * (u3 - u5)) > ((u1 - u5) * (u2 - u4)))) {
        u6 = (((struct o8_float *)(t2))->v);
        u7 = *(float *)((t2 + 0x0));
        if (!(((u2 - u4) * (u7 - u5)) > ((u3 - u5) * (u6 - u4)))) {
            if (!(((u6 - u4) * (u1 - u5)) > ((u7 - u5) * (u0 - u4)))) {
                return 0x1;
            }
            return 0x0;
        }
        return 0x0;
    }
    return 0x0;
}

int kmiFlipVertexBuffer(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if ((*(int *)0x8C32F820) != 1) {
        (((struct o4_uint *)0x8C32FB44)->v) = ((((a4 << 2) + a4) << 2) + 0x8C32FB5C);
    } else {
        (((struct o4_uint *)0x8C32FB44)->v) = 0x8C32FB5C;
    }
    *(unsigned int *)((((((struct o8_int *)0x8C32FB44)->v)) + 0x0)) = (*(int *)((((((struct o4_int *)0x8C32FB44)->v)) + 0x0)));
    *(unsigned int *)((((((struct o8_int *)0x8C32FB44)->v)) + 0x4)) = (*(int *)((((((struct o4_int *)0x8C32FB44)->v)) + 0x4)));
    *(unsigned int *)((((((struct o8_int *)0x8C32FB44)->v)) + 0x8)) = (*(int *)((((((struct o4_int *)0x8C32FB44)->v)) + 0x8)));
    *(unsigned int *)((((((struct o8_int *)0x8C32FB44)->v)) + 0xC)) = (*(int *)((((((struct o4_int *)0x8C32FB44)->v)) + 0xC)));
    *(unsigned int *)((((((struct o8_int *)0x8C32FB44)->v)) + 0x10)) = (*(int *)((((((struct o4_int *)0x8C32FB44)->v)) + 0x10)));
    t0 = 0x0;
    for (;;) {
        t1 = t0;
        t2 = t0;
        t0 = (t0 + 0x4);
        *(unsigned int *)(((t2 + 0x8C32FB98) + 0x0)) = (*(int *)((((((struct o8_int *)0x8C32FB44)->v)) + t1)));
        if ((unsigned int)t0 >= (unsigned int)0x14) {
            break;
        }
    }
    (((struct o0_uint *)0x8C32FB44)->v) = (a4 & 0x1);
    t0 = 0x0;
    for (;;) {
        t2 = (((struct o8_int *)0x8C32FB44)->v);
        t3 = *(int *)((0x8C32FBB8 + t0));
        t4 = *(int *)(((t2 + t0) + 0x0));
        t1 = t0;
        t5 = (t2 + t0);
        t0 = (t0 + 0x4);
        *(unsigned int *)((t5 + 0x0)) = (t4 + (t3 << 2));
        if ((unsigned int)t0 >= (unsigned int)0x14) {
            break;
        }
    }
    return t1;
}

int FUN_8c231660(int a4, int a5, int a6, int a7)
{
    int stk[1];
    register int t0;
    register int t2;
    register int t31;
    register int t8;
    register float u9;
    register float u14;
    register int t17;
    register int t18;
    register int t19;
    register int t28;

    t0 = (((struct o10_int *)0x8C33067C)->v);
    t31 = (((struct o0_int *)0x8C33067C)->v);
    t2 = *(int *)(((t0 << 2) + t31));
    if (t2 != 0) {
        t8 = *(int *)(((t0 << 2) + ((((struct o4_int *)0x8C33067C)->v))));
        u9 = (((struct o8_float *)0x8C33067C)->v);
        u14 = u9;
        if (u9 > ((((struct o0_float *)0x8C231730)->v))) {
            u14 = (u9 + ((((struct o4_float *)0x8C231730)->v)));
        }
        t17 = 0x0;
        t18 = a7;
        t19 = t8;
        for (;;) {
            if ((unsigned int)(t19 - t17) <= (unsigned int)0x1) {
                break;
            }
            t18 = t17;
            t18 = (t18 + t19);
            t18 = ((unsigned int)t18 >> 1);
            if ((unsigned int)(int)u14 >= (unsigned int)((*(int *)(((((t18 << 2) << 1) + t2) + 0x0))))) {
                t17 = t18;
            } else {
                t19 = t18;
            }
        }
        t28 = ((int (*)(int, int, int, int, float))((*(int *)0x8C3309C0)))(t2, t17, t8, ((int)stk + 0), u9);
        *(unsigned int *)0x8C32FE64 = 0x0;
        t31 = (njRollCameraInterest(0x8C32FE4C, (*(int *)(((int)stk + 0)))));
    }
    (((struct o10_uint *)0x8C33067C)->v) = (((((struct o10_int *)0x8C33067C)->v)) + 0x1);
    return t31;
}

int FUN_8c2362e4(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u4;
    register float u5;
    register float u6;
    float u3[4];

    u3[0] = ((((struct o8_float *)(a4))->v));
    u3[1] = ((((struct o4_float *)((a4 + 0x8)))->v));
    u3[2] = ((((struct o4_float *)(((a4 + 0x8) + 0x4)))->v));
    u3[3] = 1.0f;
    _builtin_ftrv(u3, u3);
    u0 = (((struct o4_float *)((((a4 + 0x8) + 0x4) + 0x4)))->v);
    if (!(u3[2] > (((((struct o30_float *)0x8C32FD98)->v)) + u0))) {
        if ((u3[2] + u0) > ((((struct o2C_float *)0x8C32FD98)->v))) {
            u1 = (((struct o0_float *)0x8C32FD98)->v);
            u2 = (((struct oC_float *)0x8C32FD98)->v);
            u4 = (((((struct o34_float *)0x8C32FD98)->v)) * u1);
            u5 = (((struct o10_float *)0x8C32FD98)->v);
            u6 = (((((struct o38_float *)0x8C32FD98)->v)) * u1);
            u1 = (u4 * (1.0f / (u3[2] + u0)));
            if (!(((((u3[0] - u0) * u1)) + u2) > ((((struct o24_float *)0x8C32FD98)->v)))) {
                u1 = (u4 * (1.0f / (u3[2] + u0)));
                u4 = u2;
                u4 = u4 + ((u3[0] + u0)) * u1;
                if (!(((((struct o1C_float *)0x8C32FD98)->v)) > u4)) {
                    u1 = (u6 * (1.0f / (u3[2] + u0)));
                    if (!(((((u3[1] - u0) * u1)) + u5) > ((((struct o28_float *)0x8C32FD98)->v)))) {
                        u1 = (u6 * (1.0f / (u3[2] + u0)));
                        u2 = u5;
                        u2 = u2 + ((u3[1] + u0)) * u1;
                        if (!(((((struct o20_float *)0x8C32FD98)->v)) > u2)) {
                            return 0x0;
                        }
                        return 0x1;
                    }
                    return 0x1;
                }
                return 0x1;
            }
            return 0x1;
        }
        return 0x1;
    }
    return 0x1;
}

int FUN_8c277cc0(int a4, int a5)
{
    int t0;

    t0 = (((struct o10_int *)0x8C330B28)->v);
    (((struct o24_uint *)0x8C330B28)->v) = (0xFC000000 & t0);
    *(volatile unsigned int *)0xFF00003C = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t0 >> 16) >> 8) & 0x1C);
    *(unsigned int *)((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) + 0x0)) = ((((struct oC_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) + 0x0)) = ((((((struct o8_int *)0x8C330B28)->v)) & 0x3EFFFFF) | 0x20080000);
    *(unsigned int *)((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_int *)0x8C330B28)->v));
    *(unsigned int *)(((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o0_int *)0x8C330B28)->v));
    _builtin_prefetch((void *)(((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)(((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a5 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a5 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a5 + 0xC) - 4) - 4) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((a4 + 0xC) + 0x0)));
    *(unsigned int *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((a4 + 0xC) - 4) + 0x0)));
    *(unsigned int *)(((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)(((((a4 + 0xC) - 4) - 4) + 0x0)));
    *(unsigned int *)((((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(int *)((((((a4 + 0xC) - 4) - 4) - 4) + 0x0)));
    _builtin_prefetch((void *)((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
    (((struct o28_uint *)0x8C330B28)->v) = 0x8C330B38;
    return (((((((((((((((((0x3FFFFFF & t0) | 0xE0000000) + 0x10) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c27644c(int a4, int a5, float f4, float f5, float f6, float f7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    u0 = (((struct o0_float *)0x8C32FD98)->v);
    t0 = FUN_8c275cf4(a4, a5, (*(int *)0x8C32FE00), (((((struct o34_float *)0x8C32FD98)->v)) * u0), (((((struct o38_float *)0x8C32FD98)->v)) * u0), ((((struct oC_float *)0x8C32FD98)->v)), ((((struct o10_float *)0x8C32FD98)->v)));
    t1 = (t0 << 1);
    if (((int)(((unsigned int)t0) >> 31)) == 0) {
        t2 = *(int *)0x8C32FE00;
        t3 = *(int *)0x8C330A44;
        if ((t0 << 1) != 0) {
            t0 = FUN_8c275d64(t2, a5, t3);
            t4 = t0;
            t5 = t0;
        } else {
            t0 = (t3 + 0x20);
            t3 = t2;
            t2 = a5;
            for (;;) {
                u0 = *(float *)((t3 + 0x0));
                t3 = (t3 + 0x4);
                u2 = *(float *)((t3 + 0x0));
                t3 = (t3 + 0x4);
                u1 = *(float *)((t3 + 0x0));
                t3 = (t3 + 0x4);
                u4 = *(float *)((t3 + 0x0));
                t3 = (t3 + 0x4);
                u3 = *(float *)((t3 + 0x0));
                t3 = (t3 + 0x4);
                t2 = (t2 - 0x1);
                u5 = *(float *)((t3 + 0x0));
                t3 = (t3 + 0x4);
                if (t2 != 0) {
                    *(float *)(((t0 - 0x8) + 0x0)) = u0;
                    *(float *)((((t0 - 0x8) + 0x0) + 4)) = f7;
                    t0 = (t0 - 0x8);
                    *(float *)(((t0 - 0x8) + 0x0)) = u1;
                    *(float *)((((t0 - 0x8) + 0x0) + 4)) = u2;
                    t0 = (t0 - 0x8);
                    *(float *)(((t0 - 0x8) + 0x0)) = u3;
                    *(float *)((((t0 - 0x8) + 0x0) + 4)) = u4;
                    t0 = (t0 - 0x8);
                    *(float *)(((t0 - 0x8) + 0x0)) = -3.68934881e+19f;
                    *(float *)((((t0 - 0x8) + 0x0) + 4)) = u5;
                    t0 = (t0 - 0x8);
                    _builtin_prefetch((void *)t0);
                    t0 = (t0 + 0x40);
                    continue;
                }
                break;
            }
            *(float *)(((t0 - 0x8) + 0x0)) = u0;
            *(float *)((((t0 - 0x8) + 0x0) + 4)) = f7;
            *(float *)((((t0 - 0x8) - 0x8) + 0x0)) = u1;
            *(float *)(((((t0 - 0x8) - 0x8) + 0x0) + 4)) = u2;
            *(float *)(((((t0 - 0x8) - 0x8) - 0x8) + 0x0)) = u3;
            *(float *)((((((t0 - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u4;
            *(float *)((((((t0 - 0x8) - 0x8) - 0x8) - 0x8) + 0x0)) = -1.58456325e+29f;
            *(float *)(((((((t0 - 0x8) - 0x8) - 0x8) - 0x8) + 0x0) + 4)) = u5;
            _builtin_prefetch((void *)((((t0 - 0x8) - 0x8) - 0x8) - 0x8));
            t4 = 0x8C2764EC;
            t5 = (((((t0 - 0x8) - 0x8) - 0x8) - 0x8) + 0x20);
        }
        *(unsigned int *)0x8C330A44 = t5;
        t1 = t4;
    }
    return t1;
}

int set_vmstime(int a4, int a5)
{
    register int t16;

    *(unsigned char *)((a4 + 0x0)) = (DECtoBCD(((int)((int)(unsigned short)(*(short *)((a5 + 0x0))) / (int)0x64))));
    *(unsigned char *)(((a4 + 0x1) + 0x0)) = (DECtoBCD(((int)((int)(unsigned short)(*(short *)((a5 + 0x0))) % (int)0x64))));
    *(unsigned char *)((((a4 + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x2)))));
    *(unsigned char *)(((((a4 + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x3)))));
    *(unsigned char *)((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x4)))));
    *(unsigned char *)(((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x5)))));
    *(unsigned char *)((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x6)))));
    t16 = *(signed char *)((a5 + 0x7));
    *(unsigned char *)(((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (*(signed char *)((0x8C2A7D28 + ((unsigned char)t16 & 0x7))));
    return ((unsigned char)t16 & 0x7);
}

int _pow10(int a4, int a5, int a6)
{
    int stk[4];
    register int t4;
    register int t5;
    register int t8;
    register int t9;
    register int t3;

    *(unsigned int *)(((int)stk + 0)) = a6;
    *(unsigned short *)((a5 + 0x0)) = (a4 + 0x3F);
    _pow5(a4, (((int)stk + 0) + 0x8));
    memset((*(int *)(((int)stk + 0))), 0x0, 0x8);
    t4 = 0x0;
    t5 = (((int)stk + 0) + 0x8);
    for (;;) {
        if ((*(signed char *)((t5 + 0x0))) != 0) {
            break;
        }
        t3 = (*(short *)((a5 + 0x0)));
        t4 = (t4 + 0x1);
        t5 = (t5 + 0x1);
        t3 = (t3 - 8);
        *(unsigned short *)((a5 + 0x0)) = t3;
    }
    t8 = 0x80;
    t9 = 0x0;
    for (;;) {
        if (((unsigned char)(*(signed char *)((t5 + 0x0))) & (unsigned char)t8) != 0) {
            break;
        }
        t8 = (unsigned char)t8;
        t9 = (t9 + 0x1);
        t8 = ((unsigned int)t8 >> 1);
    }
    *(unsigned int *)(((int)stk + 4)) = (0x8 - t4);
    _lsfts(t5, (0x8 - t4), t9);
    *(unsigned short *)((a5 + 0x0)) = ((*(short *)((a5 + 0x0))) - t9);
    return (memcpy((*(int *)(((int)stk + 0))), t5, (*(int *)(((int)stk + 4)))));
}

int FUN_8c070fa0(int a4, int a5)
{
    int stk[4];
    register int t0;
    register int t2;
    register int t5;
    register int t7;
    register int t8;
    register int t10;
    register int t11;
    register int t12;
    register int t13;

    t0 = *(int *)((a5 + 0x10));
    t2 = *(int *)((t0 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t0 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t0 + 0x8)));
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oA4_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t7 = *(int *)((((int)stk + 0) + 0x0));
    t8 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(a4))->v) = t7;
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t8;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t10 = ((int (*)(int, int, int))(jtZeroMemory))((a4 + 0x78), 0xC, t7);
    t11 = ((int (*)(int, int))(jtZeroMemory))((a4 + 0xB0), 0xC);
    t12 = *(int *)((t0 + 0xC));
    (((struct oB4_uint *)(a4))->v) = t12;
    (((struct o7C_uint *)(a4))->v) = t12;
    (((struct oBC_uint *)(a4))->v) = 0x1;
    t13 = FUN_8c06e4f4(0x40);
    (((struct o90_uint *)(a4))->v) = t13;
    (((struct oCC_uint *)(a4))->v) = t13;
    return (FUN_8c06e530(a4));
}

float FUN_8c09e4a4(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = FUN_8c013708(f4);
    t0 = *(int *)((a6 + 0x0));
    t1 = *(int *)((t0 + 0x1C));
    t2 = *(int *)((t0 + 0xC));
    u1 = 0.0f;
    u2 = (float)t1;
    if (0.0f > (float)t1) {
        u1 = 4.2949673e+09f;
        u2 = ((float)t1 + 4.2949673e+09f);
    }
    if (((unsigned short)(*(short *)((a6 + 0x8))) & 0x100) != 0) {
        u3 = u1;
        if (u2 > f4) {
            t0 = *(int *)(((t2 + 0xC) + (((int)u0 << 2) << 1)));
            u2 = ((float)t0 * (f4 - (float)(int)u0));
            *(unsigned int *)((a4 + 0x0)) = (int)((((float)(*(int *)(((t2 + 0x4) + (((int)u0 << 2) << 1)))) * (1.0f - (f4 - (float)(int)u0)))) + u2);
            u3 = ((float)t0 * (f4 - (float)(int)u0));
        }
        u0 = u3;
    } else {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x1C)));
        u0 = u1;
    }
    return u0;
}

int FUN_8c0a7040(int a4, int a5, int a6, int a7)
{
    int stk[7];
    register int t8;
    register float u9;
    register int t17;
    register float u18;
    register int t19;
    register int t22;

    if ((*(float *)((a7 + 0x0))) != 0.0f) {
        njControl3D(0xC20);
        FUN_8c272f22(0xFFFFFFFF, 0x800);
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (*(float *)((a7 + 0x0)));
        FUN_8c272f2c(((int)stk + 0));
    } else {
        njControl3D(0x400);
    }
    t8 = *(int *)((a5 + 0x0));
    u9 = *(float *)((a6 + 0x0));
    if ((float)(unsigned short)(*(short *)((t8 + 0x2))) > u9) {
        FUN_8c0b93c4((*(int *)((a4 + 0x0))), t8, 0x0, u9);
    }
    t17 = *(int *)((a5 + 0x4));
    u18 = *(float *)((a6 + 0x0));
    t19 = *(short *)((t17 + 0x2));
    t22 = (unsigned short)t19;
    if ((float)(unsigned short)t19 > u18) {
        t22 = (FUN_8c0b93c4((*(int *)((a4 + 0x4))), t17, 0x1, u18));
    }
    return t22;
}

float FUN_8c0d1010(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = FUN_8c013708(f4);
    t0 = *(int *)((a6 + 0x0));
    t1 = *(int *)((t0 + 0x1C));
    t2 = *(int *)((t0 + 0xC));
    u1 = 0.0f;
    u2 = (float)t1;
    if (0.0f > (float)t1) {
        u1 = 4.2949673e+09f;
        u2 = ((float)t1 + 4.2949673e+09f);
    }
    if (((unsigned short)(*(short *)((a6 + 0x8))) & 0x100) != 0) {
        u3 = u1;
        if (u2 > f4) {
            t0 = *(int *)(((t2 + 0xC) + (((int)u0 << 2) << 1)));
            u2 = ((float)t0 * (f4 - (float)(int)u0));
            *(unsigned int *)((a4 + 0x0)) = (int)((((float)(*(int *)(((t2 + 0x4) + (((int)u0 << 2) << 1)))) * (1.0f - (f4 - (float)(int)u0)))) + u2);
            u3 = ((float)t0 * (f4 - (float)(int)u0));
        }
        u0 = u3;
    } else {
        *(unsigned int *)((a4 + 0x0)) = (*(int *)((a5 + 0x1C)));
        u0 = u1;
    }
    return u0;
}

int FUN_8c0cf1fc(int a4, int a5, float f4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2FCB78;
    (((struct oC8_float *)(t0))->v) = f4;
    FUN_8c0cfbac((*(int *)0x8C2FCB78), a4);
    (((struct oBC_float *)(t0))->v) = 0.0f;
    if (a5 != 0) {
        t1 = *(int *)0x8C2FCB78;
        FUN_8c08b958(((((struct o78_int *)(t1))->v)), 0x0, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    } else {
        t1 = *(int *)0x8C2FCB78;
        FUN_8c08b958(((((struct o78_int *)(t1))->v)), 0x1, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    }
    return (FUN_8c0cfbf4(t0, 0x2));
}

int FUN_8c0cf354(int a4, int a5, float f4)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2FCB78;
    (((struct oC8_float *)(t0))->v) = f4;
    FUN_8c0cfbac((*(int *)0x8C2FCB78), a4);
    (((struct oBC_float *)(t0))->v) = 0.0f;
    if (a5 != 0) {
        t1 = *(int *)0x8C2FCB78;
        FUN_8c08b958(((((struct o78_int *)(t1))->v)), 0x0, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    } else {
        t1 = *(int *)0x8C2FCB78;
        FUN_8c08b958(((((struct o78_int *)(t1))->v)), 0x1, (t1 + 0xA4), (t1 + 0xA8), (t1 + 0xA0));
    }
    return (FUN_8c0cfbf4(t0, 0x1));
}
