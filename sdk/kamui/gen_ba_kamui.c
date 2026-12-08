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
int player_random(int, int);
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
int game_memcpy(int, int, int);
int game_memset(int, int, int);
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


