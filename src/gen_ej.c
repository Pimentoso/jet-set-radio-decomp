/* Straight-line functions with calls and guards (batch gen_ej): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o110_float { char p[0x110]; float v; };
struct o110_int { char p[0x110]; int v; };
struct o114_float { char p[0x114]; float v; };
struct o118_float { char p[0x118]; float v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o12C_float { char p[0x12C]; float v; };
struct o12C_int { char p[0x12C]; int v; };
struct o130_float { char p[0x130]; float v; };
struct o130_int { char p[0x130]; int v; };
struct o134_float { char p[0x134]; float v; };
struct o134_int { char p[0x134]; int v; };
struct o138_float { char p[0x138]; float v; };
struct o13C_float { char p[0x13C]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o198_int { char p[0x198]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o22_short { char p[0x22]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c013e94(int, int);
int FUN_8c01469c(int);
int FUN_8c01714c(int);
int FUN_8c02f26c(int);
int FUN_8c0422e0(void);
int FUN_8c06e4b0(int);
int FUN_8c072f70(int, float);
int FUN_8c073030(int, int, int, float);
int FUN_8c073364(int);
int FUN_8c073438(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b5484(int, int);
int FUN_8c0b5d68(int, int);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1d84(int, int, int, int, int, float, float, float);
int FUN_8c0c1ebc(int, int, int, int, int, float, float, float);
int FUN_8c0c2018(int, int, int, int, int, float, float, float);
int FUN_8c0c24e8(int);
int FUN_8c0c2598(float, float);
int FUN_8c0c8b1c(int, int);
int FUN_8c0ef9c8(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
float FUN_8c104fac(float);
float FUN_8c104fbc(int, int);
int FUN_8c105520(int, int);
int FUN_8c2239b2(int, int, int, int, int, int);
int FUN_8c236c9a(int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27c894(int);
float FUN_8c27d824(float);
int FUN_8c27f1d4(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int copy_device(void);
int jtArcTan(float, float);
int kdRecvFrame(void);
int kmytex_FBAllocEntry(void);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int mpdrv_frame_send(void);
int njCnkEasyDrawMotion(int, int, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njControl3D(int);
float njDistanceL2PL(int, int, int);
float njDistanceP2PL(int, int, int);
int njInitView(int);
float njOuterProduct(int, int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njScale(int, float, float, float);
int njSetMatrix(int, int);
int njSetView(int);
int njSubVector(int, int);
int njTranslate(int, float, float, float);
int FUN_8c0807f8(int a4, float f4);
int FUN_8c0ae000(int a4, float f4);
float FUN_8c073130(int a4);
float FUN_8c09aa3c(int a4);
int FUN_8c0c17c8(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c0c29f8(int a4, int a5, int a6);
int VQalloc(int a4, int a5, int a6, int a7);
int FUN_8c02d310(int a4, int a5);
int kdSendFrame(int a4, int a5);
float FUN_8c0b5b64(int a4);
int FUN_8c0334fc(int a4, int a5);
int FUN_8c08c8e8(int a4, int a5);
float FUN_8c0b5280(int a4);
int FUN_8c0efe78(int a4);

int FUN_8c0807f8(int a4, float f4)
{
    int stk[9];
    register int t1;
    register int t3;
    register int t6;
    register int t7;
    register int t8;
    register int t12;
    register int t31;
    register int t32;
    register int t33;
    register int t37;
    register int t68;
    register int t71;
    register int t81;
    register int t84;
    int t9;
    register int t10;
    register int t23;
    int t34;
    register int t35;
    register int t48;

    t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t3 = (((struct o4_int *)0x8C1BA2F4)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((((struct o0_int *)0x8C1BA2F4)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t3;
    t7 = (((struct o8_int *)0x8C1BA2F4)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = t7;
    t6 = 0x12C;
    t8 = ((((struct o12C_int *)(a4))->v));
    for (;;) {
        if ((t8 != 0) && (t9 = *(int *)((t8 + 0x4)), t7 = t9, t10 = *(int *)((a4 + 0x4)), t6 = t10, t7 == t6)) {
            t8 = (*(int *)((t8 + 0x10)));
            continue;
        }
        break;
    }
    if (t8 != 0) {
        t12 = *(int *)((t8 + 0xC));
        (((struct oBC_float *)(a4))->v) = (((((struct o4_float *)(t12))->v)) - ((((struct o88_float *)(a4))->v)));
        (((struct o74_float *)(a4))->v) = ((((struct o4_float *)(t12))->v));
        (((struct o88_float *)(a4))->v) = ((((struct o4_float *)(t12))->v));
        t23 = 0x1;
        t32 = (a4 + 0x74);
    } else {
        (((struct o74_float *)(a4))->v) = ((((struct o88_float *)(a4))->v));
        (((struct o88_float *)(a4))->v) = (((((struct o88_float *)(a4))->v)) + ((((struct oBC_float *)(a4))->v)));
        (((struct oBC_float *)(a4))->v) = (((((struct oBC_float *)(a4))->v)) - (*(float *)0x8C1BA1C8));
        t23 = 0x0;
        t32 = (a4 + 0xBC);
    }
    t31 = 0x134;
    t33 = ((((struct o134_int *)(a4))->v));
    for (;;) {
        if ((t33 != 0) && (t34 = *(int *)((t33 + 0x4)), t32 = t34, t35 = *(int *)((a4 + 0x4)), t31 = t35, t32 == t31)) {
            t33 = (*(int *)((t33 + 0x10)));
            continue;
        }
        break;
    }
    if (t33 != 0) {
        t37 = *(int *)((t33 + 0xC));
        (((struct oC0_float *)(a4))->v) = (((((struct o4_float *)(t37))->v)) - ((((struct o8C_float *)(a4))->v)));
        (((struct o80_float *)(a4))->v) = ((((struct o4_float *)(t37))->v));
        (((struct o8C_float *)(a4))->v) = ((((struct o4_float *)(t37))->v));
        t48 = (t23 | 0x2);
    } else {
        (((struct o80_float *)(a4))->v) = ((((struct o8C_float *)(a4))->v));
        (((struct o8C_float *)(a4))->v) = (((((struct o8C_float *)(a4))->v)) + ((((struct oC0_float *)(a4))->v)));
        (((struct oC0_float *)(a4))->v) = (((((struct oC0_float *)(a4))->v)) - (*(float *)0x8C1BA1C8));
        t48 = t23;
    }
    (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o6C_float *)(t1))->v)) - (((((((struct o70_float *)(a4))->v)) + ((((struct o7C_float *)(a4))->v))) * 0.5f)));
    (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o70_float *)(t1))->v)) - (((((((struct o74_float *)(a4))->v)) + ((((struct o80_float *)(a4))->v))) * 0.5f)));
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o74_float *)(t1))->v)) - (((((((struct o78_float *)(a4))->v)) + ((((struct o84_float *)(a4))->v))) * 0.5f)));
    t68 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), 0x8000);
    (((struct oA8_uint *)(a4))->v) = (*(int *)(((int)stk + 24)));
    t71 = *(int *)(((a4 + 0x70) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o70_int *)(a4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t71;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((a4 + 0x70) + 0x8)));
    njSubVector((((int)stk + 0) + 0xC), (a4 + 0x7C));
    FUN_8c27a9f8();
    FUN_8c1045a0((*(int *)(((int)stk + 24))));
    FUN_8c1045cc((-(*(int *)(((int)stk + 28)))));
    FUN_8c104710((((int)stk + 0) + 0xC), ((int)stk + 0));
    FUN_8c27a8a0();
    t81 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x18), ((int)stk + 0), 0x8000);
    (((struct oB0_uint *)(a4))->v) = (*(int *)(((int)stk + 24)));
    t84 = (t48 & 0x3);
    if ((t48 & 0x3) != 0) {
        (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x200000);
        t84 = 0xD0;
    }
    return t84;
}

int FUN_8c0ae000(int a4, float f4)
{
    int stk[9];
    register int t1;
    register int t3;
    register int t6;
    register int t7;
    register int t8;
    register int t12;
    register int t31;
    register int t32;
    register int t33;
    register int t37;
    register int t68;
    register int t71;
    register int t81;
    register int t84;
    int t9;
    register int t10;
    register int t23;
    int t34;
    register int t35;
    register int t48;

    t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t3 = (((struct o4_int *)0x8C1CB228)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((((struct o0_int *)0x8C1CB228)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t3;
    t7 = (((struct o8_int *)0x8C1CB228)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = t7;
    t6 = 0x128;
    t8 = ((((struct o128_int *)(a4))->v));
    for (;;) {
        if ((t8 != 0) && (t9 = *(int *)((t8 + 0x4)), t7 = t9, t10 = *(int *)((a4 + 0x4)), t6 = t10, t7 == t6)) {
            t8 = (*(int *)((t8 + 0x10)));
            continue;
        }
        break;
    }
    if (t8 != 0) {
        t12 = *(int *)((t8 + 0xC));
        (((struct oBC_float *)(a4))->v) = (((((struct o4_float *)(t12))->v)) - ((((struct o88_float *)(a4))->v)));
        (((struct o74_float *)(a4))->v) = ((((struct o4_float *)(t12))->v));
        (((struct o88_float *)(a4))->v) = ((((struct o4_float *)(t12))->v));
        t23 = 0x1;
        t32 = (a4 + 0x74);
    } else {
        (((struct o74_float *)(a4))->v) = ((((struct o88_float *)(a4))->v));
        (((struct o88_float *)(a4))->v) = (((((struct o88_float *)(a4))->v)) + ((((struct oBC_float *)(a4))->v)));
        (((struct oBC_float *)(a4))->v) = (((((struct oBC_float *)(a4))->v)) - (*(float *)0x8C1CB1A8));
        t23 = 0x0;
        t32 = (a4 + 0xBC);
    }
    t31 = 0x130;
    t33 = ((((struct o130_int *)(a4))->v));
    for (;;) {
        if ((t33 != 0) && (t34 = *(int *)((t33 + 0x4)), t32 = t34, t35 = *(int *)((a4 + 0x4)), t31 = t35, t32 == t31)) {
            t33 = (*(int *)((t33 + 0x10)));
            continue;
        }
        break;
    }
    if (t33 != 0) {
        t37 = *(int *)((t33 + 0xC));
        (((struct oC0_float *)(a4))->v) = (((((struct o4_float *)(t37))->v)) - ((((struct o8C_float *)(a4))->v)));
        (((struct o80_float *)(a4))->v) = ((((struct o4_float *)(t37))->v));
        (((struct o8C_float *)(a4))->v) = ((((struct o4_float *)(t37))->v));
        t48 = (t23 | 0x2);
    } else {
        (((struct o80_float *)(a4))->v) = ((((struct o8C_float *)(a4))->v));
        (((struct o8C_float *)(a4))->v) = (((((struct o8C_float *)(a4))->v)) + ((((struct oC0_float *)(a4))->v)));
        (((struct oC0_float *)(a4))->v) = (((((struct oC0_float *)(a4))->v)) - (*(float *)0x8C1CB1A8));
        t48 = t23;
    }
    (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct o6C_float *)(t1))->v)) - (((((((struct o70_float *)(a4))->v)) + ((((struct o7C_float *)(a4))->v))) * 0.5f)));
    (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o70_float *)(t1))->v)) - (((((((struct o74_float *)(a4))->v)) + ((((struct o80_float *)(a4))->v))) * 0.5f)));
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o74_float *)(t1))->v)) - (((((((struct o78_float *)(a4))->v)) + ((((struct o84_float *)(a4))->v))) * 0.5f)));
    t68 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC), 0x8000);
    (((struct oA8_uint *)(a4))->v) = (*(int *)(((int)stk + 24)));
    t71 = *(int *)(((a4 + 0x70) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o70_int *)(a4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t71;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((a4 + 0x70) + 0x8)));
    njSubVector((((int)stk + 0) + 0xC), (a4 + 0x7C));
    FUN_8c27a9f8();
    FUN_8c1045a0((*(int *)(((int)stk + 24))));
    FUN_8c1045cc((-(*(int *)(((int)stk + 28)))));
    FUN_8c104710((((int)stk + 0) + 0xC), ((int)stk + 0));
    FUN_8c27a8a0();
    t81 = ((int (*)(int, int, int))(EnemyLibCalcAngle))((((int)stk + 0) + 0x18), ((int)stk + 0), 0x8000);
    (((struct oB0_uint *)(a4))->v) = (*(int *)(((int)stk + 24)));
    t84 = (t48 & 0x3);
    if ((t48 & 0x3) != 0) {
        (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x200000);
        t84 = 0xD0;
    }
    return t84;
}

float FUN_8c073130(int a4)
{
    int stk[6];
    register int t0;
    register int t1;
    register int t2;
    register float u85;
    register float u9;
    register float u10;
    register float u12;
    register float t13;
    register int t21;
    register float u52;
    register int t22;
    register int t25;
    register int t35;
    register int t38;
    register int t40;
    register float u46;
    register float u47;
    register float u49;
    register int t55;
    register int t69;
    register float u64;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o8C_int *)(a4))->v);
    t2 = (((struct oC0_int *)(a4))->v);
    u85 = 0.0f;
    if ((((((struct oD0_int *)(t0))->v)) & 0x200) != 0) {
    } else {
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((*(float *)((((((t1 << 2) + t1) << 2) + t2) + 0x0))) - ((((struct o6C_float *)(t0))->v)));
        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(((((t1 << 2) + t1) << 2) + t2)))->v)) - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        u9 = *(float *)(((0x0 + ((int)stk + 0)) + 0x0));
        u10 = (((struct o8_float *)(((int)stk + 0)))->v);
        u12 = (u10 * u10);
        t13 = FUN_8c104fac((((u9 * u9)) + u12));
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x80) == 0) {
            FUN_8c072f70(a4, t13);
        }
        t21 = FUN_8c073030(a4, (((int)stk + 0) + 0xC), ((int)stk + 0), t13);
        u52 = t13;
        if (t21 != 0) {
            t22 = (((struct o8C_int *)(a4))->v);
            (((struct oA0_uint *)(a4))->v) = (*(int *)(((((t22 << 2) + t22) << 2) + (((((struct oC0_int *)(a4))->v)) + 0x10))));
            t25 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t25))->v) = (((((struct oD0_int *)(t25))->v)) | 0x20000);
            (((struct o8C_uint *)(a4))->v) = (((((struct o8C_int *)(a4))->v)) + 0x1);
            if ((unsigned int)((((struct o8C_int *)(a4))->v)) >= (unsigned int)((((struct oBC_int *)(a4))->v))) {
                (((struct o8C_uint *)(a4))->v) = 0x0;
            }
            FUN_8c073364(a4);
            FUN_8c073438(a4);
            t35 = (((struct o8C_int *)(a4))->v);
            (((struct oA4_uint *)(a4))->v) = (*(int *)(((((t35 << 2) + t35) << 2) + (((((struct oC0_int *)(a4))->v)) + 0x10))));
            t38 = (((struct o8C_int *)(a4))->v);
            t40 = (((struct oC0_int *)(a4))->v);
            *(float *)(((int)stk + 0)) = ((*(float *)((((((t38 << 2) + t38) << 2) + t40) + 0x0))) - ((((struct o6C_float *)(((((struct o6C_int *)(a4))->v))))->v)));
            *(float *)(((int)stk + 4)) = 0.0f;
            *(float *)(((int)stk + 8)) = (((((struct o8_float *)(((((t38 << 2) + t38) << 2) + t40)))->v)) - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
            u46 = *(float *)(((int)stk + 0));
            u47 = *(float *)(((int)stk + 8));
            u49 = (u47 * u47);
            u52 = (FUN_8c104fac((((u46 * u46)) + u49)));
        }
        FUN_8c105520((((int)stk + 0) + 0xC), ((int)stk + 0));
        t55 = (((struct o6C_int *)(a4))->v);
        if ((((((struct oD0_int *)(t55))->v)) & 0x80) != 0) {
            u64 = ((((struct o84_float *)(t55))->v));
        } else {
            u64 = (((((struct o84_float *)(t55))->v)) * ((((struct o1C_float *)(((((struct o78_int *)(a4))->v))))->v)));
        }
        (((struct o7C_float *)(a4))->v) = ((((*(float *)(((int)stk + 0))) * u64)) + ((((struct o6C_float *)(t55))->v)));
        t69 = (((struct o6C_int *)(a4))->v);
        (((struct o80_float *)(a4))->v) = (((((struct o70_float *)(t69))->v)) + ((((struct o88_float *)(t69))->v)));
        (((struct o84_float *)(a4))->v) = (((((((struct o8_float *)(((int)stk + 0)))->v)) * u64)) + ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
        (((struct o9C_uint *)(a4))->v) = (((((struct o9C_int *)(a4))->v)) - 1);
        u85 = u52;
    }
    return u85;
}

float FUN_8c09aa3c(int a4)
{
    int stk[4];
    register int t1;
    register int t8;
    register int t16;
    register float u27;
    register float u28;
    register float u29;
    register float u31;
    register float u32;
    register float t33;
    register int t34;
    register int t36;
    register float u37;
    register float u39;
    register int t42;
    register float u47;
    register float u65;
    register float u5;
    float u6;
    register float u88;
    register float u75;
    register float u54;

    t1 = *(int *)(((a4 + 0xB0) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oB0_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a4 + 0xB0) + 0x8)));
    njSubVector(((int)stk + 0), (a4 + 0x6C));
    if (((*(float *)(((int)stk + 0))) == 0.0f) && ((u5 = *(float *)(((int)stk + 4)), u5 == 0.0f) && (u6 = *(float *)(((int)stk + 8)), u6 == 0.0f))) {
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct o84_float *)(a4))->v) = 0.0f;
        u88 = u6;
    } else {
        (((struct oFC_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
        t8 = *(signed char *)((a4 + 0x114));
        if (((unsigned char)t8 != 12) && ((unsigned char)t8 != 14)) {
            EnemyLibCalcAngle((a4 + 0x78), ((int)stk + 0), (*(int *)((((((struct o7C_int *)(((((struct o198_int *)(a4))->v))))->v)) + 0x18))));
        } else {
            EnemyLibCalcAngle((a4 + 0x78), ((int)stk + 0), 0x8000);
        }
        FUN_8c105520((a4 + 0x78), (a4 + 0xE4));
        t16 = *(signed char *)((a4 + 0x114));
        if ((unsigned char)t16 == 2) {
            FUN_8c27a488((a4 + 0xF0), (a4 + 0x78), 0x8);
        } else {
            if ((unsigned char)t16 != 6) {
                (((struct oF0_uint *)(a4))->v) = 0x0;
                (((struct oF4_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
            }
        }
        u27 = (((struct oE4_float *)(a4))->v);
        u28 = (((struct oE8_float *)(a4))->v);
        u29 = (((struct oEC_float *)(a4))->v);
        u31 = (u28 * u28);
        u32 = (u29 * u29);
        t33 = FUN_8c104fac(((((u27 * u27)) + u31) + u32));
        t34 = (((struct o198_int *)(a4))->v);
        t36 = (((struct o7C_int *)(t34))->v);
        u37 = (((struct o84_float *)(((((struct o6C_int *)(t34))->v))))->v);
        u39 = (((struct o38_float *)(t36))->v);
        if (((((struct o3C_float *)(t36))->v)) > t33) {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40);
            t42 = *(int *)(((a4 + 0xB0) + 0x4));
            (((struct oCC_uint *)(a4))->v) = ((((struct oB0_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0xCC) + 0x4)) = t42;
            *(unsigned int *)(((a4 + 0xCC) + 0x8)) = (*(int *)(((a4 + 0xB0) + 0x8)));
            (((struct o100_float *)(a4))->v) = ((((struct o84_float *)(a4))->v));
            u47 = (((struct o84_float *)(((((struct o6C_int *)(((((struct o198_int *)(a4))->v))))->v))))->v);
            (((struct o84_float *)(a4))->v) = u47;
            u75 = u47;
        } else {
            if ((u37 + u39) > t33) {
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40);
                u54 = (t33 * 0.5f);
            } else {
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFBF);
                u54 = (u37 + u39);
            }
            (((struct oCC_float *)(a4))->v) = (((((((struct oE4_float *)(a4))->v)) * u54)) + ((((struct o6C_float *)(a4))->v)));
            (((struct oD0_float *)(a4))->v) = (((((((struct oE8_float *)(a4))->v)) * u54)) + ((((struct o70_float *)(a4))->v)));
            (((struct oD4_float *)(a4))->v) = (((((((struct oEC_float *)(a4))->v)) * u54)) + ((((struct o74_float *)(a4))->v)));
            u65 = (((struct o84_float *)(a4))->v);
            (((struct o100_float *)(a4))->v) = u65;
            (((struct o84_float *)(a4))->v) = u54;
            u75 = u65;
        }
        u88 = u75;
    }
    return u88;
}

int FUN_8c0c17c8(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[26];
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t6;
    register int t8;
    register int t9;
    register int t10;
    register float u13;
    register float u14;
    register float u15;
    register int t22;
    register int t49;
    register int t50;
    register int t70;
    register int t71;
    register int t75;
    register int t76;
    register int t0;
    register int t7;
    register float u11;
    register float u12;

    t1 = a4;
    t2 = a5;
    t3 = a6;
    t4 = a7;
    t76 = a7;
    t6 = 0x0;
    t8 = a6;
    t9 = a5;
    t10 = a4;
    u13 = f4;
    u14 = f5;
    u15 = f6;
    for (;;) {
        if ((signed char)(*(signed char *)((t8 + 0x0))) != 0) {
            t0 = 0x80;
            t7 = (signed char)(*(signed char *)((t8 + 0x0)));
            t8 = (t8 + 0x1);
            if ((unsigned int)t0 > (unsigned int)(unsigned short)t7) {
                if ((unsigned short)t7 == 36) {
                    t22 = *(signed char *)((t8 + 0x0));
                    t8 = (t8 + 0x1);
                    if ((unsigned char)t22 != 99) {
                        if ((unsigned char)t22 != 109) {
                            if ((unsigned char)t22 != 110) {
                            } else {
                                t10 = a4;
                                u11 = ((((struct oC_float *)((*(int *)0x8C1CF408)))->v));
                                u11 = (u11 * f6);
                                u11 = (u11 + (float)t9);
                                t9 = (int)u11;
                            }
                        } else {
                            t0 = (*(int *)0x8C1CF408);
                            t0 = (t0 + 0xC);
                            u12 = (*(float *)((t0 + 0x0)));
                            u11 = 3.0f;
                            u12 = (u12 * 4.0f);
                            u12 = (u12 / u11);
                            u12 = (u12 * f6);
                            t10 = a4;
                            u12 = (u12 + (float)t9);
                            t9 = (int)u12;
                        }
                    } else {
                        t8 = (t8 + 0x1);
                        t1 = (*(signed char *)((t8 + 0x0)));
                        t1 = (t1 - 48);
                        t8 = (t8 + 0x1);
                        t8 = (t8 + 0x1);
                        t76 = (FUN_8c0c24e8(t1));
                    }
                } else {
                    u14 = (float)t9;
                    u13 = (float)t10;
                    t49 = FUN_8c0c2598(u13, u14);
                    if (t49 != 0) {
                        t50 = t76;
                        *(int *)((int)stk + 0) = t50;
                        t1 = t6;
                        t1 = (t1 << 2);
                        t1 = (t1 << 2);
                        t1 = (t1 << 2);
                        u15 = f6;
                        t1 = (t1 + 0x8C2F84D8);
                        u14 = f5;
                        t4 = t7;
                        u13 = f4;
                        t3 = t9;
                        t2 = t10;
                        FUN_8c0c1d84(t1, t2, t3, t4, t50, u13, u14, u15);
                        t6 = (t6 + 0x1);
                    }
                    t0 = (*(int *)0x8C1CF408);
                    t0 = (t0 + 0x8);
                    u11 = 2.0f;
                    u12 = (*(float *)((t0 + 0x0)));
                    u12 = (u12 * f5);
                    u12 = (u12 / u11);
                    u12 = (u12 + (float)t10);
                    t10 = (int)u12;
                }
            } else {
                t7 = (t7 << 8);
                t7 = (unsigned short)t7;
                t7 = (t7 | (unsigned short)(unsigned char)(signed char)(*(signed char *)((t8 + 0x0))));
                t0 = (unsigned short)t7;
                t8 = (t8 + 0x1);
                if ((unsigned int)t0 >= (unsigned int)0x8890) {
                    u14 = (float)t9;
                    u13 = (float)t10;
                    t70 = FUN_8c0c2598(u13, u14);
                    if (t70 != 0) {
                        t71 = t76;
                        *(int *)((int)stk + 0) = t71;
                        t1 = t6;
                        t1 = (t1 << 2);
                        t1 = (t1 << 2);
                        t1 = (t1 << 2);
                        u15 = f6;
                        t1 = (t1 + 0x8C2F84D8);
                        u14 = f5;
                        t4 = t7;
                        u13 = f4;
                        t3 = t9;
                        t2 = t10;
                        FUN_8c0c2018(t1, t2, t3, t4, t71, u13, u14, u15);
                        t6 = (t6 + 0x1);
                    }
                } else {
                    u14 = (float)t9;
                    u13 = (float)t10;
                    t75 = FUN_8c0c2598(u13, u14);
                    if (t75 != 0) {
                        *(int *)((int)stk + 0) = t76;
                        t1 = t6;
                        t1 = (t1 << 2);
                        t1 = (t1 << 2);
                        t1 = (t1 << 2);
                        u15 = f6;
                        t1 = (t1 + 0x8C2F84D8);
                        u14 = f5;
                        t4 = t7;
                        u13 = f4;
                        t3 = t9;
                        t2 = t10;
                        FUN_8c0c1ebc(t1, t2, t3, t4, t76, u13, u14, u15);
                        t6 = (t6 + 0x1);
                    }
                }
                u11 = ((((struct o8_float *)((*(int *)0x8C1CF408)))->v));
                u11 = (u11 * f5);
                u11 = (u11 + (float)t10);
                t10 = (int)u11;
            }
            continue;
        }
        break;
    }
    *(unsigned int *)(((int)stk + 4)) = 0x8C2F84D8;
    *(unsigned int *)(((int)stk + 8)) = t6;
    *(float *)(((int)stk + 16)) = 0.0f;
    *(float *)(((int)stk + 12)) = 0.0f;
    (((struct o10_float *)(((int)stk + 4)))->v) = f4;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    (((struct o1C_float *)(((int)stk + 4)))->v) = 1.0f;
    (((struct o18_float *)(((int)stk + 4)))->v) = 1.0f;
    FUN_8c27f1d4(0x0);
    FUN_8c0b1234((*(int *)(((*(int *)0x8C1CF408) + 0x18))), ((int)stk + 4));
    return (FUN_8c27f1d4(0x1));
}

int FUN_8c0c29f8(int a4, int a5, int a6)
{
    int stk[23];
    register float t0;
    register int t70;
    register float t1;
    register float t3;
    register float u4;
    register float u5;
    register float u7;
    register float t13;
    register float u14;
    register float u16;
    register float u18;
    register float t26;
    register float t27;
    register float t28;
    register float t29;
    register float t30;
    register float t31;

    t0 = FUN_8c104fbc((a4 + 0x24), (a5 + 0xC));
    t70 = 0x0;
    if (!(t0 > 0.0f)) {
        t1 = njDistanceP2PL((a4 + 0x30), a5, 0x0);
        t70 = 0x0;
        if (!(t1 > ((((struct o3C_float *)(a4))->v)))) {
            t3 = njDistanceL2PL((a4 + 0x18), a5, (((int)stk + 0) + 0x48));
            t70 = 0x0;
            if (t3 == 0.0f) {
                u4 = *(float *)(((int)stk + 72));
                u5 = (((struct o4C_float *)(((int)stk + 0)))->v);
                (((struct o24_float *)(((int)stk + 0)))->v) = (u4 - (*(float *)((a4 + 0x0))));
                u7 = (((struct o50_float *)(((int)stk + 0)))->v);
                (((struct o28_float *)(((int)stk + 0)))->v) = (u5 - ((((struct o4_float *)(a4))->v)));
                (((struct o2C_float *)(((int)stk + 0)))->v) = (u7 - ((((struct o8_float *)(a4))->v)));
                (((struct o30_float *)(((int)stk + 0)))->v) = (u4 - ((((struct oC_float *)(a4))->v)));
                (((struct o34_float *)(((int)stk + 0)))->v) = (u5 - ((((struct o10_float *)(a4))->v)));
                (((struct o38_float *)(((int)stk + 0)))->v) = (u7 - ((((struct o14_float *)(a4))->v)));
                t13 = FUN_8c104fbc((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30));
                t70 = 0x0;
                if (!(t13 > 0.0f)) {
                    u14 = *(float *)(((int)stk + 72));
                    (((struct o24_float *)(((int)stk + 0)))->v) = ((*(float *)((a6 + 0x0))) - u14);
                    u16 = (((struct o4C_float *)(((int)stk + 0)))->v);
                    u18 = (((struct o50_float *)(((int)stk + 0)))->v);
                    (((struct o28_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a6))->v)) - u16);
                    (((struct o2C_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a6))->v)) - u18);
                    (((struct o30_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(a6))->v)) - u14);
                    (((struct o34_float *)(((int)stk + 0)))->v) = (((((struct o10_float *)(a6))->v)) - u16);
                    (((struct o38_float *)(((int)stk + 0)))->v) = (((((struct o14_float *)(a6))->v)) - u18);
                    (((struct o3C_float *)(((int)stk + 0)))->v) = (((((struct o18_float *)(a6))->v)) - u14);
                    (((struct o40_float *)(((int)stk + 0)))->v) = (((((struct o1C_float *)(a6))->v)) - u16);
                    (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o20_float *)(a6))->v)) - u18);
                    t26 = njOuterProduct((((int)stk + 0) + 0x30), (((int)stk + 0) + 0x3C), ((int)stk + 0));
                    t70 = 0x1;
                    if (t26 != 0.0f) {
                        t27 = njOuterProduct((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0xC));
                        t70 = 0x1;
                        if (t27 != 0.0f) {
                            t28 = njOuterProduct((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x18));
                            t70 = 0x1;
                            if (t28 != 0.0f) {
                                t29 = FUN_8c104fbc(((int)stk + 0), (((int)stk + 0) + 0xC));
                                t30 = FUN_8c104fbc((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18));
                                t31 = FUN_8c104fbc((((int)stk + 0) + 0x18), ((int)stk + 0));
                                t70 = 0x1;
                                if ((t29 > 0.0f) || ((t30 > 0.0f) || (t31 > 0.0f))) {
                                    t70 = 0x0;
                                    if (!(0.0f > t29) && (!(0.0f > t30) && !(0.0f > t31))) {
                                        t70 = 0x1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return t70;
}

int VQalloc(int a4, int a5, int a6, int a7)
{
    int stk[5];
    register int t0;
    register int t2;
    register int t5;
    register int t42;
    register int t46;
    register int t47;
    int t49;
    register int t7;
    int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t50;
    register int t51;
    register int t112;
    register int t73;
    register int t8;
    register int t36;
    register int t38;
    int t22;
    register int t23;

    *(unsigned short *)(((int)stk + 16)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = ((~(((~a5) + 0x1) & 0x1F)) + 0x1);
    if ((int)a5 >= 0) {
        t0 = (a5 & 0x1F);
    }
    t2 = a5;
    if (t0 != 0) {
        t2 = (a5 + (0x20 - t0));
    }
    t5 = *(short *)(((int)stk + 16));
    t10 = *(int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x8));
    t42 = 0x0;
    t46 = a5;
    t47 = 0x0;
    t49 = 0x0;
    if (t10 != 0) {
        t7 = (((t5 << 2) + t5) << 2);
        t9 = t5;
        t11 = a5;
        t12 = 0x0;
        t13 = 0x0;
        t14 = 0x0;
        for (;;) {
            if ((int)(*(int *)((t10 + 0x10))) >= (int)t2) {
                if (t13 == 0) {
                    t13 = t10;
                }
                t9 = 0x8C01022C;
                t8 = (*(int *)((t10 + 0xC)));
                t7 = 0x800;
                t7 = ((int)((int)t8 % (int)t7));
                if (t7 != 0) {
                    t11 = (*(int *)((t10 + 0xC)));
                    t9 = 0xFFFFF800;
                    *(unsigned int *)(((int)stk + 8)) = t11;
                    t11 = (t11 + 0x800);
                    t11 = (t11 & t9);
                    t8 = (*(int *)(((int)stk + 8)));
                    t8 = (t8 + (*(int *)((t10 + 0x10))));
                    *(unsigned int *)(((int)stk + 8)) = t8;
                    if (((int)t11 < (int)t8) && (t22 = *(int *)((t10 + 0xC)), t23 = ((int)t11 >= (int)t8), t8 = t11, t8 = (t8 - t22), (int)t8 < (int)t2)) {
                        if ((int)((*(int *)(((int)stk + 8))) - t11) >= (int)t2) {
                            t12 = 0x2;
                            t14 = t10;
                            t10 = 0x0;
                        } else {
                            t10 = (*(int *)((t10 + 0x8)));
                        }
                    } else {
                        t12 = 0x1;
                        t14 = t10;
                        t10 = 0x0;
                    }
                    t36 = t8;
                    t38 = t9;
                } else {
                    t11 = (*(int *)((t10 + 0xC)));
                    t12 = 0x1;
                    t14 = t10;
                    t10 = 0x0;
                    t38 = 0x8C01022C;
                }
            } else {
                t10 = (*(int *)((t10 + 0x8)));
                t36 = t8;
                t38 = t9;
            }
            t8 = t36;
            t9 = t38;
            if (t10 == 0) {
                break;
            }
        }
        t42 = t14;
        t46 = t11;
        t47 = t12;
        t49 = t13;
    }
    t50 = t42;
    t51 = t47;
    if ((t47 == 0) && (t49 != 0)) {
        t50 = t49;
        t51 = 0x1;
    }
    t112 = 0x3;
    if (t50 != 0) {
        if (t51 == 2) {
            *(int *)((int)stk + 4) = 0x1;
            *(int *)((int)stk + 0) = 0x0;
            t112 = (FUN_8c2239b2((*(short *)(((int)stk + 16))), t46, t2, (*(int *)(((int)stk + 12))), 0x0, 0x1));
        } else {
            if ((*(int *)((t50 + 0x10))) == t2) {
                kmytex_FBDeQueueEntry((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x8), (((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0xC), t50);
                kmytex_FBEnQueueTop(((((t5 << 2) + t5) << 2) + 0x8C2AAA40), (((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x4), t50);
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x8)) = (*(int *)((t50 + 0xC)));
                *(unsigned int *)((t50 + 0x14)) = (*(int *)(((int)stk + 12)));
                *(unsigned short *)((t50 + 0x0)) = 0x1;
                if ((*(short *)(((int)stk + 16))) == 0) {
                    *(unsigned short *)((t50 + 0x0)) = ((*(short *)((t50 + 0x0))) | 0x200);
                } else {
                    *(unsigned short *)((t50 + 0x0)) = ((*(short *)((t50 + 0x0))) | 0x400);
                }
                *(unsigned short *)((t50 + 0x0)) = ((*(short *)((t50 + 0x0))) | 0x4);
                *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10))) - (*(int *)((t50 + 0x10))));
                t112 = 0x0;
            } else {
                t73 = kmytex_FBAllocEntry();
                t112 = 0x3;
                if (t73 == 0) {
                } else {
                    *(unsigned int *)((t73 + 0xC)) = (*(int *)((t50 + 0xC)));
                    *(unsigned int *)((t73 + 0x10)) = t2;
                    *(unsigned int *)((t50 + 0x10)) = ((*(int *)((t50 + 0x10))) - t2);
                    *(unsigned int *)((t50 + 0xC)) = ((*(int *)((t50 + 0xC))) + t2);
                    *(unsigned int *)(((int)stk + 8)) = ((((t5 << 2) + t5) << 2) + 0x8C2AAA40);
                    kmytex_FBEnQueueTop((*(int *)(((int)stk + 8))), (((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x4), t73);
                    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x8)) = (*(int *)((t73 + 0xC)));
                    *(unsigned int *)((t73 + 0x14)) = (*(int *)(((int)stk + 12)));
                    if ((*(short *)(((int)stk + 16))) == 0) {
                        *(unsigned short *)((t73 + 0x0)) = ((*(short *)((t73 + 0x0))) | 0x200);
                    } else {
                        *(unsigned short *)((t73 + 0x0)) = ((*(short *)((t73 + 0x0))) | 0x400);
                    }
                    *(unsigned short *)((t73 + 0x0)) = ((*(short *)((t73 + 0x0))) | 0x4);
                    *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10))) - (*(int *)((t73 + 0x10))));
                    t112 = 0x0;
                }
            }
        }
    }
    return t112;
}

int FUN_8c02d310(int a4, int a5)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    t0 = _jtActionGet(0x232);
    t1 = t0;
    if (a4 == 0) {
    } else {
        t1 = *(int *)(((a4 + 0x110) + 0x4));
        (((struct oD4_uint *)(a4))->v) = ((((struct o110_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0xD4) + 0x4)) = t1;
        t1 = *(int *)(((a4 + 0x110) + 0xC));
        *(unsigned int *)(((a4 + 0xD4) + 0x8)) = (*(int *)(((a4 + 0x110) + 0x8)));
        *(unsigned int *)(((a4 + 0xD4) + 0xC)) = t1;
        t1 = *(int *)(((a4 + 0x110) + 0x14));
        *(unsigned int *)(((a4 + 0xD4) + 0x10)) = (*(int *)(((a4 + 0x110) + 0x10)));
        *(unsigned int *)(((a4 + 0xD4) + 0x14)) = t1;
        t1 = *(int *)(((a4 + 0x110) + 0x1C));
        *(unsigned int *)(((a4 + 0xD4) + 0x18)) = (*(int *)(((a4 + 0x110) + 0x18)));
        *(unsigned int *)(((a4 + 0xD4) + 0x1C)) = t1;
        t1 = *(int *)(((a4 + 0x110) + 0x24));
        *(unsigned int *)(((a4 + 0xD4) + 0x20)) = (*(int *)(((a4 + 0x110) + 0x20)));
        *(unsigned int *)(((a4 + 0xD4) + 0x24)) = t1;
        t1 = *(int *)(((a4 + 0x110) + 0x2C));
        *(unsigned int *)(((a4 + 0xD4) + 0x28)) = (*(int *)(((a4 + 0x110) + 0x28)));
        *(unsigned int *)(((a4 + 0xD4) + 0x2C)) = t1;
        t1 = *(int *)(((a4 + 0x110) + 0x34));
        *(unsigned int *)(((a4 + 0xD4) + 0x30)) = (*(int *)(((a4 + 0x110) + 0x30)));
        *(unsigned int *)(((a4 + 0xD4) + 0x34)) = t1;
        *(unsigned int *)(((a4 + 0xD4) + 0x38)) = (*(int *)(((a4 + 0x110) + 0x38)));
        if (a5 != 0) {
            (((struct o110_float *)(a4))->v) = (*(float *)((a5 + 0x0)));
            (((struct o114_float *)(a4))->v) = ((((struct o4_float *)(a5))->v));
            (((struct o118_float *)(a4))->v) = ((((struct o8_float *)(a5))->v));
        }
        (((struct o11C_float *)(a4))->v) = (((((struct o110_float *)(a4))->v)) - ((((struct oD4_float *)(a4))->v)));
        (((struct o120_float *)(a4))->v) = (((((struct o114_float *)(a4))->v)) - ((((struct oD8_float *)(a4))->v)));
        (((struct o124_float *)(a4))->v) = (((((struct o118_float *)(a4))->v)) - ((((struct oDC_float *)(a4))->v)));
        u0 = (((struct o11C_float *)(a4))->v);
        u1 = (((struct o120_float *)(a4))->v);
        u2 = (((struct o124_float *)(a4))->v);
        u3 = (u1 * u1);
        u1 = (u2 * u2);
        (((struct o128_float *)(a4))->v) = (FUN_8c27d824(((((u0 * u0)) + u3) + u1)));
        (((struct o12C_float *)(a4))->v) = (((((struct o110_float *)(a4))->v)) - ((((struct o8C_float *)(t0))->v)));
        (((struct o130_float *)(a4))->v) = (((((struct o114_float *)(a4))->v)) - ((((struct o90_float *)(t0))->v)));
        (((struct o134_float *)(a4))->v) = (((((struct o118_float *)(a4))->v)) - ((((struct o94_float *)(t0))->v)));
        u0 = (((struct o12C_float *)(a4))->v);
        u1 = (((struct o130_float *)(a4))->v);
        u2 = (((struct o134_float *)(a4))->v);
        u3 = (u1 * u1);
        u1 = (u2 * u2);
        (((struct o138_float *)(a4))->v) = (FUN_8c27d824(((((u0 * u0)) + u3) + u1)));
        u0 = (((struct o12C_float *)(a4))->v);
        u1 = (((struct o134_float *)(a4))->v);
        u2 = (u1 * u1);
        (((struct o13C_float *)(a4))->v) = (FUN_8c27d824((((u0 * u0)) + u2)));
        t1 = jtArcTan(((((struct o12C_float *)(a4))->v)), ((((struct o134_float *)(a4))->v)));
        (((struct o140_uint *)(a4))->v) = t1;
        if ((int)t1 < 0) {
            (((struct o140_uint *)(a4))->v) = (((((struct o140_int *)(a4))->v)) + 0x10000);
        }
        (((struct o144_uint *)(a4))->v) = (((((struct o140_int *)(a4))->v)) - ((((struct oB8_int *)(t0))->v)));
        t0 = (((struct o144_int *)(a4))->v);
        if ((int)t0 > 0) {
            (((struct o148_uint *)(a4))->v) = 0xFFFFFFFF;
            t1 = 0x148;
        } else {
            if ((int)t0 < 0) {
                (((struct o148_uint *)(a4))->v) = 0x1;
                (((struct o144_uint *)(a4))->v) = (-((((struct o144_int *)(a4))->v)));
                t0 = 0x144;
            } else {
                (((struct o148_uint *)(a4))->v) = 0x0;
                t0 = 0x148;
            }
            t1 = t0;
        }
    }
    return t1;
}

int kdSendFrame(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x0;
    if (((((struct o0_int *)0x8C3392B8)->v)) == 0) {
    } else {
        (((struct o14_uint *)0x8C3392B8)->v) = (((((struct o18_int *)0x8C3392B8)->v)) - 1);
        (((struct o18_uint *)0x8C3392B8)->v) = 0x0;
        if (((((struct o10_int *)0x8C3392B8)->v)) != 0) {
            t1 = *(volatile int *)0xA05F80C4;
            (((struct o1C_uint *)0x8C3392B8)->v) = (t1 & 0x3FF);
            t1 = *(volatile int *)0xA05F80C4;
            (((struct o20_uint *)0x8C3392B8)->v) = ((short)((unsigned int)t1 >> 16) & 0x3FF);
        }
        (((struct o10_uint *)0x8C3392B8)->v) = 0x0;
        if (((((struct oC_int *)0x8C3392B8)->v)) != 0) {
            *(volatile unsigned int *)0xA05F8040 = ((((struct o8_int *)0x8C3392B8)->v));
            t1 = *(volatile int *)0xA05F80E8;
            *(volatile unsigned int *)0xA05F80E8 = (t1 & 0xFFFFFFF7);
            (((struct oC_uint *)0x8C3392B8)->v) = 0x0;
        }
        t1 = *(volatile int *)0xA05F6908;
        if ((t1 & 0xF00) != 0) {
            t1 = *(volatile int *)0xA05F6908;
            if ((t1 & 0x800) != 0) {
                (((struct o1C_uint *)0x8C339038)->v) = (((((struct o1C_int *)0x8C339038)->v)) + 0x1);
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t1 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFFE, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            t1 = *(volatile int *)0xA05F6908;
            if ((t1 & 0x400) != 0) {
                (((struct o20_uint *)0x8C339038)->v) = (((((struct o20_int *)0x8C339038)->v)) + 0x1);
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t1 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFFD, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            t1 = *(volatile int *)0xA05F6908;
            if ((t1 & 0x200) != 0) {
                (((struct o24_uint *)0x8C339038)->v) = (((((struct o24_int *)0x8C339038)->v)) + 0x1);
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t1 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFFC, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            t1 = *(volatile int *)0xA05F6908;
            if ((t1 & 0x100) != 0) {
                (((struct o28_uint *)0x8C339038)->v) = (((((struct o28_int *)0x8C339038)->v)) + 0x1);
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t1 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFFB, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            *(volatile unsigned int *)0xA05F6908 = 0xF00;
            kdRecvFrame();
            t1 = mpdrv_frame_send();
            if ((int)t1 >= 0) {
                copy_device();
            } else {
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFFA, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            t0 = t1;
        } else {
            t1 = mpdrv_frame_send();
            if ((int)t1 >= 0) {
                (((struct o30_uint *)0x8C3392B8)->v) = 0x0;
                *(unsigned short *)((((((((struct o4_int *)0x8C3392B8)->v)) << 1) + 0x8C33906C) + 0x0)) = 0x0;
                t3 = *(volatile int *)0xA05F810C;
                *(unsigned short *)((((((((struct o4_int *)0x8C3392B8)->v)) << 1) + 0x8C339064) + 0x0)) = (t3 & 0x3FF);
                copy_device();
                (((struct o0_uint *)0x8C339038)->v) = (((((struct o0_int *)0x8C339038)->v)) + 0x1);
            } else {
                kdRecvFrame();
                (((struct o10_uint *)0x8C339038)->v) = (((((struct o10_int *)0x8C339038)->v)) + 0x1);
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t3 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFF9, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            t0 = t1;
        }
    }
    return t0;
}

float FUN_8c0b5b64(int a4)
{
    int stk[8];
    register int t0;
    register int t4;
    register float t7;
    register int t8;
    register int t12;
    register int t16;
    register float t19;
    register int t20;
    register float t23;
    register int t25;
    register int t26;
    register int t29;
    register int t35;
    register int t38;
    register int t41;
    register int t42;
    register int t50;
    register int t51;
    register int t70;
    register int t83;
    register int t87;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t62;
    register int t63;
    register int t64;
    register int t65;
    int t66;
    register int t67;
    register int t77;
    register int t78;
    register int t79;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (((struct o10_int *)0x8C2F847C)->v);
    t4 = (((struct o10_int *)0x8C2F847C)->v);
    *(unsigned int *)(((int)stk + 28)) = (int)(FUN_8c013708(((*(float *)((t0 + 0x0))) - ((((struct oC_float *)(t0))->v)))));
    t7 = FUN_8c013708((((((struct o4_float *)(t4))->v)) - ((((struct oC_float *)(t4))->v))));
    t8 = (((struct o10_int *)0x8C2F847C)->v);
    t12 = (((struct o10_int *)0x8C2F847C)->v);
    *(unsigned int *)(((int)stk + 16)) = (int)(FUN_8c013708((((((struct o8_float *)(t8))->v)) - ((((struct oC_float *)(t8))->v)))));
    t16 = (((struct o10_int *)0x8C2F847C)->v);
    *(unsigned int *)(((int)stk + 24)) = (int)(FUN_8c013668(((*(float *)((t12 + 0x0))) + ((((struct oC_float *)(t12))->v)))));
    t19 = FUN_8c013668((((((struct o4_float *)(t16))->v)) + ((((struct oC_float *)(t16))->v))));
    t20 = (((struct o10_int *)0x8C2F847C)->v);
    t23 = FUN_8c013668((((((struct o8_float *)(t20))->v)) + ((((struct oC_float *)(t20))->v))));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = (int)t23;
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((int)(*(int *)(((((int)stk + 0) + 0x10) + 0x0))) >> 7);
    t25 = *(int *)(((((int)stk + 0) + 0x14) + 0x0));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((int)t25 >> 7);
    t26 = *(int *)(((((int)stk + 0) + 0x10) + 0x0));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x0)) = ((int)(*(int *)(((((int)stk + 0) + 0x1C) + 0x0))) >> 7);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((int)(*(int *)(((((int)stk + 0) + 0x18) + 0x0))) >> 7);
    if ((int)((int)t25 >> 7) >= (int)t26) {
        t29 = (((int)stk + 0) + 0x18);
        for (;;) {
            t35 = *(int *)(((int)stk + 28));
            *(unsigned int *)(((int)stk + 12)) = t35;
            if ((int)(*(int *)(((int)stk + 24))) >= (int)t35) {
                t29 = ((int)stk + 0);
                t29 = (t29 + 0x10);
                t38 = *(int *)((t29 + 0x0));
                *(unsigned int *)(((int)stk + 8)) = (((((*(int *)(((int)stk + 16))) & 0x1F) << 2) << 2) << 1);
                *(unsigned int *)(((int)stk + 4)) = (((t38 & 0x1FE0) << 2) << 1);
                for (;;) {
                    t41 = *(int *)(((int)stk + 12));
                    t42 = *(int *)(((int)stk + 8));
                    t33 = (*(int *)(((int)stk + 12)));
                    t31 = (*(int *)(((int)stk + 0)));
                    t33 = (t33 & 0x1FE0);
                    t50 = *(int *)(((int)stk + 4));
                    t33 = ((int)t33 >> 5);
                    t31 = (t31 + (((t42 + (t41 & 0x1F)) << 2) << 1));
                    t33 = (t33 | t50);
                    if ((*(int *)(((*(int *)(((int)stk + 0))) + (((t42 + (t41 & 0x1F)) << 2) << 1)))) != 0) {
                        t32 = (*(int *)((t31 + 0x0)));
                        t34 = 0x0;
                        t51 = (((t42 + (t41 & 0x1F)) << 2) << 1);
                        for (;;) {
                            if ((unsigned int)(*(int *)((t31 + 0x4))) <= (unsigned int)t34) {
                                break;
                            }
                            t50 = ((((struct o0_int *)0x8C2F847C)->v));
                            t50 = (t50 + 0x28);
                            t50 = (*(short *)((t50 + 0x0)));
                            t50 = (unsigned short)t50;
                            t50 = (t50 & (unsigned short)(*(short *)((t32 + 0xC))));
                            if ((t50 != 0) && ((t62 = *(short *)((t32 + 0x8)), t63 = (t50 == 0), t50 = (short)(int)t19, (int)t50 >= (int)(short)t62) && ((t64 = *(short *)((t32 + 0xA)), t65 = (t50 == 0), t50 = (short)(int)t7, (int)(short)t64 >= (int)t50) && (t66 = *(short *)((t32 + 0xE)), t67 = (t50 == 0), t50 = (unsigned short)t33, t50 == (unsigned short)t66)))) {
                                t30 = (*(int *)((t32 + 0x4)));
                                t70 = FUN_8c0c8b1c(((((struct o10_int *)0x8C2F847C)->v)), t30);
                                if (t70 != 0) {
                                    t50 = 0x8C2F8454;
                                    *(unsigned short *)((t50 + 0x0)) = ((((struct o22_short *)(t30))->v));
                                    FUN_8c0b5d68((*(int *)((t32 + 0x0))), t30);
                                }
                            } else {
                                t77 = t29;
                                t78 = t50;
                                t79 = t51;
                            }
                            t29 = t77;
                            t32 = (t32 + 0x10);
                            t50 = t78;
                            t51 = t79;
                            t34 = (t34 + 0x1);
                        }
                    }
                    t83 = *(int *)(((int)stk + 12));
                    *(unsigned int *)(((int)stk + 12)) = (t83 + 0x1);
                    if ((int)(*(int *)(((int)stk + 24))) < (int)(t83 + 0x1)) {
                        break;
                    }
                }
            }
            t87 = *(int *)(((int)stk + 16));
            *(unsigned int *)(((int)stk + 16)) = (t87 + 0x1);
            if ((int)(*(int *)(((int)stk + 20))) < (int)(t87 + 0x1)) {
                break;
            }
        }
    }
    return t23;
}

int FUN_8c0334fc(int a4, int a5)
{
    int stk[53];
    register int t9;
    register int t10;
    register int t11;
    register int t22;
    register int t45;
    register float u48;
    register int t58;
    register float u61;
    register int t33;
    register int t34;
    register int t35;
    register int t36;
    int t42;
    int t55;

    *(float *)(((int)stk + 184)) = 500.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    FUN_8c27c894((0xB8 + ((int)stk + 0)));
    FUN_8c2766d4(((int)stk + 0));
    njInitView((((int)stk + 0) + 0x40));
    njSetView((((int)stk + 0) + 0x40));
    njControl3D(0x0);
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity((1.0f / 0.0219999999f), (0.5f / 0.0219999999f));
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    t33 = (((struct o0_int *)0x8C9800CC)->v);
    t9 = *(int *)((t33 + 0x4));
    t10 = (((struct o14_int *)0x8C98007C)->v);
    if ((unsigned int)t9 > (unsigned int)a4) {
        t11 = FUN_8c0422e0();
        if (t11 != 0) {
            t34 = ((((struct o3C_int *)0x8C98007C)->v));
            t35 = ((((struct o0_int *)0x8C98007C)->v));
        } else {
            t34 = ((((struct o1C_int *)0x8C9800CC)->v));
            t35 = ((((struct o20_int *)0x8C98007C)->v));
        }
        t36 = a4;
    } else {
        t33 = (((struct o34_int *)0x8C9800CC)->v);
        t22 = FUN_8c0422e0();
        if (t22 != 0) {
            t34 = ((((struct o24_int *)0x8C9800CC)->v));
            t35 = ((((struct o0_int *)0x8C98007C)->v));
        } else {
            t34 = ((((struct o38_int *)0x8C9800CC)->v));
            t35 = ((((struct o20_int *)0x8C98007C)->v));
        }
        t36 = (a4 - t9);
    }
    njPushMatrix(0x0);
    njTranslate(0x0, 0.0f, 0.0f, -1.10000002f);
    njScale(0x0, 0.0219999999f, 0.0219999999f, 0.0219999999f);
    if (((a5 == 1) && (t42 = *(int *)((t34 + 0x4)), (unsigned int)t42 <= (unsigned int)a4)) || (t34 == 0)) {
        FUN_8c236c9a(t35);
    } else {
        t45 = FUN_8c013e94(t36, (*(int *)((t34 + 0x4))));
        u48 = (float)t45;
        if (0.0f > (float)t45) {
            u48 = ((float)t45 + 4.2949673e+09f);
        }
        njCnkEasyDrawMotion(t35, t34, u48);
    }
    njPopMatrix(0x1);
    njTranslate(0x0, 0.0f, 0.0f, -1.10000002f);
    njScale(0x0, 0.0219999999f, 0.0219999999f, 0.0219999999f);
    if (((a5 != 1) && (t55 = *(int *)((t33 + 0x4)), (unsigned int)t55 <= (unsigned int)a4)) || (t33 == 0)) {
        FUN_8c236c9a(t10);
    } else {
        t58 = FUN_8c013e94(t36, (*(int *)((t33 + 0x4))));
        u61 = (float)t58;
        if (0.0f > (float)t58) {
            u61 = ((float)t58 + 4.2949673e+09f);
        }
        njCnkEasyDrawMotion(t10, t33, u61);
    }
    njSetMatrix(0x0, ((int)stk + 0));
    *(float *)(((int)stk + 184)) = 500.0f;
    *(float *)(((int)stk + 188)) = 640.0f;
    *(float *)(((int)stk + 192)) = 480.0f;
    *(float *)(((int)stk + 196)) = 320.0f;
    *(float *)(((int)stk + 200)) = 240.0f;
    return (FUN_8c27c894((0xB8 + ((int)stk + 0))));
}

int FUN_8c08c8e8(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t95;
    register int t44;
    register int t6;
    register int t9;
    register int t12;
    register int t28;
    register int t29;
    register int t30;
    register int t31;
    register int t60;
    register int t67;
    register int t69;
    register int t73;
    register int t77;
    register float u78;
    register int t82;
    register int t91;
    register int t92;
    register float u2;

    t0 = (((struct o6C_int *)(a4))->v);
    t95 = 0x88;
    if ((((((struct o84_float *)(t0))->v)) != 0.0f) || (u2 = (((struct o88_float *)(t0))->v), u2 != 0.0f)) {
        t31 = (((struct oBC_int *)(a4))->v);
        t44 = t31;
        if (t31 != 0) {
            t6 = *(int *)((t31 + 0xC));
            (((struct o80_float *)(a4))->v) = (*(float *)((t6 + 0x0)));
            (((struct o88_float *)(a4))->v) = ((((struct o8_float *)(t6))->v));
            t9 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t9))->v) = (((((struct oD0_int *)(t9))->v)) & 0xFFFFFDFF);
            t12 = FUN_8c06e4b0((unsigned short)(*(short *)((t31 + 0x0))));
            t28 = t12;
            if (t12 == 0) {
            } else {
                FUN_8c27a488((a4 + 0x90), (t6 + 0x18), 0xC);
                (((struct o80_float *)(a4))->v) = (((((struct o80_float *)(a4))->v)) + ((((struct o90_float *)(a4))->v)));
                (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) + ((((struct o94_float *)(a4))->v)));
                (((struct o88_float *)(a4))->v) = (((((struct o88_float *)(a4))->v)) + ((((struct o98_float *)(a4))->v)));
                t28 = (a4 + 0x98);
                t29 = 0x98;
                t30 = (a4 + 0x88);
            }
            for (;;) {
                if (t31 == 0) {
                    break;
                }
                t29 = (*(short *)((t31 + 0x0)));
                t28 = 0x8C06E4B0;
                t28 = (FUN_8c06e4b0((unsigned short)t29));
                if (t28 != 0) {
                    t28 = a4;
                    t28 = (t28 + 0x6C);
                    t30 = (*(int *)((t28 + 0x0)));
                    t31 = (*(int *)((t31 + 0x10)));
                    t28 = 0xD0;
                    t29 = (*(int *)((t30 + t28)));
                    t29 = (t29 | 0x200);
                    *(unsigned int *)((t30 + t28)) = t29;
                    continue;
                }
                break;
            }
            t44 = t31;
        }
        if (t44 != 0) {
            (((struct o84_float *)(a4))->v) = ((((struct o4_float *)((*(int *)((t44 + 0xC)))))->v));
            *(float *)(((int)stk + 0)) = (((((struct o80_float *)(a4))->v)) - ((((struct o6C_float *)(((((struct o6C_int *)(a4))->v))))->v)));
            *(float *)(((int)stk + 4)) = 0.0f;
            (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o88_float *)(a4))->v)) - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
            t60 = (((struct o6C_int *)(a4))->v);
            (((struct o88_float *)(t60))->v) = (((((struct o84_float *)(a4))->v)) - ((((struct o70_float *)(t60))->v)));
            EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), ((((struct o54_int *)(((((struct o7C_int *)(a4))->v))))->v)));
            t67 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t67))->v) = (((((struct oD0_int *)(t67))->v)) & 0xFFFFFF7F);
        } else {
            t69 = (((struct o6C_int *)(a4))->v);
            if (((((struct o88_float *)(t69))->v)) > 0.0f) {
                (((struct o88_float *)(t69))->v) = 0.0f;
            }
            t73 = (((struct o6C_int *)(a4))->v);
            (((struct o88_float *)(t73))->v) = (((((struct o88_float *)(t73))->v)) - ((((struct o44_float *)(((((struct o7C_int *)(a4))->v))))->v)));
            t77 = (((struct o6C_int *)(a4))->v);
            u78 = (((struct o48_float *)(((((struct o7C_int *)(a4))->v))))->v);
            if ((-u78) > ((((struct o88_float *)(t77))->v))) {
                (((struct o88_float *)(t77))->v) = (-u78);
            }
            (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            t82 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t82))->v) = (((((struct oD0_int *)(t82))->v)) | 0x80);
        }
        t91 = (((struct o6C_int *)(a4))->v);
        t92 = *(int *)(((a4 + 0x80) + 0x4));
        (((struct o6C_uint *)(t91))->v) = ((((struct o80_int *)(a4))->v));
        *(unsigned int *)(((t91 + 0x6C) + 0x4)) = t92;
        t95 = *(int *)(((a4 + 0x80) + 0x8));
        *(unsigned int *)(((t91 + 0x6C) + 0x8)) = t95;
    }
    return t95;
}

float FUN_8c0b5280(int a4)
{
    int stk[8];
    register int t0;
    register int t4;
    register float t7;
    register int t8;
    register int t12;
    register int t16;
    register float t19;
    register int t20;
    register float t23;
    register int t25;
    register int t26;
    register int t29;
    register int t35;
    register int t38;
    register int t41;
    register int t42;
    register int t50;
    register int t51;
    register int t70;
    register int t83;
    register int t87;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t34;
    register int t62;
    register int t63;
    register int t64;
    register int t65;
    int t66;
    register int t67;
    register int t77;
    register int t78;
    register int t79;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (((struct o4_int *)0x8C2F8470)->v);
    t4 = (((struct o4_int *)0x8C2F8470)->v);
    *(unsigned int *)(((int)stk + 28)) = (int)(FUN_8c013708(((*(float *)((t0 + 0x0))) - ((((struct oC_float *)(t0))->v)))));
    t7 = FUN_8c013708((((((struct o4_float *)(t4))->v)) - ((((struct oC_float *)(t4))->v))));
    t8 = (((struct o4_int *)0x8C2F8470)->v);
    t12 = (((struct o4_int *)0x8C2F8470)->v);
    *(unsigned int *)(((int)stk + 16)) = (int)(FUN_8c013708((((((struct o8_float *)(t8))->v)) - ((((struct oC_float *)(t8))->v)))));
    t16 = (((struct o4_int *)0x8C2F8470)->v);
    *(unsigned int *)(((int)stk + 24)) = (int)(FUN_8c013668(((*(float *)((t12 + 0x0))) + ((((struct oC_float *)(t12))->v)))));
    t19 = FUN_8c013668((((((struct o4_float *)(t16))->v)) + ((((struct oC_float *)(t16))->v))));
    t20 = (((struct o4_int *)0x8C2F8470)->v);
    t23 = FUN_8c013668((((((struct o8_float *)(t20))->v)) + ((((struct oC_float *)(t20))->v))));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = (int)t23;
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((int)(*(int *)(((((int)stk + 0) + 0x10) + 0x0))) >> 7);
    t25 = *(int *)(((((int)stk + 0) + 0x14) + 0x0));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((int)t25 >> 7);
    t26 = *(int *)(((((int)stk + 0) + 0x10) + 0x0));
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x0)) = ((int)(*(int *)(((((int)stk + 0) + 0x1C) + 0x0))) >> 7);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((int)(*(int *)(((((int)stk + 0) + 0x18) + 0x0))) >> 7);
    if ((int)((int)t25 >> 7) >= (int)t26) {
        t29 = (((int)stk + 0) + 0x18);
        for (;;) {
            t35 = *(int *)(((int)stk + 28));
            *(unsigned int *)(((int)stk + 12)) = t35;
            if ((int)(*(int *)(((int)stk + 24))) >= (int)t35) {
                t29 = ((int)stk + 0);
                t29 = (t29 + 0x10);
                t38 = *(int *)((t29 + 0x0));
                *(unsigned int *)(((int)stk + 8)) = (((((*(int *)(((int)stk + 16))) & 0x1F) << 2) << 2) << 1);
                *(unsigned int *)(((int)stk + 4)) = (((t38 & 0x1FE0) << 2) << 1);
                for (;;) {
                    t41 = *(int *)(((int)stk + 12));
                    t42 = *(int *)(((int)stk + 8));
                    t33 = (*(int *)(((int)stk + 12)));
                    t31 = (*(int *)(((int)stk + 0)));
                    t33 = (t33 & 0x1FE0);
                    t50 = *(int *)(((int)stk + 4));
                    t33 = ((int)t33 >> 5);
                    t31 = (t31 + (((t42 + (t41 & 0x1F)) << 2) << 1));
                    t33 = (t33 | t50);
                    if ((*(int *)(((*(int *)(((int)stk + 0))) + (((t42 + (t41 & 0x1F)) << 2) << 1)))) != 0) {
                        t32 = (*(int *)((t31 + 0x0)));
                        t34 = 0x0;
                        t51 = (((t42 + (t41 & 0x1F)) << 2) << 1);
                        for (;;) {
                            if ((unsigned int)(*(int *)((t31 + 0x4))) <= (unsigned int)t34) {
                                break;
                            }
                            t50 = (unsigned short)(*(short *)((((((struct o0_int *)0x8C2F8470)->v)) + 0x10)));
                            t50 = (t50 & (unsigned short)(*(short *)((t32 + 0xC))));
                            if ((t50 != 0) && ((t62 = *(short *)((t32 + 0x8)), t63 = (t50 == 0), t50 = (short)(int)t19, (int)t50 >= (int)(short)t62) && ((t64 = *(short *)((t32 + 0xA)), t65 = (t50 == 0), t50 = (short)(int)t7, (int)(short)t64 >= (int)t50) && (t66 = *(short *)((t32 + 0xE)), t67 = (t50 == 0), t50 = (unsigned short)t33, t50 == (unsigned short)t66)))) {
                                t30 = (*(int *)((t32 + 0x4)));
                                t70 = FUN_8c0c8b1c(((((struct o4_int *)0x8C2F8470)->v)), t30);
                                if (t70 != 0) {
                                    t50 = 0x8C2F8454;
                                    *(unsigned short *)((t50 + 0x0)) = ((((struct o22_short *)(t30))->v));
                                    FUN_8c0b5484((*(int *)((t32 + 0x0))), t30);
                                }
                            } else {
                                t77 = t29;
                                t78 = t50;
                                t79 = t51;
                            }
                            t29 = t77;
                            t32 = (t32 + 0x10);
                            t50 = t78;
                            t51 = t79;
                            t34 = (t34 + 0x1);
                        }
                    }
                    t83 = *(int *)(((int)stk + 12));
                    *(unsigned int *)(((int)stk + 12)) = (t83 + 0x1);
                    if ((int)(*(int *)(((int)stk + 24))) < (int)(t83 + 0x1)) {
                        break;
                    }
                }
            }
            t87 = *(int *)(((int)stk + 16));
            *(unsigned int *)(((int)stk + 16)) = (t87 + 0x1);
            if ((int)(*(int *)(((int)stk + 20))) < (int)(t87 + 0x1)) {
                break;
            }
        }
    }
    return t23;
}

int FUN_8c0efe78(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c02f26c(0x0);
    t1 = (((struct o70_int *)(a4))->v);
    if (t1 != 0) {
        if (t1 != 1) {
            if (t1 != 2) {
                t2 = t1;
                if (t1 == 3) {
                    FUN_8c01714c(0x4);
                    t2 = (FUN_8c0ef9c8(a4, 0x5));
                }
                t1 = t2;
            } else {
                t2 = *(int *)0x8C2E65D0;
                if ((t2 & 0x4) != 0) {
                    _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x1, 0xFFFFFFFF);
                    if ((*(int *)0x8C1E7218) != 0) {
                        FUN_8c01469c(0xC);
                    } else {
                        FUN_8c01469c(0x5);
                    }
                    (((struct o70_uint *)(a4))->v) = 0x3;
                } else {
                    if (((t2 & 0x80) == 0) && ((t2 & 0x40) == 0)) {
                        if (((*(float *)0x8C2E6590) > ((*(float *)0x8C2FE930) + 0.5f)) && (((t0 & 0x8) != 0) || ((t0 & 0x4) != 0))) {
                            *(unsigned int *)0x8C1E7218 = ((((*(int *)0x8C1E7218) == 0)) ? 1 : 0);
                            _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                        }
                    } else {
                        *(unsigned int *)0x8C1E7218 = ((((*(int *)0x8C1E7218) == 0)) ? 1 : 0);
                        _jtSndActSeSet(0x1, 0x0, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                    }
                }
                t0 = *(int *)0x8C2EB97C;
                *(float *)0x8C2FE930 = (*(float *)0x8C2E6590);
                FUN_8c0c1778(0xE0, 0xE4, (*(int *)((((((struct o0_int *)0x8C21C4A0)->v)) + (t0 << 2)))), 0xFFFFFFFF, -0.0500000007f);
                if ((*(int *)0x8C1E7218) != 0) {
                    FUN_8c0c1778(0xE0, 0x108, (*(int *)((((((struct o4_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFFFFFFFF, -0.0500000007f);
                    t0 = (FUN_8c0c1778(0x158, 0x108, (*(int *)((((((struct o8_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFF808080, -0.0500000007f));
                } else {
                    FUN_8c0c1778(0xE0, 0x108, (*(int *)((((((struct o4_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFF808080, -0.0500000007f);
                    t0 = (FUN_8c0c1778(0x158, 0x108, (*(int *)((((((struct o8_int *)0x8C21C4A0)->v)) + ((*(int *)0x8C2EB97C) << 2)))), 0xFFFFFFFF, -0.0500000007f));
                }
                t1 = t0;
            }
            t0 = t1;
        } else {
            t1 = _jtActionGet(0x7);
            t2 = t1;
            if (t1 != 0) {
            } else {
                (((struct o70_uint *)(a4))->v) = 0x2;
                t2 = 0x70;
            }
            t0 = t2;
        }
        t1 = t0;
    } else {
        t0 = _jtActionGet(0x7);
        t2 = t0;
        if (t0 != 0) {
        } else {
            _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, 0x8C1E7210, 0x0);
            (((struct o70_uint *)(a4))->v) = 0x1;
            t2 = 0x70;
        }
        t1 = t2;
    }
    return t1;
}
