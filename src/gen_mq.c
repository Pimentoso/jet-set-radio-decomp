/* Straight-line functions with calls and guards (batch gen_mq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o130_int { char p[0x130]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o24C_uint { char p[0x24C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int FUN_8c06dbb0(void);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
extern int FUN_8c0be07c();
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c236c86(int);
int FUN_8c23771e(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c296062(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int jtCalcPoint(int, int);
int jtColiObjectMalloc(int, int, int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int FUN_8c092810(int a4, int a5);
int FUN_8c0af8cc(int a4, int a5);
int FUN_8c076164(int a4);
int FUN_8c07946c(int a4);
int FUN_8c07af8c(int a4);
int FUN_8c09494c(int a4);
int FUN_8c0a1da8(int a4, int a5);
int FUN_8c0fa530(int a4);
int FUN_8c085c4c(int a4);
int FUN_8c0bab88(int a4);
int FUN_8c0bab08(int a4);
int FUN_8c0ba154(int a4, float f4);
int FUN_8c0ba20c(int a4, float f4);

int FUN_8c092810(int a4, int a5)
{
    int stk[10];
    register int t7;
    register int t8;
    register int t10;
    register int t9;
    register int t3;
    register int t6;
    register int t11;
    register int t15;
    register int t17;
    register int t37;
    register int t38;
    register int t49;
    register int t0;
    register int t2;
    register int t5;
    register int t27;
    register int t30;
    register int t33;
    register int t41;
    register int t51;

    *(unsigned int *)(((int)stk + 20)) = a5;
    t0 = *(int *)((a5 + 0x10));
    t2 = FUN_8c06dbb0();
    t3 = _jtActionSet(a4, 0x8C092480, 0x0, 0x8C092464, 0x8C092474, 0x94, t2, 0x0);
    t5 = FUN_8c06dbb0();
    t6 = _jtActionSet(a4, 0x8C0743C8, 0x0, 0x8C0743A0, 0x8C0743BC, 0x8C, t5, 0x0);
    (((struct o6C_uint *)(t3))->v) = a4;
    (((struct o7C_uint *)(t3))->v) = 0x8C1BB800;
    (((struct o8C_uint *)(t3))->v) = 0x0;
    (((struct o6C_uint *)(t6))->v) = a4;
    (((struct o80_uint *)(t6))->v) = 0x8C1BB810;
    (((struct oE8_uint *)(a4))->v) = 0x0;
    t7 = 0x6C;
    t9 = (t0 + 0x1C);
    t10 = 0x0;
    t11 = 0x0;
    for (;;) {
        if ((unsigned int)((*(int *)(((*(int *)(((int)stk + 20))) + 0xC))) - 1) > (unsigned int)t11) {
            t15 = FUN_8c06dbb0();
            t7 = (*(int *)((t9 + 0x18)));
            if (t7 == 0) {
                *(int *)((int)stk + 16) = 0x0;
                t17 = t15;
                *(int *)((int)stk + 12) = t17;
                *(int *)((int)stk + 8) = 0x178;
                *(int *)((int)stk + 4) = 0x8C09306C;
                t8 = (_jtActionSet(a4, 0x8C0930B4, 0x8C093230, 0x8C092AC0, 0x8C09306C, 0x178, t17, 0x0));
                (((struct o15C_uint *)(t8))->v) = t3;
                (((struct o160_uint *)(t8))->v) = t6;
                (((struct oC8_uint *)(t8))->v) = 0x0;
                if (((((struct oE8_int *)(a4))->v)) == 0) {
                    (((struct oE8_uint *)(a4))->v) = (t8 + 0x6C);
                } else {
                    if (t10 != 0) {
                        (((struct o5C_uint *)(t10))->v) = (t8 + 0x6C);
                    }
                }
                t10 = t8;
                t10 = (t10 + 0x6C);
                (((struct o40_uint *)(t10))->v) = t11;
                t7 = (*(int *)((t9 + 0x0)));
                t27 = *(int *)((t9 + 0x4));
                *(unsigned int *)(((((int)stk + 20) + 0x4) + 0x0)) = t7;
                *(unsigned int *)(((((int)stk + 20) + 0x4) + 0x4)) = t27;
                t7 = (*(int *)((t9 + 0x8)));
                *(unsigned int *)(((((int)stk + 20) + 0x4) + 0x8)) = t7;
                t7 = (*(int *)(((((int)stk + 20) + 0x4) + 0x0)));
                t30 = *(int *)(((((int)stk + 20) + 0x4) + 0x4));
                *(unsigned int *)((t10 + 0x0)) = t7;
                *(unsigned int *)((t10 + 0x4)) = t30;
                *(unsigned int *)((t10 + 0x8)) = (*(int *)(((((int)stk + 20) + 0x4) + 0x8)));
                t7 = (*(int *)(((((int)stk + 20) + 0x4) + 0x0)));
                t33 = *(int *)(((((int)stk + 20) + 0x4) + 0x4));
                (((struct o44_uint *)(t10))->v) = t7;
                *(unsigned int *)(((t10 + 0x44) + 0x4)) = t33;
                *(unsigned int *)(((t10 + 0x44) + 0x8)) = (*(int *)(((((int)stk + 20) + 0x4) + 0x8)));
                FUN_8c27a488((t8 + 0xD0), (t9 + 0xC), 0xC);
                t7 = ((((struct oD4_int *)(t8))->v));
                t7 = (t7 + 0x8000);
                (((struct oD4_uint *)(t8))->v) = t7;
            } else {
                *(int *)((int)stk + 16) = 0x0;
                t37 = t7;
                *(int *)((int)stk + 12) = t37;
                t38 = t15;
                *(int *)((int)stk + 8) = t38;
                *(int *)((int)stk + 4) = 0xC4;
                *(int *)((int)stk + 0) = 0x8C093488;
                t8 = (_jtActionSetInit(a4, 0x8C0934DC, 0x8C093628, 0x8C092C38, 0x8C093488, 0xC4, t38, t37, 0x0));
                t7 = t8;
                t7 = (t7 + 0x6C);
                t41 = *(int *)((t9 + 0x4));
                *(unsigned int *)((t7 + 0x0)) = (*(int *)((t9 + 0x0)));
                *(unsigned int *)((t7 + 0x4)) = t41;
                *(unsigned int *)((t7 + 0x8)) = (*(int *)((t9 + 0x8)));
                (((struct o90_uint *)(t8))->v) = t3;
                FUN_8c27a488((t8 + 0x78), (t9 + 0xC), 0xC);
                t7 = ((((struct o7C_int *)(t8))->v));
                t7 = (t7 + 0x8000);
                (((struct o7C_uint *)(t8))->v) = t7;
                (((struct o8C_uint *)(t3))->v) = (((((struct o8C_int *)(t3))->v)) + 0x1);
            }
            t11 = (t11 + 0x1);
            t9 = (t9 + 0x1C);
            continue;
        }
        break;
    }
    t49 = (((struct oE8_int *)(a4))->v);
    t51 = t49;
    if (t49 == 0) {
        return (FUN_8c0b408c(t6));
    }
    return t51;
}

int FUN_8c0af8cc(int a4, int a5)
{
    int stk[10];
    register int t9;
    register int t8;
    register int t13;
    register int t12;
    register int t11;
    register int t3;
    register int t14;
    register int t10;
    register int t5;
    register int t7;
    register int t18;
    register int t40;
    register int t0;
    register int t2;
    register int t29;
    register int t32;
    register int t35;
    register int t43;

    *(unsigned int *)(((int)stk + 16)) = a5;
    t0 = *(int *)((a5 + 0x10));
    t2 = FUN_8c06dbb0();
    t3 = _jtActionSet(a4, 0x8C092480, 0x0, 0x8C092464, 0x8C092474, 0x94, t2, 0x0);
    t5 = FUN_8c06dbb0();
    *(int *)((int)stk + 12) = 0x0;
    *(int *)((int)stk + 8) = t5;
    *(int *)((int)stk + 4) = 0x8C;
    *(int *)((int)stk + 0) = 0x8C0743BC;
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = (_jtActionSet(a4, 0x8C0743C8, 0x0, 0x8C0743A0, 0x8C0743BC, 0x8C, t5, 0x0));
    (((struct o6C_uint *)(t3))->v) = a4;
    (((struct o7C_uint *)(t3))->v) = 0x8C1CB310;
    (((struct o8C_uint *)(t3))->v) = 0x0;
    t7 = *(int *)(((int)stk + 20));
    (((struct o6C_uint *)(t7))->v) = a4;
    (((struct o80_uint *)(t7))->v) = 0x8C1CB320;
    (((struct oE8_uint *)(a4))->v) = 0x0;
    t8 = 0x8C1CB320;
    t9 = 0x6C;
    t10 = 0x0;
    t12 = (t0 + 0x1C);
    t13 = 0x0;
    for (;;) {
        if ((unsigned int)((*(int *)(((*(int *)(((int)stk + 16))) + 0xC))) - 1) > (unsigned int)t10) {
            t18 = FUN_8c06dbb0();
            *(int *)((int)stk + 12) = 0x0;
            *(int *)((int)stk + 8) = t18;
            *(int *)((int)stk + 4) = 0x178;
            *(int *)((int)stk + 0) = 0x8C09306C;
            t9 = a4;
            t11 = (_jtActionSet(t9, 0x8C0930B4, 0x8C093230, 0x8C0AFBC8, 0x8C09306C, 0x178, t18, 0x0));
            t8 = 0x0;
            (((struct o15C_uint *)(t11))->v) = t3;
            (((struct o160_uint *)(t11))->v) = (*(int *)(((int)stk + 20)));
            (((struct oC8_uint *)(t11))->v) = t8;
            if (((((struct oE8_int *)(a4))->v)) == 0) {
                (((struct oE8_uint *)(a4))->v) = (t11 + 0x6C);
            } else {
                if (t13 != 0) {
                    (((struct o5C_uint *)(t13))->v) = (t11 + 0x6C);
                }
            }
            t13 = t11;
            t13 = (t13 + 0x6C);
            (((struct o40_uint *)(t13))->v) = t10;
            t8 = (*(int *)((t12 + 0x0)));
            t29 = *(int *)((t12 + 0x4));
            t9 = t11;
            *(unsigned int *)(((((int)stk + 16) + 0x8) + 0x0)) = t8;
            *(unsigned int *)(((((int)stk + 16) + 0x8) + 0x4)) = t29;
            t8 = (*(int *)((t12 + 0x8)));
            t9 = (t9 + 0xD0);
            *(unsigned int *)(((((int)stk + 16) + 0x8) + 0x8)) = t8;
            t8 = (*(int *)(((((int)stk + 16) + 0x8) + 0x0)));
            t14 = 0x8C27A488;
            t32 = *(int *)(((((int)stk + 16) + 0x8) + 0x4));
            *(unsigned int *)((t13 + 0x0)) = t8;
            *(unsigned int *)((t13 + 0x4)) = t32;
            *(unsigned int *)((t13 + 0x8)) = (*(int *)(((((int)stk + 16) + 0x8) + 0x8)));
            t8 = (*(int *)(((((int)stk + 16) + 0x8) + 0x0)));
            t35 = *(int *)(((((int)stk + 16) + 0x8) + 0x4));
            (((struct o44_uint *)(t13))->v) = t8;
            *(unsigned int *)(((t13 + 0x44) + 0x4)) = t35;
            *(unsigned int *)(((t13 + 0x44) + 0x8)) = (*(int *)(((((int)stk + 16) + 0x8) + 0x8)));
            FUN_8c27a488(t9, (t12 + 0xC), 0xC);
            t9 = ((((struct oD4_int *)(t11))->v));
            t8 = 0x8C06DBB0;
            t9 = (t9 + 0x8000);
            (((struct oD4_uint *)(t11))->v) = t9;
            t40 = FUN_8c06dbb0();
            *(int *)((int)stk + 12) = 0x0;
            *(int *)((int)stk + 8) = t40;
            *(int *)((int)stk + 4) = 0xC4;
            *(int *)((int)stk + 0) = 0x8C093488;
            t9 = a4;
            t14 = (_jtActionSet(t9, 0x8C0934DC, 0x8C093628, 0x8C0AFD14, 0x8C093488, 0xC4, t40, 0x0));
            t8 = t14;
            t8 = (t8 + 0x6C);
            t43 = *(int *)((t12 + 0x4));
            t9 = t14;
            *(unsigned int *)((t8 + 0x0)) = (*(int *)((t12 + 0x0)));
            t9 = (t9 + 0x78);
            *(unsigned int *)((t8 + 0x4)) = t43;
            *(unsigned int *)((t8 + 0x8)) = (*(int *)((t12 + 0x8)));
            (((struct o90_uint *)(t14))->v) = t3;
            FUN_8c27a488(t9, (t12 + 0xC), 0xC);
            t9 = ((((struct o7C_int *)(t14))->v));
            t10 = (t10 + 0x1);
            t8 = 0xA4;
            t9 = (t9 + 0x8000);
            t12 = (t12 + 0x1C);
            (((struct o7C_uint *)(t14))->v) = t9;
            *(unsigned int *)((t14 + t8)) = ((((struct o130_int *)(t11))->v));
            (((struct o8C_uint *)(t3))->v) = (((((struct o8C_int *)(t3))->v)) + 0x1);
            continue;
        }
        break;
    }
    return 0xFFFFFFFF;
}

int FUN_8c076164(int a4)
{
    register int t2;
    register int t5;
    register float u0;
    register int t0;
    register int t3;
    register int t1;
    register int t4;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C071460, 0x0, 0x8C071408, 0x8C071438, 0xC8, t0, 0x0);
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C073568, 0x0, 0x8C07354C, 0x8C07355C, 0x9C, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o7C_uint *)(t1))->v) = 0x8C1B8954;
    (((struct o6C_uint *)(t2))->v) = a4;
    (((struct o7C_uint *)(t2))->v) = 0x8C1B89B4;
    *(unsigned int *)((((((struct o7C_int *)(t2))->v)) + 0x10)) = (((((struct o7C_int *)(t1))->v)) + 0x50);
    (((struct o94_uint *)(a4))->v) = (*(int *)((0x8C1B893C + (((((struct oBC_int *)(a4))->v)) << 2))));
    (((struct oE8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045f8(((((struct o80_int *)(a4))->v)));
    FUN_8c1045cc((((((struct o7C_int *)(a4))->v)) + 0x8000));
    FUN_8c1045a0(((((struct o78_int *)(a4))->v)));
    t0 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct oBC_int *)(a4))->v)) <= (unsigned int)t3) {
            break;
        }
        t4 = (FUN_8c06dbb0());
        t5 = (_jtActionSet(a4, 0x8C077838, 0x8C077AB4, 0x8C076510, 0x8C077738, 0x268, t4, 0x0));
        (((struct o24C_uint *)(t5))->v) = t1;
        (((struct oC8_uint *)(t5))->v) = 0x0;
        if (t3 == 0) {
            (((struct oE8_uint *)(a4))->v) = (t5 + 0x6C);
        }
        if (t2 != 0) {
            (((struct o5C_uint *)(t2))->v) = (t5 + 0x6C);
        }
        t2 = t5;
        t2 = (t2 + 0x6C);
        (((struct o40_uint *)(t2))->v) = t3;
        jtCalcPoint((((((struct o94_int *)(a4))->v)) + t0), t2);
        u0 = *(float *)((t2 + 0x0));
        (((struct oD4_float *)(t5))->v) = u0;
        (((struct o44_float *)(t2))->v) = u0;
        u0 = (((struct o4_float *)(t2))->v);
        (((struct oD8_float *)(t5))->v) = u0;
        (((struct o48_float *)(t2))->v) = u0;
        t5 = (t5 + 0xDC);
        u0 = (((struct o8_float *)(t2))->v);
        *(float *)((t5 + 0x0)) = u0;
        (((struct o4C_float *)(t2))->v) = u0;
        FUN_8c27a488((t2 + 0xC), (a4 + 0x78), 0xC);
        t0 = (t0 + 0xC);
        t3 = (t3 + 0x1);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c07946c(int a4)
{
    register int t2;
    register int t5;
    register float u0;
    register int t0;
    register int t3;
    register int t1;
    register int t4;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C071460, 0x0, 0x8C071408, 0x8C071438, 0xC8, t0, 0x0);
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C073568, 0x0, 0x8C07354C, 0x8C07355C, 0x9C, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o7C_uint *)(t1))->v) = 0x8C1B8C1C;
    (((struct o6C_uint *)(t2))->v) = a4;
    (((struct o7C_uint *)(t2))->v) = 0x8C1B8C7C;
    *(unsigned int *)((((((struct o7C_int *)(t2))->v)) + 0x10)) = (((((struct o7C_int *)(t1))->v)) + 0x50);
    (((struct o94_uint *)(a4))->v) = (*(int *)((0x8C1B8C04 + (((((struct oBC_int *)(a4))->v)) << 2))));
    (((struct oE8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc((((((struct o7C_int *)(a4))->v)) + 0x8000));
    t0 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct oBC_int *)(a4))->v)) <= (unsigned int)t3) {
            break;
        }
        t4 = (FUN_8c06dbb0());
        t5 = (_jtActionSet(a4, 0x8C077838, 0x8C077AB4, 0x8C0798C4, 0x8C077738, 0x268, t4, 0x0));
        (((struct o24C_uint *)(t5))->v) = t1;
        (((struct oC8_uint *)(t5))->v) = 0x0;
        if (t3 == 0) {
            (((struct oE8_uint *)(a4))->v) = (t5 + 0x6C);
        }
        if (t2 != 0) {
            (((struct o5C_uint *)(t2))->v) = (t5 + 0x6C);
        }
        t2 = t5;
        t2 = (t2 + 0x6C);
        (((struct o40_uint *)(t2))->v) = t3;
        jtCalcPoint((((((struct o94_int *)(a4))->v)) + t0), t2);
        u0 = *(float *)((t2 + 0x0));
        (((struct oD4_float *)(t5))->v) = u0;
        (((struct o44_float *)(t2))->v) = u0;
        u0 = (((struct o4_float *)(t2))->v);
        (((struct oD8_float *)(t5))->v) = u0;
        (((struct o48_float *)(t2))->v) = u0;
        t5 = (t5 + 0xDC);
        u0 = (((struct o8_float *)(t2))->v);
        *(float *)((t5 + 0x0)) = u0;
        (((struct o4C_float *)(t2))->v) = u0;
        FUN_8c27a488((t2 + 0xC), (a4 + 0x78), 0xC);
        t0 = (t0 + 0xC);
        t3 = (t3 + 0x1);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c07af8c(int a4)
{
    register int t2;
    register int t5;
    register float u0;
    register int t0;
    register int t3;
    register int t1;
    register int t4;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C071460, 0x0, 0x8C071408, 0x8C071438, 0xC8, t0, 0x0);
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C073568, 0x0, 0x8C07354C, 0x8C07355C, 0x9C, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o7C_uint *)(t1))->v) = 0x8C1B9234;
    (((struct o6C_uint *)(t2))->v) = a4;
    (((struct o7C_uint *)(t2))->v) = 0x8C1B9294;
    *(unsigned int *)((((((struct o7C_int *)(t2))->v)) + 0x10)) = (((((struct o7C_int *)(t1))->v)) + 0x50);
    (((struct o94_uint *)(a4))->v) = (*(int *)((0x8C1B921C + (((((struct oBC_int *)(a4))->v)) << 2))));
    (((struct oE8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc((((((struct o7C_int *)(a4))->v)) + 0x8000));
    t0 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct oBC_int *)(a4))->v)) <= (unsigned int)t3) {
            break;
        }
        t4 = (FUN_8c06dbb0());
        t5 = (_jtActionSet(a4, 0x8C077838, 0x8C077AB4, 0x8C07B314, 0x8C077738, 0x268, t4, 0x0));
        (((struct o24C_uint *)(t5))->v) = t1;
        (((struct oC8_uint *)(t5))->v) = 0x0;
        if (t3 == 0) {
            (((struct oE8_uint *)(a4))->v) = (t5 + 0x6C);
        }
        if (t2 != 0) {
            (((struct o5C_uint *)(t2))->v) = (t5 + 0x6C);
        }
        t2 = t5;
        t2 = (t2 + 0x6C);
        (((struct o40_uint *)(t2))->v) = t3;
        jtCalcPoint((((((struct o94_int *)(a4))->v)) + t0), t2);
        u0 = *(float *)((t2 + 0x0));
        (((struct oD4_float *)(t5))->v) = u0;
        (((struct o44_float *)(t2))->v) = u0;
        u0 = (((struct o4_float *)(t2))->v);
        (((struct oD8_float *)(t5))->v) = u0;
        (((struct o48_float *)(t2))->v) = u0;
        t5 = (t5 + 0xDC);
        u0 = (((struct o8_float *)(t2))->v);
        *(float *)((t5 + 0x0)) = u0;
        (((struct o4C_float *)(t2))->v) = u0;
        FUN_8c27a488((t2 + 0xC), (a4 + 0x78), 0xC);
        t0 = (t0 + 0xC);
        t3 = (t3 + 0x1);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c09494c(int a4)
{
    register int t2;
    register int t5;
    register float u0;
    register int t0;
    register int t3;
    register int t1;
    register int t4;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C071460, 0x0, 0x8C071408, 0x8C071438, 0xC8, t0, 0x0);
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C073568, 0x0, 0x8C07354C, 0x8C07355C, 0x9C, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o7C_uint *)(t1))->v) = 0x8C1BBB34;
    (((struct o6C_uint *)(t2))->v) = a4;
    (((struct o7C_uint *)(t2))->v) = 0x8C1BBB94;
    *(unsigned int *)((((((struct o7C_int *)(t2))->v)) + 0x10)) = (((((struct o7C_int *)(t1))->v)) + 0x50);
    (((struct o94_uint *)(a4))->v) = (*(int *)((0x8C1BBAA4 + (((((struct oBC_int *)(a4))->v)) << 2))));
    (((struct oE8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc((((((struct o7C_int *)(a4))->v)) + 0x8000));
    t0 = 0x0;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        if ((unsigned int)((((struct oBC_int *)(a4))->v)) <= (unsigned int)t3) {
            break;
        }
        t4 = (FUN_8c06dbb0());
        t5 = (_jtActionSet(a4, 0x8C077838, 0x8C094E70, 0x8C094C40, 0x8C077738, 0x288, t4, 0x0));
        (((struct o24C_uint *)(t5))->v) = t1;
        (((struct oC8_uint *)(t5))->v) = 0x0;
        if (t3 == 0) {
            (((struct oE8_uint *)(a4))->v) = (t5 + 0x6C);
        }
        if (t2 != 0) {
            (((struct o5C_uint *)(t2))->v) = (t5 + 0x6C);
        }
        t2 = t5;
        t2 = (t2 + 0x6C);
        (((struct o40_uint *)(t2))->v) = t3;
        jtCalcPoint((((((struct o94_int *)(a4))->v)) + t0), t2);
        u0 = *(float *)((t2 + 0x0));
        (((struct oD4_float *)(t5))->v) = u0;
        (((struct o44_float *)(t2))->v) = u0;
        u0 = (((struct o4_float *)(t2))->v);
        (((struct oD8_float *)(t5))->v) = u0;
        (((struct o48_float *)(t2))->v) = u0;
        t5 = (t5 + 0xDC);
        u0 = (((struct o8_float *)(t2))->v);
        *(float *)((t5 + 0x0)) = u0;
        (((struct o4C_float *)(t2))->v) = u0;
        FUN_8c27a488((t2 + 0xC), (a4 + 0x78), 0xC);
        t0 = (t0 + 0xC);
        t3 = (t3 + 0x1);
    }
    return (FUN_8c27a8a0());
}

int FUN_8c0a1da8(int a4, int a5)
{
    int stk[8];
    register int t10;
    register int t7;
    register int t8;
    register int t9;
    register int t11;
    register int t3;
    register int t6;
    register int t14;
    register int t0;
    register int t2;
    register int t5;
    register int t24;
    register int t27;
    register int t30;

    t0 = *(int *)((a5 + 0x10));
    t2 = FUN_8c06dbb0();
    t3 = _jtActionSet(a4, 0x8C092480, 0x0, 0x8C092464, 0x8C092474, 0x94, t2, 0x0);
    t5 = FUN_8c06dbb0();
    t6 = _jtActionSet(a4, 0x8C0743C8, 0x0, 0x8C0743A0, 0x8C0743BC, 0x8C, t5, 0x0);
    (((struct o6C_uint *)(t3))->v) = a4;
    (((struct o7C_uint *)(t3))->v) = 0x8C1CA70C;
    (((struct o6C_uint *)(t6))->v) = a4;
    (((struct o80_uint *)(t6))->v) = 0x8C1CA6E8;
    (((struct oE8_uint *)(a4))->v) = 0x0;
    t7 = 0x6C;
    t9 = (t0 + 0x1C);
    t10 = 0x0;
    t11 = 0x0;
    for (;;) {
        if ((unsigned int)((*(int *)((a5 + 0xC))) - 1) <= (unsigned int)t11) {
            break;
        }
        t14 = FUN_8c06dbb0();
        *(int *)((int)stk + 12) = 0x0;
        *(int *)((int)stk + 8) = t14;
        *(int *)((int)stk + 4) = 0x21C;
        *(int *)((int)stk + 0) = 0x8C0A2204;
        t8 = (_jtActionSet(a4, 0x8C0A2770, 0x8C0A2944, 0x8C0A2064, 0x8C0A2204, 0x21C, t14, 0x0));
        (((struct oCC_uint *)(t8))->v) = t3;
        (((struct oC8_uint *)(t8))->v) = 0x0;
        if (((((struct oE8_int *)(a4))->v)) == 0) {
            (((struct oE8_uint *)(a4))->v) = (t8 + 0x6C);
        } else {
            if (t10 != 0) {
                (((struct o5C_uint *)(t10))->v) = (t8 + 0x6C);
            }
        }
        t10 = t8;
        t10 = (t10 + 0x6C);
        (((struct o40_uint *)(t10))->v) = t11;
        t7 = (*(int *)((t9 + 0x0)));
        t24 = *(int *)((t9 + 0x4));
        *(unsigned int *)((((int)stk + 16) + 0x0)) = t7;
        *(unsigned int *)((((int)stk + 16) + 0x4)) = t24;
        *(unsigned int *)((((int)stk + 16) + 0x8)) = (*(int *)((t9 + 0x8)));
        t7 = (*(int *)((((int)stk + 16) + 0x0)));
        t27 = *(int *)((((int)stk + 16) + 0x4));
        *(unsigned int *)((t10 + 0x0)) = t7;
        *(unsigned int *)((t10 + 0x4)) = t27;
        *(unsigned int *)((t10 + 0x8)) = (*(int *)((((int)stk + 16) + 0x8)));
        t7 = (*(int *)((((int)stk + 16) + 0x0)));
        t30 = *(int *)((((int)stk + 16) + 0x4));
        (((struct o44_uint *)(t10))->v) = t7;
        *(unsigned int *)(((t10 + 0x44) + 0x4)) = t30;
        *(unsigned int *)(((t10 + 0x44) + 0x8)) = (*(int *)((((int)stk + 16) + 0x8)));
        FUN_8c27a488((t8 + 0x78), (t9 + 0xC), 0xC);
        t7 = ((((struct o7C_int *)(t8))->v));
        t11 = (t11 + 0x1);
        t9 = (t9 + 0x1C);
        t7 = (t7 + 0x8000);
        (((struct o7C_uint *)(t8))->v) = t7;
    }
    return 0xFFFFFFFF;
}

int FUN_8c0fa530(int a4)
{
    register int t0;
    register int t1;

    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct oFC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7CB0)->v));
    (((struct o100_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7CB0)->v));
    (((struct o144_uint *)(a4))->v) = 0x5;
    (((struct o140_uint *)(a4))->v) = 0x5;
    (((struct o104_uint *)(a4))->v) = (*(int *)0x8C1B7D8C);
    (((struct o108_uint *)(a4))->v) = (*(int *)0x8C1B7D3C);
    (((struct o120_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x8C21D1E4;
    t0 = (((struct o7C_int *)(a4))->v);
    (((struct oA8_float *)(a4))->v) = (((((struct o1C_float *)(t0))->v)) - ((((struct o18_float *)(t0))->v)));
    (((struct o118_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct oFC_int *)(a4))->v)), ((((struct oC_int *)0x8C1B7CB0)->v)), 0x1, (t0 + 0x18)));
    (((struct o11C_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct oFC_int *)(a4))->v)), ((((struct oC_int *)0x8C1B7CB0)->v)), 0x1));
    (((struct o150_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o158_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C21D14C));
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)(((a4 + 0x4C4) + t0)) = (jtColiObjectMalloc(0x4, 0x1, 0x0, 0x8C21D1A0));
        t1 = (t1 + 0x1);
        t0 = (t0 + 0x4);
        if ((unsigned int)0x6 <= (unsigned int)t1) {
            break;
        }
    }
    (((struct o168_uint *)(a4))->v) = 0x0;
    (((struct o164_uint *)(a4))->v) = 0x0;
    (((struct o160_uint *)(a4))->v) = 0x0;
    return 0x160;
}

int FUN_8c085c4c(int a4)
{
    register int t5;

    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct oF8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B77C8)->v));
    (((struct oFC_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B77C8)->v));
    (((struct o144_uint *)(a4))->v) = 0x9;
    (((struct o140_uint *)(a4))->v) = 0x9;
    (((struct o100_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7D8C)->v));
    (((struct o104_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7D8C)->v));
    (((struct o108_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7D8C)->v));
    (((struct o120_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x8C1BA87C;
    t5 = (((struct o7C_int *)(a4))->v);
    (((struct oBC_float *)(a4))->v) = (((((struct o1C_float *)(t5))->v)) - ((((struct o18_float *)(t5))->v)));
    (((struct o118_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct oF8_int *)(a4))->v)), ((((struct o14_int *)0x8C1B77C8)->v)), 0x1, (t5 + 0x18)));
    (((struct o11C_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct oF8_int *)(a4))->v)), ((((struct o14_int *)0x8C1B77C8)->v)), 0x1));
    (((struct o150_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o158_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C1BA7E4));
    (((struct o15C_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C1BA838));
    (((struct o16C_uint *)(a4))->v) = 0x0;
    (((struct o168_uint *)(a4))->v) = 0x0;
    (((struct o164_uint *)(a4))->v) = 0x0;
    return 0x164;
}

int FUN_8c0bab88(int a4)
{
    register int t1;
    register float u0;
    register int t0;
    register int t2;
    register int t4;
    register int t3;
    register float u1;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x4));
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    FUN_8c23771e(a4);
    t2 = ((int)t1 >> 16);
    t1 = 0x8CE00000;
    for (;;) {
        (((struct o4_float *)(t1))->v) = (((((struct o4_float *)(t1))->v)) + ((((struct o0_float *)0x8C2F84A0)->v)));
        u0 = (((struct o8_float *)(t1))->v);
        t3 = (t1 + 0x8);
        t4 = (t1 + 0xC);
        t1 = (t1 + 0x20);
        t2 = (t2 - 0x1);
        *(float *)((t3 + 0x0)) = (u0 + ((((struct o4_float *)0x8C2F84A0)->v)));
        u0 = *(float *)((t4 + 0x0));
        u1 = (((((struct o8_float *)0x8C2F84A0)->v)) * u0);
        *(float *)((t4 + 0x0)) = (u0 / (1.0f - u1));
        if (t2 == 0) {
            break;
        }
    }
    *(unsigned int *)((a4 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    t1 = FUN_8c23771e(a4);
    *(unsigned int *)((a4 + 0x0)) = t0;
    return t1;
}

int FUN_8c0bab08(int a4)
{
    register int t1;
    register float u0;
    register int t0;
    register int t2;
    register int t4;
    register int t3;
    register float u1;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x4));
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    FUN_8c236c86(a4);
    t2 = ((int)t1 >> 16);
    t1 = 0x8CE00000;
    for (;;) {
        *(float *)((t1 + 0x0)) = ((*(float *)((t1 + 0x0))) + ((((struct o0_float *)0x8C2F84A0)->v)));
        u0 = (((struct o4_float *)(t1))->v);
        t3 = (t1 + 0x4);
        t4 = (t1 + 0x8);
        t1 = (t1 + 0x10);
        t2 = (t2 - 0x1);
        *(float *)((t3 + 0x0)) = (u0 + ((((struct o4_float *)0x8C2F84A0)->v)));
        u0 = *(float *)((t4 + 0x0));
        u1 = (((((struct o8_float *)0x8C2F84A0)->v)) * u0);
        *(float *)((t4 + 0x0)) = (u0 / (1.0f - u1));
        if (t2 == 0) {
            break;
        }
    }
    *(unsigned int *)((a4 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    t1 = FUN_8c236c86(a4);
    *(unsigned int *)((a4 + 0x0)) = t0;
    return t1;
}

int FUN_8c0ba154(int a4, float f4)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;
    register float u0;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x4));
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    FUN_8c23771e(a4);
    t2 = ((int)t1 >> 16);
    t1 = 0x8CE00000;
    for (;;) {
        u0 = (((struct oC_float *)(t1))->v);
        t3 = (t1 + 0xC);
        t1 = (t1 + 0x20);
        t2 = (t2 - 0x1);
        *(float *)((t3 + 0x0)) = ((-u0) / f4);
        if (t2 == 0) {
            break;
        }
    }
    *(unsigned int *)((a4 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    t1 = FUN_8c23771e(a4);
    *(unsigned int *)((a4 + 0x0)) = t0;
    return t1;
}

int FUN_8c0ba20c(int a4, float f4)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;
    register float u0;

    t0 = *(int *)((a4 + 0x4));
    t1 = *(int *)(((*(int *)((a4 + 0x0))) + 0x4));
    *(unsigned int *)((a4 + 0x4)) = 0x0;
    FUN_8c296062(a4);
    t2 = ((int)t1 >> 16);
    t1 = 0x8CE00000;
    for (;;) {
        u0 = (((struct oC_float *)(t1))->v);
        t3 = (t1 + 0xC);
        t1 = (t1 + 0x20);
        t2 = (t2 - 0x1);
        *(float *)((t3 + 0x0)) = ((-u0) / f4);
        if (t2 == 0) {
            break;
        }
    }
    *(unsigned int *)((a4 + 0x4)) = t0;
    t0 = *(int *)((a4 + 0x0));
    *(unsigned int *)((a4 + 0x0)) = 0x0;
    t1 = FUN_8c296062(a4);
    *(unsigned int *)((a4 + 0x0)) = t0;
    return t1;
}
