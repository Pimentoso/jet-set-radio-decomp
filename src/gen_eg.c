/* Straight-line functions with calls and guards (batch gen_eg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10A8_int { char p[0x10A8]; int v; };
struct o10A8_uint { char p[0x10A8]; unsigned int v; };
struct o10AC_uint { char p[0x10AC]; unsigned int v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o134_int { char p[0x134]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC4_uint { char p[0xFC4]; unsigned int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFC8_uint { char p[0xFC8]; unsigned int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c06b4e0(int);
int FUN_8c06e4b0(int);
float FUN_8c0b2f50(int, int);
int FUN_8c0b2f70(int, int, int);
int FUN_8c0b35d4(int, int);
extern int FUN_8c0b3fb4();
int FUN_8c0b4484(int, int, int, int);
int FUN_8c0b44d4(void);
int FUN_8c0c25c8(void);
int FUN_8c0c25e4(void);
int FUN_8c0c52f4(void);
int FUN_8c0c5318(void);
int FUN_8c0c79c4(void);
int FUN_8c0c79d8(void);
int FUN_8c0c967c(void);
int FUN_8c0c9690(void);
int FUN_8c0c9848(int);
int FUN_8c0c9e50(void);
int FUN_8c0c9e6c(void);
int FUN_8c0d9fec(void);
int FUN_8c0d9ff8(void);
int FUN_8c0df9e8(void);
int FUN_8c0df9f4(void);
int FUN_8c101e30(int, int, int);
int FUN_8c1045a0(int);
int FUN_8c1045f8(int);
float FUN_8c104fbc(int, int);
int FUN_8c1056c0(void);
int FUN_8c2235ea(int, int, int);
float FUN_8c273cc0(int, int, int, int, float);
int FUN_8c2767a8(void);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27d8f8(void);
int FUN_8c280c60(int);
int FUN_8c28a9e6(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int jtArcTan(float, float);
int jtCalcPoint(int, int);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int kmSetSystemConfiguration(int);
int kmiCreateRegionArray(int, int, int, int, int, int);
int kmytex_FBAllocEntry(void);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int kmytex_FBFreeEntry(int);
int mpdrv_init_globals(void);
int mpdrv_insertnop(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_end_ns(void);
int njCalcTexture(int);
int njDrawPolygon(int, int, int);
int njDrawTexture(int, int, int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njSetTexture(int);
int njUnitMatrix(int);
int njUnitVector(int);
int syFree(void);
int syMalloc(int, int, int, int, float);
int syTmrCountToMicro(int);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int kmiFBgetfreemem(int a4, int a5, int a6, int a7);
int FBCompQueue(int a4, int a5, int a6, int a7);
int FUN_8c27e33a(int a4, int a5, int a6, int a7, int a8);
int adxb_DecodeInfoAuSub(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c01f620(int a4, int a5);
int FUN_8c0b3308(void);
int FUN_8c224dea(void);
int FUN_8c04cb88(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c06b218(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, float f4);
int FUN_8c09cea0(int a4, int a5, int a6);
int mpdrv_init_ex(int a4, int a5, int a6, int a7);
int mpdrv_setcmd_force(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0b7de8(int a4, int a5, int a6, int a7, int a8, float f4);


int FUN_8c01f620(int a4, int a5)
{
    int stk[11];
    register float u0;
    register float u1;
    register float u2;
    register float t4;
    register float u5;
    register float u7;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u36;
    register float u37;

    u0 = (((struct oFC_float *)(a5))->v);
    u1 = (((struct oBC_float *)(a5))->v);
    u2 = u0;
    if (u0 > u1) {
        u2 = u1;
    }
    t4 = FUN_8c0b2f50((a4 + 0x88), (a5 + 0xB8));
    u5 = t4;
    if (t4 > 43.0f) {
        u5 = 43.0f;
    }
    u7 = u5;
    if (30.0f > u5) {
        u7 = 30.0f;
    }
    *(float *)(((int)stk + 28)) = (((((struct o88_float *)(a4))->v)) - ((((struct oB8_float *)(a5))->v)));
    (((struct o20_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o90_float *)(a4))->v)) - ((((struct oC0_float *)(a5))->v)));
    njUnitVector((((int)stk + 0) + 0x1C));
    u14 = (((struct o1C_float *)(((int)stk + 0)))->v);
    u15 = (((struct o24_float *)(((int)stk + 0)))->v);
    u16 = (((struct oB8_float *)(a5))->v);
    u17 = (((struct oC0_float *)(a5))->v);
    u18 = (u14 * u7);
    u19 = (u15 * u7);
    u20 = (u14 * 43.0f);
    *(float *)(((int)stk + 0)) = ((u18 + u16) - u20);
    u21 = (u15 * 43.0f);
    (((struct oC4_uint *)(a4))->v) = (jtArcTan(((u18 + u16) - ((u18 + u16) - u20)), ((u19 + u17) - ((u19 + u17) - u21))));
    *(float *)(((int)stk + 16)) = 0.0f;
    (((struct o14_float *)(((int)stk + 0)))->v) = 18.0f;
    (((struct o18_float *)(((int)stk + 0)))->v) = 0.0f;
    FUN_8c27a9f8();
    jtTranslate(((((struct oB8_float *)(a5))->v)), u2, ((((struct oC0_float *)(a5))->v)));
    FUN_8c1045a0(((((struct o16C_int *)(a5))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a5))->v)));
    jtCalcPoint((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    FUN_8c27a8a0();
    (((struct o88_float *)(a4))->v) = (u18 + u16);
    (((struct o8C_float *)(a4))->v) = ((((struct o8_float *)(((int)stk + 0)))->v));
    (((struct o90_float *)(a4))->v) = (u19 + u17);
    (((struct o8C_float *)(a4))->v) = (((((struct o8C_float *)(a4))->v)) + ((((struct oD0_float *)(a4))->v)));
    u36 = (((struct oFC_float *)(a5))->v);
    u37 = (((struct oBC_float *)(a5))->v);
    if ((u37 - (u36 + 14.0f)) > 0.0f) {
        *(float *)(((int)stk + 20)) = ((u37 - (u36 + 14.0f)) + 14.0f);
    } else {
        *(float *)(((int)stk + 20)) = 14.0f;
    }
    *(float *)(((int)stk + 16)) = 0.0f;
    (((struct o18_float *)(((int)stk + 0)))->v) = 0.0f;
    FUN_8c27a9f8();
    jtTranslate(((((struct oB8_float *)(a5))->v)), u2, ((((struct oC0_float *)(a5))->v)));
    FUN_8c1045a0(((((struct o16C_int *)(a5))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a5))->v)));
    jtCalcPoint((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    FUN_8c27a8a0();
    (((struct oA0_float *)(a4))->v) = (*(float *)(((int)stk + 0)));
    (((struct oA4_float *)(a4))->v) = ((((struct o8_float *)(((int)stk + 0)))->v));
    (((struct oA8_float *)(a4))->v) = ((u19 + u17) - u21);
    (((struct oC0_uint *)(a4))->v) = 0x3555;
    (((struct oC8_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC8_int *)(a4))->v)), 0x0, 0xB6));
    return 0xC8;
}

int FUN_8c0b3308(void)
{
    int t0;
    register int t1;
    int t2;
    int t3;
    register int t4;
    int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    syTmrGetCount();
    FUN_8c1056c0();
    t6 = 0x0;
    t7 = 0x0;
    for (;;) {
        *(unsigned int *)((t7 + 0x8C2E65FC)) = 0x0;
        t6 = (t6 + 0x2);
        *(unsigned int *)(((t7 + 0x8C2E65FC) + 0x4)) = 0x0;
        t7 = (t7 + 0x8);
        if ((int)0xA06 <= (int)t6) {
            break;
        }
    }
    if (((((struct o14_int *)0x8C2EB67C)->v)) != 0) {
        (((struct o20_uint *)0x8C2EB67C)->v) = 0x1;
    }
    if (((((struct o10_int *)0x8C2EB67C)->v)) != 0) {
        (((struct o20_uint *)0x8C2EB67C)->v) = 0x0;
    }
    t6 = (((struct o20_int *)0x8C2EB67C)->v);
    if (t6 != 0) {
        (((struct o18_uint *)0x8C2EB67C)->v) = 0x0;
        t7 = 0x0;
    } else {
        t8 = 0x0;
        if (((((struct o4_int *)0x8C2EB67C)->v)) != 0) {
            (((struct o18_uint *)0x8C2EB67C)->v) = 0x1;
            t8 = 0x1;
        }
        t9 = t8;
        if (((((struct o0_int *)0x8C2EB67C)->v)) != 0) {
            (((struct o18_uint *)0x8C2EB67C)->v) = 0x0;
            t9 = 0x1;
        }
        t7 = t9;
    }
    t8 = t7;
    if (((((struct oC_int *)0x8C2EB67C)->v)) != 0) {
        (((struct o1C_uint *)0x8C2EB67C)->v) = 0x1;
        t8 = 0x1;
    }
    t7 = t8;
    if (((((struct o8_int *)0x8C2EB67C)->v)) != 0) {
        (((struct o1C_uint *)0x8C2EB67C)->v) = 0x0;
        t7 = 0x1;
    }
    t8 = (((struct o18_int *)0x8C2EB67C)->v);
    (((struct o14_uint *)0x8C2EB67C)->v) = 0x0;
    (((struct o10_uint *)0x8C2EB67C)->v) = 0x0;
    (((struct oC_uint *)0x8C2EB67C)->v) = 0x0;
    (((struct o8_uint *)0x8C2EB67C)->v) = 0x0;
    (((struct o4_uint *)0x8C2EB67C)->v) = 0x0;
    (((struct o0_uint *)0x8C2EB67C)->v) = 0x0;
    if ((t8 == 0) && ((t6 == 0) && (t0 = (((struct o1C_int *)0x8C2EB67C)->v), t0 == 0))) {
        t0 = ((int (*)(int, int, int, int))(FUN_8c0b3fb4))(((((struct o0_int *)0x8C2EB7D0)->v)), 0x8C2EB684, 0x8C2EB688, 0x8C2EB68C);
        t0 = ((int (*)(int))(FUN_8c0b3fb4))(((((struct o0_int *)0x8C2EB8FC)->v)));
        if ((int)0x4A > 0) {
            t0 = 0x128;
            t6 = 0x4A;
            for (;;) {
                t6 = (t6 - 1);
                *(unsigned int *)((t0 + 0x8C2EB6A8)) = (*(int *)((0x8C2EB6A4 + t0)));
                *(unsigned int *)((t0 + 0x8C2EB7D4)) = (*(int *)((0x8C2EB7D0 + t0)));
                t0 = (t0 - 4);
                if ((int)t6 <= 0) {
                    break;
                }
            }
            t6 = 0x8C2EB6A8;
            t8 = 0x8C2EB7D0;
            t9 = t0;
        }
        (((struct o2C_uint *)0x8C2EB67C)->v) = 0x0;
        (((struct o4_uint *)0x8C2EB7D0)->v) = 0x0;
        (((struct o28_uint *)0x8C2EB67C)->v) = 0x8C2EB7D4;
        t0 = 0x8C2EB6A8;
        t10 = t6;
        t6 = t8;
        t8 = t9;
    } else {
        (((struct o28_uint *)0x8C2EB67C)->v) = 0x0;
        t0 = 0x8C2EB680;
        t10 = 0x8C2EB684;
        t6 = 0x8C2EB688;
        t8 = 0x8C2EB68C;
    }
    if ((((((struct o18_int *)0x8C2EB67C)->v)) == 0) && ((t1 = (((struct o20_int *)0x8C2EB67C)->v), t1 == 0) && (t2 = (((struct o1C_int *)0x8C2EB67C)->v), t2 == 0))) {
        FUN_8c0b4484(t0, t10, t6, t8);
        FUN_8c0c25c8();
        FUN_8c0c52f4();
        FUN_8c0c79c4();
        FUN_8c0c967c();
        FUN_8c0c9e50();
    } else {
        t1 = t0;
        t0 = t10;
        t2 = t6;
    }
    if ((((((struct o18_int *)0x8C2EB67C)->v)) == 0) && (t3 = (((struct o20_int *)0x8C2EB67C)->v), t3 == 0)) {
        FUN_8c0df9e8();
    } else {
        t3 = t1;
        t1 = t0;
        t0 = t2;
    }
    FUN_8c101e30(t3, t1, t0);
    FUN_8c0d9ff8();
    if (t7 != 0) {
        FUN_8c0d9fec();
    }
    njUnitMatrix(0x0);
    (((struct o8_uint *)0x8C2EB8FC)->v) = 0x0;
    (((struct o4_uint *)0x8C2EB8FC)->v) = 0x0;
    t0 = (((struct o28_int *)0x8C2EB8FC)->v);
    if (t0 != 0) {
        FUN_8c0b35d4(t0, 0x0);
    }
    if ((((((struct o18_int *)0x8C2EB67C)->v)) == 0) && ((t4 = (((struct o20_int *)0x8C2EB67C)->v), t4 == 0) && (t5 = (((struct o1C_int *)0x8C2EB67C)->v), t5 == 0))) {
        t0 = syTmrGetCount();
        FUN_8c0b44d4();
        FUN_8c0c25e4();
        FUN_8c0c5318();
        FUN_8c0c79d8();
        FUN_8c0c9690();
        FUN_8c0c9e6c();
        t1 = syTmrGetCount();
        t2 = syTmrDiffCount(t0, t1);
        syTmrCountToMicro(t2);
    }
    t0 = (((struct o18_int *)0x8C2EB67C)->v);
    t1 = t0;
    if (t0 == 0) {
        t0 = (((struct o20_int *)0x8C2EB67C)->v);
        t2 = t0;
        if (t0 == 0) {
            t2 = (FUN_8c0df9f4());
        }
        t1 = t2;
    }
    return t1;
}


int FUN_8c04cb88(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[40];
    register int t35;
    register int t37;

    if (a8 == 0) {
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (*(float *)((a4 + 0x0)));
        (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o8_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 12)) = (*(int *)((a4 + 0x8)));
        (((struct o10_float *)(((int)stk + 0)))->v) = (*(float *)((a7 + 0x0)));
        (((struct o14_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a7))->v));
        (((struct o18_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 28)) = (*(int *)((a7 + 0x8)));
        (((struct o20_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
        (((struct o24_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o28_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 44)) = (*(int *)((a5 + 0x8)));
        (((struct o30_float *)(((int)stk + 0)))->v) = (*(float *)((a6 + 0x0)));
        (((struct o34_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o38_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 60)) = (*(int *)((a6 + 0x8)));
        t37 = (njDrawPolygon(((int)stk + 0), 0x4, 0x1));
    } else {
        (((struct o40_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
        (((struct o44_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o48_float *)(((int)stk + 0)))->v) = 10.0f;
        (((struct o4C_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a4 + 0xC))) / 255.0f);
        (((struct o50_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a4 + 0xE))) / 255.0f);
        (((struct o54_uint *)(((int)stk + 0)))->v) = (*(int *)((a4 + 0x8)));
        (((struct o58_float *)(((int)stk + 0)))->v) = (*(float *)((a7 + 0x0)));
        (((struct o5C_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a7))->v));
        (((struct o60_float *)(((int)stk + 0)))->v) = 10.0f;
        (((struct o64_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a7 + 0xC))) / 255.0f);
        (((struct o68_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a7 + 0xE))) / 255.0f);
        (((struct o6C_uint *)(((int)stk + 0)))->v) = (*(int *)((a7 + 0x8)));
        (((struct o70_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
        (((struct o74_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o78_float *)(((int)stk + 0)))->v) = 10.0f;
        (((struct o7C_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a5 + 0xC))) / 255.0f);
        (((struct o80_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a5 + 0xE))) / 255.0f);
        (((struct o84_uint *)(((int)stk + 0)))->v) = (*(int *)((a5 + 0x8)));
        (((struct o88_float *)(((int)stk + 0)))->v) = (*(float *)((a6 + 0x0)));
        (((struct o8C_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o90_float *)(((int)stk + 0)))->v) = 10.0f;
        (((struct o94_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a6 + 0xC))) / 255.0f);
        (((struct o98_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a6 + 0xE))) / 255.0f);
        (((struct o9C_uint *)(((int)stk + 0)))->v) = (*(int *)((a6 + 0x8)));
        njSetTexture(a8);
        FUN_8c280c60(a9);
        t35 = FUN_8c2767a8();
        t37 = (njDrawTexture((((int)stk + 0) + 0x40), 0x4, t35, 0x1));
    }
    return t37;
}

int FUN_8c06b218(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, float f4)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t5;
    register float u0;
    register float u1;

    t2 = 0x0;
    if ((*(int *)((a14 + 0x18))) != 0) {
    } else {
        t3 = _jtActionGet(0x8A8);
        t2 = 0x0;
        if (t3 == 0) {
        } else {
            t5 = jtStageGetStageObjectID(0x49D, 0x4DC);
            t2 = 0x0;
            if ((int)t5 < 0) {
            } else {
                t2 = _jtActionSetInit(t3, 0x8C06B5BC, 0x8C06BB20, 0x8C06B518, 0x8C06B564, 0x124, (t5), ((*(int *)((a14 + 0x0)))), 0x0);
                if (t2 == 0) {
                } else {
                    (((struct o78_uint *)(t2))->v) = (*(int *)((a14 + 0x4)));
                    (((struct o80_uint *)(t2))->v) = a4;
                    (((struct o84_uint *)(t2))->v) = a5;
                    (((struct o8C_uint *)(t2))->v) = a6;
                    (((struct o88_uint *)(t2))->v) = a7;
                    FUN_8c27a9f8();
                    njUnitMatrix(0x0);
                    (((struct o98_uint *)(t2))->v) = 0x0;
                    (((struct o90_uint *)(t2))->v) = a8;
                    t3 = (((struct o90_int *)(t2))->v);
                    if ((t3 != 0) && (t0 = *(short *)((t3 + 0x0)), (unsigned short)t0 == 6)) {
                        (((struct o98_uint *)(t2))->v) = (jtColiMoveGroundMalloc(t3));
                    }
                    (((struct o9C_uint *)(t2))->v) = 0x0;
                    (((struct o94_uint *)(t2))->v) = a9;
                    t0 = (((struct o94_int *)(t2))->v);
                    if ((t0 != 0) && (t1 = *(short *)((t0 + 0x0)), (unsigned short)t1 != 6)) {
                        (((struct o9C_uint *)(t2))->v) = (jtColiObjectMalloc(0x8, 0x1, 0x0, t0));
                    }
                    (((struct oA8_uint *)(t2))->v) = 0x0;
                    (((struct oA4_uint *)(t2))->v) = a10;
                    if (((((struct oA4_int *)(t2))->v)) != 0) {
                        njPushMatrix(0x0);
                        (((struct oA8_uint *)(t2))->v) = (FUN_8c0c9848(((((struct oA4_int *)(t2))->v))));
                        njPopMatrix(0x1);
                    }
                    FUN_8c27a8a0();
                    (((struct oEC_uint *)(t2))->v) = 0x0;
                    if (a13 != 0) {
                        t0 = FUN_8c06b4e0(((((struct o80_int *)(t2))->v)));
                        if (t0 != 0) {
                            (((struct oEC_uint *)(t2))->v) = 0x1;
                            (((struct oF8_uint *)(t2))->v) = (*(int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)((((((struct o80_int *)(t2))->v)) + 0x2C))) + 0x30))) + 0x30))) + 0x30))) + 0x30)));
                            (((struct oFC_uint *)(t2))->v) = (*(int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)((((((struct o80_int *)(t2))->v)) + 0x2C))) + 0x30))) + 0x30))) + 0x30))) + 0x30))) + 0x30)));
                        }
                    }
                    (((struct oF0_uint *)(t2))->v) = 0x0;
                    (((struct oF4_float *)(t2))->v) = 1.0f;
                    (((struct oB4_float *)(t2))->v) = (f4 * f4);
                    (((struct oB8_uint *)(t2))->v) = a12;
                    (((struct o11C_uint *)(t2))->v) = a11;
                    (((struct o118_uint *)(t2))->v) = 0x0;
                    (((struct o120_uint *)(t2))->v) = 0x1;
                    t0 = *(int *)((a14 + 0x10));
                    u0 = (float)t0;
                    if (0.0f > (float)t0) {
                        u0 = ((float)t0 + 4.2949673e+09f);
                    }
                    (((struct oB0_float *)(t2))->v) = ((u0 * 1.20000005f) / 100.0f);
                    t0 = *(int *)((a14 + 0xC));
                    u0 = (float)t0;
                    if (0.0f > (float)t0) {
                        u0 = ((float)t0 + 4.2949673e+09f);
                    }
                    t0 = *(int *)((((((struct o8C_int *)(t2))->v)) + 0x4));
                    u1 = (float)t0;
                    if (0.0f > (float)t0) {
                        u1 = ((float)t0 + 4.2949673e+09f);
                    }
                    (((struct oAC_float *)(t2))->v) = (u0 * (u1 / 10000.0f));
                    (((struct o70_uint *)(t2))->v) = a14;
                    *(unsigned int *)((a14 + 0x18)) = t2;
                }
            }
        }
    }
    return t2;
}

int FUN_8c09cea0(int a4, int a5, int a6)
{
    int stk[3];
    register int t0;
    register int t123;
    register int t3;
    register int t5;
    register int t7;
    register int t13;
    register int t55;
    register int t16;
    register int t20;
    register int t47;
    register int t36;
    register int t38;
    register int t39;
    register int t77;
    register int t79;
    register int t81;
    register int t83;
    register int t85;
    register float u87;
    register float u89;
    register int t98;
    register int t108;
    float u9;
    register int t112;

    t0 = (((struct o6C_int *)(a4))->v);
    t123 = 0xD0;
    if ((((((struct oD0_int *)(t0))->v)) & 0x100) != 0) {
    } else {
        t3 = *(int *)(((t0 + 0x6C) + 0x4));
        (((struct oA4_uint *)(a4))->v) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t3;
        *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
        t5 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t5))->v) = (((((struct oD0_int *)(t5))->v)) & 0xFFFFFDFF);
        t7 = (((struct o6C_int *)(a4))->v);
        if ((((((struct o84_float *)(t7))->v)) == 0.0f) && (u9 = (((struct o88_float *)(a4))->v), u9 == 0.0f)) {
            t13 = *(int *)(((a4 + 0x74) + 0x4));
            (((struct o6C_uint *)(t7))->v) = ((((struct o74_int *)(a4))->v));
            *(unsigned int *)(((t7 + 0x6C) + 0x4)) = t13;
            t112 = *(int *)(((a4 + 0x74) + 0x8));
            *(unsigned int *)(((t7 + 0x6C) + 0x8)) = t112;
        } else {
            t36 = (((struct o134_int *)(a4))->v);
            t55 = t36;
            if (t36 != 0) {
                t16 = *(int *)((t36 + 0xC));
                (((struct o74_float *)(a4))->v) = (*(float *)((t16 + 0x0)));
                (((struct o7C_float *)(a4))->v) = ((((struct o8_float *)(t16))->v));
                t20 = FUN_8c06e4b0((unsigned short)(*(short *)((t36 + 0x0))));
                if (t20 != 0) {
                    FUN_8c27a488((a4 + 0x8C), (t16 + 0x18), 0xC);
                    (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + ((((struct o8C_float *)(a4))->v)));
                    (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct o90_float *)(a4))->v)));
                    (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct o94_float *)(a4))->v)));
                }
                t47 = t36;
                if (t36 != 0) {
                    for (;;) {
                        t38 = FUN_8c06e4b0((unsigned short)(*(short *)((t36 + 0x0))));
                        if (t38 != 0) {
                            t39 = (((struct o6C_int *)(a4))->v);
                            t36 = (*(int *)((t36 + 0x10)));
                            (((struct oD0_uint *)(t39))->v) = (((((struct oD0_int *)(t39))->v)) | 0x200);
                            if (t36 == 0) {
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                    t47 = t36;
                }
                t55 = t47;
            }
            if (t55 != 0) {
                (((struct o78_float *)(a4))->v) = ((((struct o4_float *)((*(int *)((t55 + 0xC)))))->v));
                *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct o74_float *)(a4))->v)) - ((((struct o6C_float *)(((((struct o6C_int *)(a4))->v))))->v)));
                (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
                (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o7C_float *)(a4))->v)) - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
                (((struct o88_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) - ((((struct o70_float *)(((((struct o6C_int *)(a4))->v))))->v)));
                EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), ((((struct o0_int *)0x8C1C9C78)->v)));
                t77 = (((struct o6C_int *)(a4))->v);
                t79 = *(int *)(((a4 + 0x74) + 0x4));
                (((struct o6C_uint *)(t77))->v) = ((((struct o74_int *)(a4))->v));
                *(unsigned int *)(((t77 + 0x6C) + 0x4)) = t79;
                *(unsigned int *)(((t77 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x74) + 0x8)));
                t81 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t81))->v) = (((((struct oD0_int *)(t81))->v)) & 0xFFFFFF7F);
            } else {
                t83 = (((struct o6C_int *)(a4))->v);
                t85 = *(int *)(((a4 + 0x74) + 0x4));
                (((struct o6C_uint *)(t83))->v) = ((((struct o74_int *)(a4))->v));
                *(unsigned int *)(((t83 + 0x6C) + 0x4)) = t85;
                *(unsigned int *)(((t83 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x74) + 0x8)));
                u87 = (((struct o88_float *)(a4))->v);
                if (u87 > 0.0f) {
                    (((struct o88_float *)(a4))->v) = 0.0f;
                } else {
                    (((struct o88_float *)(a4))->v) = (u87 - ((((struct o8_float *)0x8C1C9C78)->v)));
                    u89 = (((struct o4_float *)0x8C1C9C78)->v);
                    if ((-u89) > ((((struct o88_float *)(a4))->v))) {
                        (((struct o88_float *)(a4))->v) = (-u89);
                    }
                }
                (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
                t98 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t98))->v) = (((((struct oD0_int *)(t98))->v)) | 0x80);
            }
            t108 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
            t112 = (t108 & 0x200);
            if ((t108 & 0x200) == 0) {
                (((struct oB0_uint *)(a4))->v) = 0x0;
                t112 = 0xB0;
            }
        }
        t123 = t112;
    }
    return t123;
}


int FUN_8c0b7de8(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[31];
    register float u9;
    register int t90;
    register float u32;
    register float u33;
    register float u35;
    register float t41;
    register float u42;
    register float u43;
    register float u45;
    register float u19;
    float u20;
    register float u28;
    float u29;
    register int t52;

    *(float *)(((int)stk + 72)) = (*(float *)((a4 + 0x0)));
    *(float *)(((int)stk + 76)) = ((((struct o4_float *)(a4))->v));
    *(float *)(((int)stk + 80)) = ((((struct o8_float *)(a4))->v));
    (((struct o54_float *)(((int)stk + 0)))->v) = ((*(float *)((a5 + 0x0))) - (*(float *)((a4 + 0x0))));
    (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a5))->v)) - ((((struct o4_float *)(a4))->v)));
    (((struct o5C_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a5))->v)) - ((((struct o8_float *)(a4))->v)));
    u9 = (((struct o54_float *)(((int)stk + 0)))->v);
    (((struct o30_float *)(((int)stk + 0)))->v) = (*(float *)((a6 + 0x0)));
    (((struct o34_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a6))->v));
    (((struct o38_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a6))->v));
    (((struct o3C_float *)(((int)stk + 0)))->v) = ((*(float *)((a7 + 0x0))) - (*(float *)((a6 + 0x0))));
    (((struct o40_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a7))->v)) - ((((struct o4_float *)(a6))->v)));
    (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a7))->v)) - ((((struct o8_float *)(a6))->v)));
    t90 = 0x0;
    if ((u9 == 0.0f) && ((u19 = *(float *)(((int)stk + 88)), u19 == 0.0f) && (u20 = *(float *)(((int)stk + 92)), u20 == 0.0f))) {
    } else {
        t90 = 0x0;
        if (((*(float *)(((int)stk + 60))) == 0.0f) && ((u28 = *(float *)(((int)stk + 64)), u28 == 0.0f) && (u29 = *(float *)(((int)stk + 68)), u29 == 0.0f))) {
        } else {
            *(float *)((a8 + 0x0)) = (FUN_8c273cc0((((int)stk + 0) + 0x48), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0xC), ((int)stk + 0), f4));
            t90 = 0x0;
            if ((*(float *)((a8 + 0x0))) > f4) {
            } else {
                u32 = *(float *)(((int)stk + 12));
                u33 = (((struct o10_float *)(((int)stk + 0)))->v);
                (((struct o18_float *)(((int)stk + 0)))->v) = (u32 - (*(float *)((a4 + 0x0))));
                u35 = (((struct o14_float *)(((int)stk + 0)))->v);
                (((struct o1C_float *)(((int)stk + 0)))->v) = (u33 - ((((struct o4_float *)(a4))->v)));
                (((struct o20_float *)(((int)stk + 0)))->v) = (u35 - ((((struct o8_float *)(a4))->v)));
                (((struct o24_float *)(((int)stk + 0)))->v) = (u32 - (*(float *)((a5 + 0x0))));
                (((struct o28_float *)(((int)stk + 0)))->v) = (u33 - ((((struct o4_float *)(a5))->v)));
                (((struct o2C_float *)(((int)stk + 0)))->v) = (u35 - ((((struct o8_float *)(a5))->v)));
                t41 = FUN_8c104fbc((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24));
                t90 = 0x0;
                if (t41 > 0.0f) {
                } else {
                    u42 = *(float *)(((int)stk + 0));
                    u43 = (((struct o4_float *)(((int)stk + 0)))->v);
                    (((struct o18_float *)(((int)stk + 0)))->v) = (u42 - (*(float *)((a6 + 0x0))));
                    u45 = (((struct o8_float *)(((int)stk + 0)))->v);
                    (((struct o1C_float *)(((int)stk + 0)))->v) = (u43 - ((((struct o4_float *)(a6))->v)));
                    (((struct o20_float *)(((int)stk + 0)))->v) = (u45 - ((((struct o8_float *)(a6))->v)));
                    (((struct o24_float *)(((int)stk + 0)))->v) = (u42 - (*(float *)((a7 + 0x0))));
                    (((struct o28_float *)(((int)stk + 0)))->v) = (u43 - ((((struct o4_float *)(a7))->v)));
                    (((struct o2C_float *)(((int)stk + 0)))->v) = (u45 - ((((struct o8_float *)(a7))->v)));
                    t90 = (((int)((unsigned int)((int)((unsigned int)t52 - (unsigned int)t52)) - ((((FUN_8c104fbc((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24))) > 0.0f)) ? 1u : 0u))) + 0x1);
                }
            }
        }
    }
    return t90;
}
