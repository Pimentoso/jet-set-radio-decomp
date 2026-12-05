/* Straight-line functions with calls and guards (batch gen_hz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o140_int { char p[0x140]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o190_int { char p[0x190]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o258_int { char p[0x258]; int v; };
struct o2EC_int { char p[0x2EC]; int v; };
struct o2EC_uint { char p[0x2EC]; unsigned int v; };
struct o2F0_int { char p[0x2F0]; int v; };
struct o2F0_uint { char p[0x2F0]; unsigned int v; };
struct o2F4_uint { char p[0x2F4]; unsigned int v; };
struct o2F8_int { char p[0x2F8]; int v; };
struct o2F8_uint { char p[0x2F8]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o3F4_int { char p[0x3F4]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o408_int { char p[0x408]; int v; };
struct o410_int { char p[0x410]; int v; };
struct o490_int { char p[0x490]; int v; };
struct o4BC_int { char p[0x4BC]; int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4C0_int { char p[0x4C0]; int v; };
struct o4C4_int { char p[0x4C4]; int v; };
struct o4D0_int { char p[0x4D0]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o530_int { char p[0x530]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o58_int { char p[0x58]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o810_float { char p[0x810]; float v; };
struct o814_float { char p[0x814]; float v; };
struct o818_float { char p[0x818]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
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
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
int FUN_8c013b0c(int);
int FUN_8c013ca8(int, int);
int FUN_8c014650(int);
int FUN_8c01727c(int);
int FUN_8c0172fc(void);
int FUN_8c01872c(void);
int FUN_8c02065c(int, int);
int FUN_8c027688(int);
int FUN_8c02c978(int);
int FUN_8c02d310(int, int);
int FUN_8c03efcc(int);
int FUN_8c051cb8(int, int);
int FUN_8c058484(int);
int FUN_8c05c120(int);
int FUN_8c05c774(int);
int FUN_8c05cf14(int);
int FUN_8c05d2a4(int);
int FUN_8c05df58(int);
int FUN_8c05e0c8(int);
int FUN_8c06dbec(int);
int FUN_8c06e37c(int, int, int, float);
int FUN_8c06f724(void);
extern int FUN_8c06fef8();
int FUN_8c0955fc(int);
int FUN_8c0b0764(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b2ed0(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b4180(int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9c24(int, int, int, int, float);
int FUN_8c0be07c(int, int, int, int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c3270(void);
int FUN_8c0c3d08(int);
int FUN_8c0c3d80(int);
int FUN_8c0c3eac(float, float);
int FUN_8c0c3ed4(float, float);
int FUN_8c0c4a40(void);
int FUN_8c0c54d8(int);
int FUN_8c0c9384(int, int, int, int, int, int, int);
int FUN_8c0ca87c(float, float);
int FUN_8c0ca8a4(int, float);
int FUN_8c0e5bc8(int);
int FUN_8c0f15a8(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c23192c(int, int, float);
int FUN_8c237732(int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27c48c(int);
int FUN_8c27c50c(int);
int _SetVMcontrolAction(int);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int buGetDiskInfo(int, int);
int jtArcTan(float, float);
int jtClippingVisibleBall(int, int, float, float);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int jtTranslate(float, float, float);
int game_memset(int, int, int);
int njCnkEasyDrawMotion(int, int, float);
int njControl3D(int);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int syFree(int);
int thunk_syFree(void);
int thunk_syFree_8c0b6fe0(void);
int thunk_syFree_8c0b75f8(void);
int thunk_syFree_8c0b78c4(void);
int FUN_8c05cb9c(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0e48f4(int a4);
int FUN_8c0e59dc(int a4);
int FUN_8c05c504(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0f1794(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c05cd58(int a4);
int FUN_8c0f12a0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0f13f8(int a4);
int FUN_8c0198c4(int a4);
int FUN_8c0580c8(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c04b650(int a4);
int FUN_8c047e64(int a4);
int FUN_8c047da0(int a4, int a5, int a6, int a7);
int FUN_8c045d3c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c045c74(int a4, int a5);
int FUN_8c045864(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0a0b7c(int a4);
int FUN_8c01e15c(int a4, int a5);
int FUN_8c045798(int a4, int a5);
int FUN_8c0188ec(int a4, int a5);
int FUN_8c03edb8(int a4);
int FUN_8c0445f8(int a4);
int FUN_8c070d08(int a4);
int FUN_8c046ea0(int a4, int a5);
int FUN_8c046f40(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c014818(int a4);
int FUN_8c05ce64(int a4);
int FUN_8c06a880(int a4);
int FUN_8c0583dc(int a4);
int FUN_8c0e5b1c(int a4);
int FUN_8c0f1500(int a4);
int FUN_8c0e27e8(int a4);
int FUN_8c045948(int a4);
int FUN_8c02ce6c(int a4, int a5, int a6);
int FUN_8c014c84(int a4);
int FUN_8c04441c(int a4, int a5);
int FUN_8c05c6e0(int a4);
int FUN_8c022ab8(int a4);
int FUN_8c046910(int a4, int a5);
int FUN_8c01552c(int a4);
int FUN_8c0f1abc(int a4);
int FUN_8c046cb4(int a4, int a5, int a6, int a7);
int FUN_8c01e314(int a4);
float FUN_8c03ed54(int a4, int a5);
int FUN_8c0476cc(int a4);
int FUN_8c08e740(int a4, int a5);
int FUN_8c0fd538(int a4, int a5);
int FUN_8c046d20(int a4);
int FUN_8c05c68c(int a4);
int FUN_8c0166e8(int a4, int a5, int a6, int a7);
int FUN_8c015180(int a4);

int FUN_8c05cb9c(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t7;

    t0 = *(int *)((a5 + 0x0));
    (((struct o74_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = a5;
    (((struct oB8_uint *)(a4))->v) = (*(int *)((a5 + 0x2C)));
    (((struct o9C_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct oA8_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    t7 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o78_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x78) + 0x4)) = t7;
    *(unsigned int *)(((a4 + 0x78) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o8C_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o90_float *)(a4))->v) = ((((struct o1C_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct o20_float *)(a5))->v));
    (((struct o98_float *)(a4))->v) = ((((struct o24_float *)(a5))->v));
    (((struct oBC_float *)(a4))->v) = 0.0f;
    (((struct oD0_uint *)(a4))->v) = 0x1;
    (((struct oD4_uint *)(a4))->v) = 0x10;
    (((struct oC8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)), ((((struct o8C_int *)(a4))->v)));
    FUN_8c104670(((((struct o90_float *)(a4))->v)), ((((struct o94_float *)(a4))->v)), ((((struct o98_float *)(a4))->v)));
    (((struct oC0_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c05cf14(a4));
}

int FUN_8c0e48f4(int a4)
{
    int stk[6];
    register int t5;
    register int t1;
    register int t3;
    register int t45;

    t1 = (((struct o4_int *)0x8C1D196C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C1D196C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1D196C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C1D196C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t3;
    t5 = jtClippingVisibleBall(0x8C1D18E0, ((int)stk + 0), (*(float *)0x8C1D18EC), 500.0f);
    t45 = t5;
    if (t5 != 0) {
        if ((int)(unsigned short)(*(short *)((((((struct o14_int *)0x8C1B7DCC)->v)) + 0x2))) > (int)((((struct o54_int *)(a4))->v))) {
            if (((((struct o4C_float *)(a4))->v)) != 0.0f) {
                njControl3D(0xC20);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct o4C_float *)(a4))->v));
                FUN_8c272f2c((((int)stk + 0) + 0x4));
            } else {
                njControl3D(0x400);
            }
            njSetTexture(((((struct oC_int *)0x8C1B7DCC)->v)));
            FUN_8c0b93c4(((((struct o10_int *)0x8C1B7DCC)->v)), ((((struct o14_int *)0x8C1B7DCC)->v)), 0x1, (float)((((struct o54_int *)(a4))->v)));
        }
        if (((((struct o50_float *)(a4))->v)) != 0.0f) {
            njControl3D(0xC20);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct o50_float *)(a4))->v));
            FUN_8c272f2c((((int)stk + 0) + 0x4));
        } else {
            njControl3D(0x400);
        }
        njSetTexture(((((struct o0_int *)0x8C1B7DCC)->v)));
        return (FUN_8c0b93c4(((((struct o4_int *)0x8C1B7DCC)->v)), ((((struct o8_int *)0x8C1B7DCC)->v)), 0x0, (float)((((struct o58_int *)(a4))->v))));
    }
    return t45;
}

int FUN_8c0e59dc(int a4)
{
    int t0;
    register int t3;
    int t2;
    register int t1;
    register float u1;
    register float u0;

    t3 = (((struct o74_int *)(a4))->v);
    if (t3 != 0) {
        if (t3 != 1) {
        } else {
            (((struct oBC_float *)(a4))->v) = (((((struct oBC_float *)(a4))->v)) + 1.20000005f);
            u0 = (((struct oBC_float *)(a4))->v);
            t3 = *(int *)((((((struct oB8_int *)(a4))->v)) + 0x4));
            u1 = (float)(t3 - 1);
            if (0.0f > (float)(t3 - 1)) {
                u1 = ((float)(t3 - 1) + 4.2949673e+09f);
            }
            if (u0 > u1) {
                (((struct oBC_float *)(a4))->v) = 0.0f;
                (((struct o74_uint *)(a4))->v) = 0x0;
            }
            FUN_8c0e5bc8(a4);
        }
    } else {
        t3 = (((struct oC4_int *)(a4))->v);
        if ((t3 != 0) && (t0 = *(int *)((t3 + 0x4)), t0 == 106)) {
            t0 = FUN_8c0c3270();
            (((struct o88_uint *)(a4))->v) = (jtArcTan(((((struct o8_float *)(t0))->v)), (-(*(float *)((t0 + 0x0))))));
            (((struct oBC_float *)(a4))->v) = 0.0f;
            (((struct o74_uint *)(a4))->v) = 0x1;
            if ((((((struct oC8_int *)(a4))->v)) == 0) && ((t1 = *(int *)0x8C2AFEA0, t1 == 0) && (t2 = (((struct oD0_int *)(a4))->v), (int)t2 >= 0))) {
                (((struct oC8_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x78), 0x10, (((((struct oD0_int *)(a4))->v))), 0xFFFFFFFF));
            }
        }
        FUN_8c0e5bc8(a4);
    }
    t0 = (((struct oC8_int *)(a4))->v);
    t1 = 0xC8;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oC8_uint *)(a4))->v) = 0x0;
            t2 = 0xC8;
        } else {
            t2 = (FUN_8c02d310(t0, (a4 + 0x78)));
        }
        return t2;
    }
    return t1;
}

int FUN_8c05c504(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t7;

    t0 = *(int *)((a5 + 0x0));
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o9C_uint *)(a4))->v) = (*(int *)((a5 + 0x20)));
    (((struct o94_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o98_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    t7 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o70_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t7;
    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o7C_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o88_float *)(a4))->v) = 1.0f;
    (((struct o8C_float *)(a4))->v) = 1.0f;
    (((struct o90_float *)(a4))->v) = 1.0f;
    (((struct oA0_float *)(a4))->v) = 0.0f;
    (((struct oB4_uint *)(a4))->v) = 0x1;
    (((struct oAC_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o70_float *)(a4))->v)), ((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o7C_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)));
    FUN_8c104670(((((struct o88_float *)(a4))->v)), ((((struct o8C_float *)(a4))->v)), ((((struct o90_float *)(a4))->v)));
    (((struct oA4_uint *)(a4))->v) = (jtColiMoveGroundMalloc((*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c05c774(a4));
}

int FUN_8c0f1794(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t9;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o90_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o94_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o98_uint *)(a4))->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o9C_uint *)(a4))->v) = ((((struct o4_int *)0x8C10710C)->v));
    (((struct oA0_uint *)(a4))->v) = ((((struct o0_int *)0x8C10710C)->v));
    t9 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t9;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = 1.0f;
    (((struct oB0_float *)(a4))->v) = 1.20000005f;
    (((struct oBC_uint *)(a4))->v) = 0x1;
    (((struct oB4_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    (((struct oA4_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x5, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    return (FUN_8c27a8a0());
}

int FUN_8c05cd58(int a4)
{
    int t0;
    register int t3;
    int t2;
    register int t1;

    t3 = (((struct o74_int *)(a4))->v);
    if (t3 != 0) {
        if (t3 != 1) {
        } else {
            (((struct oBC_float *)(a4))->v) = (((((struct oBC_float *)(a4))->v)) + 1.20000005f);
            if (((((struct oBC_float *)(a4))->v)) > (float)((unsigned short)(*(short *)((((((struct oB8_int *)(a4))->v)) + 0x2))) - 1)) {
                (((struct oBC_float *)(a4))->v) = 0.0f;
                (((struct o74_uint *)(a4))->v) = 0x0;
            }
            FUN_8c05cf14(a4);
        }
    } else {
        t3 = (((struct oC4_int *)(a4))->v);
        if ((t3 != 0) && (t0 = *(int *)((t3 + 0x4)), t0 == 106)) {
            (((struct oBC_float *)(a4))->v) = 0.0f;
            (((struct o74_uint *)(a4))->v) = 0x1;
            if ((((((struct oC8_int *)(a4))->v)) == 0) && ((t1 = *(int *)0x8C2AFEA0, t1 == 0) && (t2 = (((struct oD0_int *)(a4))->v), (int)t2 >= 0))) {
                (((struct oC8_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x78), ((((struct oD4_int *)(a4))->v)), (((((struct oD0_int *)(a4))->v))), 0xFFFFFFFF));
            }
        }
        FUN_8c05cf14(a4);
    }
    t0 = (((struct oC8_int *)(a4))->v);
    t1 = 0xC8;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oC8_uint *)(a4))->v) = 0x0;
            t2 = 0xC8;
        } else {
            t2 = (FUN_8c02d310(t0, (a4 + 0x78)));
        }
        return t2;
    }
    return t1;
}

int FUN_8c0f12a0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t7;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o94_uint *)(a4))->v) = (*(int *)((a5 + 0x20)));
    (((struct o8C_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o90_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    t7 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t7;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o98_float *)(a4))->v) = 0.0f;
    (((struct oAC_uint *)(a4))->v) = 0x1;
    (((struct oA4_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    (((struct o9C_uint *)(a4))->v) = (jtColiObjectMalloc(0x10, 0x1, 0x0, (*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c0f15a8(a4));
}

int FUN_8c0f13f8(int a4)
{
    int t0;
    register int t3;
    int t2;
    register int t1;

    t3 = (((struct o70_int *)(a4))->v);
    if (t3 != 0) {
        if (t3 != 1) {
        } else {
            (((struct o98_float *)(a4))->v) = (((((struct o98_float *)(a4))->v)) + 1.20000005f);
            if (((((struct o98_float *)(a4))->v)) > (float)((unsigned short)(*(short *)((((((struct o94_int *)(a4))->v)) + 0x2))) - 1)) {
                (((struct o98_float *)(a4))->v) = 0.0f;
                (((struct o70_uint *)(a4))->v) = 0x0;
            }
            FUN_8c0f15a8(a4);
        }
    } else {
        t3 = (((struct oA0_int *)(a4))->v);
        if ((t3 != 0) && (t0 = *(int *)((t3 + 0x4)), t0 == 106)) {
            (((struct o98_float *)(a4))->v) = 0.0f;
            (((struct o70_uint *)(a4))->v) = 0x1;
            if ((((((struct oA4_int *)(a4))->v)) == 0) && ((t1 = *(int *)0x8C2AFEA0, t1 == 0) && (t2 = (((struct oAC_int *)(a4))->v), (int)t2 >= 0))) {
                (((struct oA4_uint *)(a4))->v) = (_jtSndActSeSet(0x0, a4, (a4 + 0x74), 0x11, (((((struct oAC_int *)(a4))->v))), 0xFFFFFFFF));
            }
        }
        FUN_8c0f15a8(a4);
    }
    t0 = (((struct oA4_int *)(a4))->v);
    t1 = 0xA4;
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct oA4_uint *)(a4))->v) = 0x0;
            t2 = 0xA4;
        } else {
            t2 = (FUN_8c02d310(t0, (a4 + 0x74)));
        }
        return t2;
    }
    return t1;
}


int FUN_8c0580c8(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t7;

    t0 = *(int *)((a5 + 0x0));
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o90_uint *)(a4))->v) = (*(int *)((((((struct o10_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o94_uint *)(a4))->v) = (*(int *)((((((struct oC_int *)0x8C2E4B64)->v)) + (t0 << 2))));
    (((struct o98_uint *)(a4))->v) = (*(int *)((a5 + 0x20)));
    t7 = *(int *)(((a5 + 0x4) + 0x4));
    (((struct o74_uint *)(a4))->v) = (*(int *)(((a5 + 0x4) + 0x0)));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t7;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x4) + 0x8)));
    (((struct o80_uint *)(a4))->v) = (*(int *)((a5 + 0x10)));
    (((struct o84_uint *)(a4))->v) = (*(int *)((a5 + 0x14)));
    (((struct o88_uint *)(a4))->v) = (*(int *)((a5 + 0x18)));
    (((struct o8C_float *)(a4))->v) = 1.0f;
    (((struct oB0_uint *)(a4))->v) = 0x1;
    (((struct oA8_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct o74_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o80_int *)(a4))->v)), ((((struct o84_int *)(a4))->v)), ((((struct o88_int *)(a4))->v)));
    (((struct o9C_uint *)(a4))->v) = (jtColiMoveGroundMalloc((*(int *)((((((struct o0_int *)0x8C2E4B64)->v)) + (t0 << 2))))));
    FUN_8c27a8a0();
    return (FUN_8c058484(a4));
}

int FUN_8c04b650(int a4)
{
    register int t12;

    FUN_8c0b1288(((((struct o0_int *)0x8C900164)->v)), 0.0f, 0.0f, -10.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900164)->v)));
    FUN_8c0b1288(((((struct o4_int *)0x8C900164)->v)), 0.0f, 0.0f, -9.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o4_int *)0x8C900164)->v)));
    FUN_8c0b1288(((((struct o14_int *)0x8C900164)->v)), 0.0f, 0.0f, -5.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o14_int *)0x8C900164)->v)));
    t12 = (((struct o70_int *)(a4))->v);
    if (t12 != 0) {
        if (t12 != 1) {
        } else {
            FUN_8c0b1288(((((struct oC_int *)0x8C900164)->v)), 0.0f, 0.0f, -8.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct oC_int *)0x8C900164)->v)));
        }
    } else {
        FUN_8c0b1288(((((struct o8_int *)0x8C900164)->v)), 0.0f, 0.0f, -8.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C900164)->v)));
    }
    FUN_8c0b1288(((((struct o10_int *)0x8C900164)->v)), 0.0f, 0.0f, -7.0f);
    return (FUN_8c0b1234(0x8C1B6178, ((((struct o10_int *)0x8C900164)->v))));
}

int FUN_8c047e64(int a4)
{
    register float u0;
    register int t0;
    register int t2;
    register int t3;
    register float u1;
    register int t4;
    register int t1;
    register int t5;

    t0 = _jtActionGet(((((struct o2F8_int *)(a4))->v)));
    if (t0 != 0) {
        t1 = 0x0;
        t2 = 0x0;
        t3 = 0x810;
        for (;;) {
            if ((unsigned int)((((struct o2EC_int *)(a4))->v)) <= (unsigned int)t1) {
                break;
            }
            t3 = (a4 + 0x6C);
            t3 = (t3 + t2);
            u0 = ((((struct o810_float *)(t0))->v));
            t4 = (a4 + 0x70);
            u1 = (*(float *)((t3 + 0x0)));
            t4 = (t4 + t2);
            u0 = (u0 + u1);
            *(float *)((t3 + 0x0)) = u0;
            u0 = ((((struct o814_float *)(t0))->v));
            t5 = ((a4 + 0x74) + t2);
            t2 = (t2 + 0xC);
            u1 = (*(float *)((t4 + 0x0)));
            t1 = (t1 + 0x1);
            u0 = (u0 + u1);
            *(float *)((t4 + 0x0)) = u0;
            u0 = ((((struct o818_float *)(t0))->v));
            u1 = (*(float *)((t5 + 0x0)));
            u0 = (u0 + u1);
            *(float *)((t5 + 0x0)) = u0;
        }
    }
    t0 = (((struct o2F0_int *)(a4))->v);
    if ((int)0x19 > (int)t0) {
        (((struct o2F4_uint *)(a4))->v) = (FUN_8c013ca8((t0 << 8), 0x19));
    } else {
        (((struct o2F4_uint *)(a4))->v) = 0x100;
    }
    (((struct o2F0_uint *)(a4))->v) = (((((struct o2F0_int *)(a4))->v)) - 1);
    if ((int)((((struct o2F0_int *)(a4))->v)) < 0) {
        FUN_8c0b408c(a4);
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    return (FUN_8c2766d4((a4 + 0x2C)));
}

int FUN_8c047da0(int a4, int a5, int a6, int a7)
{
    register int t5;
    register int t7;
    register int t0;
    register int t11;
    register int t9;
    register int t8;
    register int t10;
    register int t6;
    register int t15;

    t0 = *(int *)((a4 + 0x18));
    if (t0 != 0) {
        (((struct o2EC_uint *)(a4))->v) = ((*(int *)(((t0 + 0x5CC) + (a5 << 2)))) << 1);
        t5 = 0x24C;
        t6 = ((((((a5 << 2) << 2) - a5) << 2) << 2) << 1);
        t7 = (((((a5 << 2) + a5) << 2) << 2) << 1);
        t8 = 0x0;
        t9 = 0x0;
        t10 = 0x0;
        for (;;) {
            if ((unsigned int)((((struct o2EC_int *)(a4))->v)) <= (unsigned int)t10) {
                break;
            }
            t7 = ((t0 + 0x6C) + ((((((a5 << 2) << 2) - a5) << 2) << 2) << 1));
            t7 = (t7 + t9);
            t6 = (*(int *)((t7 + 0x0)));
            t11 = (a4 + 0x6C);
            t11 = (t11 + t9);
            t5 = (*(int *)((t7 + 0x4)));
            t9 = (t9 + 0xC);
            *(unsigned int *)((t11 + 0x0)) = t6;
            t15 = t8;
            t8 = (t8 + 0x4);
            *(unsigned int *)((t11 + 0x4)) = t5;
            t10 = (t10 + 0x1);
            t5 = (*(int *)((t7 + 0x8)));
            *(unsigned int *)((t11 + 0x8)) = t5;
            t5 = (*(int *)((((t0 + 0x42C) + (((((a5 << 2) + a5) << 2) << 2) << 1)) + t15)));
            *(unsigned int *)(((a4 + 0x24C) + t15)) = t5;
        }
        (((struct o2F0_uint *)(a4))->v) = 0x4B;
    } else {
        (((struct o2F0_uint *)(a4))->v) = 0x0;
    }
    (((struct o2F8_uint *)(a4))->v) = (*(int *)(((*(int *)((t0 + 0x18))) + 0x4)));
    return 0x2F8;
}

int FUN_8c045d3c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register float u0;
    register float u1;

    u0 = (((struct o84_float *)(a4))->v);
    u1 = (((struct o88_float *)(a4))->v);
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045a0(((((struct o78_int *)(a4))->v)));
    FUN_8c1045f8(((((struct o80_int *)(a4))->v)));
    FUN_8c1045cc((((((struct o7C_int *)(a4))->v)) + 0x8000));
    FUN_8c104670(u0, u0, u1);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    t0 = FUN_8c0be7d8(((((struct o90_int *)(a4))->v)), (a4 + 0x94), 0x1, 1.20000005f);
    if (t0 != 0) {
        return (FUN_8c0b408c(a4));
    } else {
        return (FUN_8c0b3e84(a4, 0x8C045EB8, 0x8C045E8C, 0x0, 0x58));
    }
    return t0;
}

int FUN_8c045c74(int a4, int a5)
{
    register int t0;
    register int t1;

    t0 = *(int *)(((a5 + 0x70) + 0x4));
    (((struct o6C_uint *)(a4))->v) = ((((struct o70_int *)(a5))->v));
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)(((a5 + 0x70) + 0x8)));
    (((struct o78_uint *)(a4))->v) = ((((struct o7C_int *)(a5))->v));
    (((struct o80_uint *)(a4))->v) = ((((struct o84_int *)(a5))->v));
    (((struct o7C_uint *)(a4))->v) = ((((struct o80_int *)(a5))->v));
    (((struct o84_float *)(a4))->v) = ((((struct o88_float *)(a5))->v));
    (((struct o88_float *)(a4))->v) = ((((struct o8C_float *)(a5))->v));
    (((struct o8C_uint *)(a4))->v) = (*(int *)0x8C1842AC);
    (((struct o90_uint *)(a4))->v) = (*(int *)0x8C184350);
    (((struct o94_float *)(a4))->v) = 0.0f;
    t0 = *(int *)(((*(int *)((a5 + 0x18))) + 0x4));
    if (t0 == 106) {
        return (FUN_8c0b4180(a4, 0x200, t0));
    } else {
        return (FUN_8c0b4180(a4, 0x1000, t0));
    }
    return t1;
}

int FUN_8c045864(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register float u6;
    register int t17;

    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x74));
    FUN_8c1045cc(((((struct o80_int *)(a4))->v)));
    FUN_8c1045a0(((((struct o84_int *)(a4))->v)));
    u6 = (((struct o88_float *)(a4))->v);
    FUN_8c104670(u6, u6, u6);
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    FUN_8c0be7d8(((((struct o90_int *)(a4))->v)), (a4 + 0x94), 0x0, 1.20000005f);
    (((struct o6C_float *)(a4))->v) = (((((struct o6C_float *)(a4))->v)) - 0.0799999982f);
    if (!(((((struct o6C_float *)(a4))->v)) > 0.0f)) {
        return (FUN_8c0b408c(a4));
    } else {
        return (FUN_8c0b3e84(a4, 0x8C045A24, 0x8C0459EC, 0x0, 0x5C));
    }
    return t17;
}

int FUN_8c0a0b7c(int a4)
{
    int stk[1];
    register int t1;
    register int t25;

    t1 = jtClippingVisibleBall(0x8C1CA4E0, ((int)stk + 0), ((((struct o0_float *)0x8C1CA4EC)->v)), 500.0f);
    t25 = t1;
    if (t1 != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o8_int *)0x8C1B78AC)->v)));
        if (!(0.0f > ((((struct o54_float *)(a4))->v)))) {
            FUN_8c0b9c24(((((struct o0_int *)0x8C1B78AC)->v)), ((((struct o4C_int *)(a4))->v)), 0x0, 0x8C1CA520, ((((struct o50_float *)(a4))->v)));
            njSetTexture(((((struct o0_int *)0x8C1B7D98)->v)));
            return (FUN_8c06e37c(((((struct oC_int *)0x8C1B7D98)->v)), ((((struct o10_int *)0x8C1B7D98)->v)), (*(int *)((((((struct o34_int *)0x8C1CA4EC)->v)) + 0x8))), ((((struct o54_float *)(a4))->v))));
        } else {
            return (FUN_8c0b93c4(((((struct o0_int *)0x8C1B78AC)->v)), ((((struct o4C_int *)(a4))->v)), 0x0, ((((struct o50_float *)(a4))->v))));
        }
    }
    return t25;
}

int FUN_8c01e15c(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;
    register int t3;

    (((struct o4C_uint *)(a5))->v) = (FUN_8c0b2ed0(0x68));
    (((struct o50_uint *)(a5))->v) = (FUN_8c0b2ed0(0x40));
    t0 = 0xD;
    t1 = (a4 + 0x1D0);
    t2 = ((((struct o4C_int *)(a5))->v));
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t0 = (t0 - 0x1);
        *(unsigned int *)((t2 + 0x0)) = t3;
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t2 + 0x4)) = t3;
        t2 = (t2 + 0x8);
        if (t0 == 0) {
            break;
        }
    }
    t0 = (((struct o50_int *)(a5))->v);
    t1 = *(int *)(((a4 + 0x190) + 0x4));
    *(unsigned int *)((t0 + 0x0)) = ((((struct o190_int *)(a4))->v));
    *(unsigned int *)((t0 + 0x4)) = t1;
    t1 = *(int *)(((a4 + 0x190) + 0xC));
    *(unsigned int *)((t0 + 0x8)) = (*(int *)(((a4 + 0x190) + 0x8)));
    *(unsigned int *)((t0 + 0xC)) = t1;
    t1 = *(int *)(((a4 + 0x190) + 0x14));
    *(unsigned int *)((t0 + 0x10)) = (*(int *)(((a4 + 0x190) + 0x10)));
    *(unsigned int *)((t0 + 0x14)) = t1;
    t1 = *(int *)(((a4 + 0x190) + 0x1C));
    *(unsigned int *)((t0 + 0x18)) = (*(int *)(((a4 + 0x190) + 0x18)));
    *(unsigned int *)((t0 + 0x1C)) = t1;
    t1 = *(int *)(((a4 + 0x190) + 0x24));
    *(unsigned int *)((t0 + 0x20)) = (*(int *)(((a4 + 0x190) + 0x20)));
    *(unsigned int *)((t0 + 0x24)) = t1;
    t1 = *(int *)(((a4 + 0x190) + 0x2C));
    *(unsigned int *)((t0 + 0x28)) = (*(int *)(((a4 + 0x190) + 0x28)));
    *(unsigned int *)((t0 + 0x2C)) = t1;
    t1 = *(int *)(((a4 + 0x190) + 0x34));
    *(unsigned int *)((t0 + 0x30)) = (*(int *)(((a4 + 0x190) + 0x30)));
    *(unsigned int *)((t0 + 0x34)) = t1;
    t1 = *(int *)(((a4 + 0x190) + 0x3C));
    *(unsigned int *)((t0 + 0x38)) = (*(int *)(((a4 + 0x190) + 0x38)));
    *(unsigned int *)((t0 + 0x3C)) = t1;
    return t0;
}

int FUN_8c045798(int a4, int a5)
{
    register int t0;
    register int t1;

    (((struct o6C_float *)(a4))->v) = 1.0f;
    (((struct o8C_uint *)(a4))->v) = (*(int *)0x8C1842A8);
    (((struct o90_uint *)(a4))->v) = (*(int *)0x8C18434C);
    t0 = *(int *)(((a5 + 0x78) + 0x4));
    (((struct o74_uint *)(a4))->v) = ((((struct o78_int *)(a5))->v));
    *(unsigned int *)(((a4 + 0x74) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x74) + 0x8)) = (*(int *)(((a5 + 0x78) + 0x8)));
    (((struct o80_uint *)(a4))->v) = ((((struct oA8_int *)(a5))->v));
    (((struct o84_uint *)(a4))->v) = ((((struct oAC_int *)(a5))->v));
    (((struct o88_float *)(a4))->v) = ((((struct oB0_float *)(a5))->v));
    (((struct o94_float *)(a4))->v) = ((((struct oC4_float *)(a5))->v));
    t0 = *(int *)(((*(int *)((a5 + 0x18))) + 0x4));
    if (t0 == 106) {
        return (FUN_8c0b4180(a4, 0x200, t0));
    } else {
        return (FUN_8c0b4180(a4, 0x1000, t0));
    }
    return t1;
}

int FUN_8c0188ec(int a4, int a5)
{
    *(unsigned int *)0x8C2AFEA0 = 0x1;
    FUN_8c01872c();
    FUN_8c05e0c8(0x1);
    (((struct o78_uint *)(a4))->v) = a5;
    FUN_8c027688(a4);
    _jtActionSet(a4, 0x8C018FB4, 0x0, 0x0, 0x0, 0x70, 0x1A, 0x0);
    _jtActionSetInit(a4, 0x8C030870, 0x8C03092C, 0x8C030454, 0x8C030750, 0x704, 0x62, ((*(int *)((((((struct o78_int *)(a4))->v)) + 0x14)))), 0x0);
    FUN_8c06f724();
    FUN_8c013b0c(0x0);
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = 0x3;
    return 0x6C;
}

int FUN_8c03edb8(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o4C_int *)(a4))->v);
    t1 = FUN_8c0c3ed4(((((struct o80_float *)(t0))->v)), ((((struct o88_float *)(t0))->v)));
    t2 = t1;
    if (t1 != 0) {
        t1 = FUN_8c0c3d08((t0 + 0x80));
        t2 = t1;
        if (t1 != 0) {
            if (((((struct o64_int *)(a4))->v)) == 1) {
                njControl3D(0x14);
                FUN_8c272f2c((a4 + 0x54));
                FUN_8c272f22(0xFFFFFFFF, 0x100);
            } else {
                njControl3D(0x0);
            }
            njSetTexture(((((struct o74_int *)(t0))->v)));
            t1 = (((struct oBC_int *)(((((struct o6C_int *)(t0))->v))))->v);
            t0 = 0xBC;
            if (t1 != 0) {
                t0 = (FUN_8c237732(t1));
            }
            return t0;
        }
    }
    return t2;
}

int FUN_8c0445f8(int a4)
{
    int stk[4];
    register int t0;
    register float u1;
    register int t12;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t12 = t0;
    if (t0 != 0) {
        *(float *)(((int)stk + 0)) = 0.0f;
        *(float *)(((int)stk + 4)) = 0.0f;
        *(float *)(((int)stk + 8)) = 0.0f;
        (((struct oC_float *)(((int)stk + 0)))->v) = 0.0f;
        u1 = (((struct o7C_float *)(a4))->v);
        if (4.0f > u1) {
            *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((u1 / 4.0f) + -1.0f);
            njControl3D(0x820);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            FUN_8c272f2c(((int)stk + 0));
        } else {
            njControl3D(0x0);
        }
        return (FUN_8c0b93c4(((((struct o70_int *)(a4))->v)), ((((struct o74_int *)(a4))->v)), 0x0, ((((struct o78_float *)(a4))->v))));
    }
    return t12;
}

int FUN_8c070d08(int a4)
{
    register int t1;
    register int t0;
    register int t2;
    int t3;
    register int t4;

    t0 = (((struct oCC_int *)(a4))->v);
    if (t0 != 0) {
        syFree(t0);
    }
    FUN_8c06dbec((*(int *)((a4 + 0x4))));
    t0 = (((struct oC0_int *)(a4))->v);
    if ((unsigned int)0x17 > (unsigned int)t0) {
        t1 = *(int *)(((t0 << 2) + 0x8C2C754C));
        if (t1 != 0) {
            t2 = 0x8C2C754C;
            t3 = 0x0;
            t4 = t1;
            for (;;) {
                t1 = *(int *)((t4 + 0x0));
                if (t1 != a4) {
                    t2 = (*(int *)((t4 + 0x4)));
                    if (t2 == 0) {
                        break;
                    }
                    t3 = t4;
                    t4 = t2;
                    continue;
                }
                break;
            }
            if (t1 == a4) {
                t1 = *(int *)((t4 + 0x4));
                if ((t1 != 0) && (t3 != 0)) {
                    *(unsigned int *)((t3 + 0x4)) = t1;
                } else {
                    if (t3 == 0) {
                        if (t1 == 0) {
                            *(unsigned int *)(((t0 << 2) + 0x8C2C754C)) = 0x0;
                        } else {
                            *(unsigned int *)(((t0 << 2) + 0x8C2C754C)) = t1;
                        }
                    } else {
                        *(unsigned int *)((t3 + 0x4)) = 0x0;
                    }
                }
                syFree(t4);
                t1 = (((int (*)(int))(FUN_8c06fef8))(((((struct oC0_int *)(a4))->v))));
            } else {
                t1 = t2;
            }
            t2 = t1;
        } else {
            t2 = (((int (*)(int, int))(FUN_8c06fef8))(((((struct oC0_int *)(a4))->v)), (t0 << 2)));
        }
        return t2;
    } else {
        return (((int (*)(int, int))(FUN_8c06fef8))(((((struct oC0_int *)(a4))->v)), t0));
    }
    return t1;
}

int FUN_8c046ea0(int a4, int a5)
{
    register int t0;
    register int t1;

    (((struct o88_uint *)(a4))->v) = (*(int *)0x8C184328);
    (((struct o8C_uint *)(a4))->v) = (*(int *)0x8C1843CC);
    (((struct o90_float *)(a4))->v) = 0.0f;
    t0 = *(int *)(((a5 + 0x6C) + 0x4));
    (((struct o6C_uint *)(a4))->v) = ((((struct o6C_int *)(a5))->v));
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)(((a5 + 0x6C) + 0x8)));
    (((struct o78_uint *)(a4))->v) = ((((struct o78_int *)(a5))->v));
    t0 = *(int *)(((a5 + 0x7C) + 0x4));
    (((struct o7C_uint *)(a4))->v) = ((((struct o7C_int *)(a5))->v));
    *(unsigned int *)(((a4 + 0x7C) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x7C) + 0x8)) = (*(int *)(((a5 + 0x7C) + 0x8)));
    t0 = *(int *)(((*(int *)((a5 + 0x18))) + 0x4));
    if (t0 == 106) {
        return (FUN_8c0b4180(a4, 0x200, t0));
    } else {
        return (FUN_8c0b4180(a4, 0x1000, t0));
    }
    return t1;
}

int FUN_8c046f40(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;

    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc((((((struct o78_int *)(a4))->v)) + 0x8000));
    FUN_8c27c48c((a4 + 0x7C));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    FUN_8c27a8a0();
    t0 = FUN_8c0be7d8(((((struct o8C_int *)(a4))->v)), (a4 + 0x90), 0x1, 1.20000005f);
    if (t0 != 0) {
        return (FUN_8c0b408c(a4));
    } else {
        return (FUN_8c0b3e84(a4, 0x8C047078, 0x8C04704C, 0x0, 0x58));
    }
    return t0;
}

int FUN_8c014818(int a4)
{
    int stk[21];
    register int t1;
    register int t2;
    register int t0;
    register int t3;
    register int t4;
    register int t7;

    t0 = 0xA;
    t1 = 0x8C1063EC;
    t2 = ((int)stk + 4);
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
    FUN_8c014650(0x2);
    FUN_8c02c978(0x0);
    t7 = _jtActionGet(0x21E);
    if (t7 == 0) {
        *(unsigned int *)0x8C2FE780 = (_SetVMcontrolAction(a4));
    }
    FUN_8c0b0764(0x0);
    _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((int)stk + 0) + 0x4), 0x0);
    (((struct oA8_uint *)(a4))->v) = 0x8C0148D0;
    return 0xA8;
}

int FUN_8c05ce64(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o78_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x78));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct oA8_int *)(a4))->v)));
            if (((((struct o74_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o9C_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
            } else {
                t0 = (FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oB8_int *)(a4))->v)), 0x1, ((((struct oBC_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c06a880(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o78_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x78));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct oA8_int *)(a4))->v)));
            if (((((struct o74_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o9C_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
            } else {
                t0 = (FUN_8c0b93c4(((((struct o9C_int *)(a4))->v)), ((((struct oB8_int *)(a4))->v)), 0x1, ((((struct oBC_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c0583dc(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct o94_int *)(a4))->v)));
            if (((((struct o70_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o90_int *)(a4))->v)), (*(float *)0x8C2E4A1C)));
            } else {
                t0 = (FUN_8c0b93c4(((((struct o90_int *)(a4))->v)), ((((struct o98_int *)(a4))->v)), 0x1, ((((struct oA4_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c0e5b1c(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3eac(((((struct o78_float *)(a4))->v)), ((((struct o80_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x78));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct oA8_int *)(a4))->v)));
            if (((((struct o74_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o9C_int *)(a4))->v)), (*(float *)0x8C2E4A30)));
            } else {
                t0 = (njCnkEasyDrawMotion(((((struct o9C_int *)(a4))->v)), ((((struct oB8_int *)(a4))->v)), ((((struct oBC_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c0f1500(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct o90_int *)(a4))->v)));
            if (((((struct o70_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o8C_int *)(a4))->v)), (*(float *)0x8C2E4A1C)));
            } else {
                t0 = (FUN_8c0b93c4(((((struct o8C_int *)(a4))->v)), ((((struct o94_int *)(a4))->v)), 0x1, ((((struct o98_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c0e27e8(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct o94_int *)(a4))->v)));
            if (((((struct o70_int *)(a4))->v)) == 0) {
                t0 = (FUN_8c0ca8a4(((((struct o90_int *)(a4))->v)), (*(float *)0x8C2E4A1C)));
            } else {
                t0 = (njCnkEasyDrawMotion(((((struct o90_int *)(a4))->v)), ((((struct o98_int *)(a4))->v)), ((((struct oAC_float *)(a4))->v))));
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c045948(int a4)
{
    int stk[4];
    register int t0;
    register int t9;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t9 = t0;
    if (t0 != 0) {
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct o6C_float *)(a4))->v)) + -1.0f);
        (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o8_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct oC_float *)(((int)stk + 0)))->v) = 0.0f;
        njControl3D(0x820);
        FUN_8c272f22(0xFFFFFFFF, 0x800);
        FUN_8c272f2c(((int)stk + 0));
        return (FUN_8c0b93c4(((((struct o8C_int *)(a4))->v)), ((((struct o90_int *)(a4))->v)), 0x0, ((((struct o94_float *)(a4))->v))));
    }
    return t9;
}

int FUN_8c02ce6c(int a4, int a5, int a6)
{
    register int t4;

    if (a5 != 1) {
        if (a5 != 2) {
            *(unsigned int *)((((a4 * 0x4C) + 0x8C2C4B3C) + 0x4)) = a6;
            buGetDiskInfo(a4, (((a4 * 0x4C) + 0x8C2C4B3C) + 0x14));
        } else {
            *(unsigned short *)((((a4 * 0x4C) + 0x8C2C4B3C) + 0x0)) = 0x0;
            *(unsigned short *)((((a4 * 0x4C) + 0x8C2C4B3C) + 0x2)) = 0x0;
            *(unsigned int *)((((a4 * 0x4C) + 0x8C2C4B3C) + 0x8)) = 0x0;
            *(unsigned int *)((((a4 * 0x4C) + 0x8C2C4B3C) + 0xC)) = 0x0;
            *(unsigned int *)((((a4 * 0x4C) + 0x8C2C4B3C) + 0x10)) = 0x0;
            game_memset((((a4 * 0x4C) + 0x8C2C4B3C) + 0x14), 0x0, 0x38);
        }
    } else {
        if (a6 == 0) {
            *(unsigned short *)((((a4 * 0x4C) + 0x8C2C4B3C) + 0x0)) = 0x1;
            t4 = buGetDiskInfo(a4, (((a4 * 0x4C) + 0x8C2C4B3C) + 0x14));
            if (t4 == 0) {
                *(unsigned short *)((((a4 * 0x4C) + 0x8C2C4B3C) + 0x2)) = 0x1;
            }
            *(unsigned int *)((((a4 * 0x4C) + 0x8C2C4B3C) + 0x4)) = 0x0;
        }
    }
    *(unsigned int *)((((a4 * 0x4C) + 0x8C2C4B3C) + 0x10)) = 0x0;
    return 0x0;
}

int FUN_8c014c84(int a4)
{
    int stk[5];
    register int t0;
    register int t11;
    register int t4;
    register int t6;

    t0 = _jtActionGet(0x7);
    t11 = t0;
    if (t0 == 0) {
        if (((((struct o8C_int *)(a4))->v)) == 4) {
            t4 = (((struct o4_int *)0x8C1064F4)->v);
            *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o0_int *)0x8C1064F4)->v));
            *(unsigned int *)((((int)stk + 4) + 0x4)) = t4;
            t6 = (((struct oC_int *)0x8C1064F4)->v);
            *(unsigned int *)((((int)stk + 4) + 0x8)) = ((((struct o8_int *)0x8C1064F4)->v));
            *(unsigned int *)((((int)stk + 4) + 0xC)) = t6;
            _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((int)stk + 0) + 0x4), 0x0);
        }
        FUN_8c014650(0x3);
        (((struct oA8_uint *)(a4))->v) = 0x8C014D1C;
        return 0xA8;
    }
    return t11;
}

int FUN_8c04441c(int a4, int a5)
{
    register int t0;
    register int t1;

    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o78_float *)(a4))->v) = 0.0f;
    (((struct o70_uint *)(a4))->v) = (*(int *)0x8C1842D0);
    (((struct o74_uint *)(a4))->v) = (*(int *)0x8C184374);
    (((struct o7C_float *)(a4))->v) = (float)(unsigned short)(*(short *)((((((struct o74_int *)(a4))->v)) + 0x2)));
    t0 = _jtActionGet(((((struct o6C_int *)(a4))->v)));
    FUN_8c05d2a4(t0);
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = t0;
    if (t0 != 106) {
        return (FUN_8c0b4180(a4, 0x800, t0));
    }
    return t1;
}

int FUN_8c05c6e0(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3ed4(((((struct o70_float *)(a4))->v)), ((((struct o78_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d80((a4 + 0x70));
        t1 = t0;
        if (t0 != 0) {
            t0 = FUN_8c05df58(0x2);
            t1 = t0;
            if (t0 == 2) {
                FUN_8c0c4a40();
                njControl3D(0x400);
                njSetTexture(((((struct o98_int *)(a4))->v)));
                return (njCnkEasyDrawMotion(((((struct o94_int *)(a4))->v)), ((((struct o9C_int *)(a4))->v)), ((((struct oA0_float *)(a4))->v))));
            }
        }
    }
    return t1;
}

int FUN_8c022ab8(int a4)
{
    register int t0;
    register int t1;
    int t2;

    FUN_8c27c50c(0x8C106A2C);
    if (((unsigned char)(*(signed char *)0x8C110672) == 1) && ((t0 = *(signed char *)0x8C110663, (unsigned char)t0 == 1) && ((t1 = *(signed char *)0x8C11068A, (unsigned char)t1 != 1) && (t2 = *(int *)0x8C11033C, t2 == 0)))) {
        return (FUN_8c23192c(0x8C106A2C, ((((struct o4_int *)0x8C800008)->v)), ((((struct o74_float *)(a4))->v))));
    } else {
        return (FUN_8c23192c(0x8C106A2C, ((((struct o0_int *)0x8C800008)->v)), ((((struct o74_float *)(a4))->v))));
    }
    return t0;
}

int FUN_8c046910(int a4, int a5)
{
    register int t0;
    register int t1;

    (((struct o4C_uint *)(a5))->v) = (FUN_8c0b2ed0(0x38));
    t0 = (((struct o4C_int *)(a5))->v);
    t1 = *(int *)(((a4 + 0x70) + 0x4));
    *(unsigned int *)((t0 + 0x0)) = ((((struct o70_int *)(a4))->v));
    *(unsigned int *)((t0 + 0x4)) = t1;
    t1 = *(int *)(((a4 + 0x70) + 0xC));
    *(unsigned int *)((t0 + 0x8)) = (*(int *)(((a4 + 0x70) + 0x8)));
    *(unsigned int *)((t0 + 0xC)) = t1;
    t1 = *(int *)(((a4 + 0x70) + 0x14));
    *(unsigned int *)((t0 + 0x10)) = (*(int *)(((a4 + 0x70) + 0x10)));
    *(unsigned int *)((t0 + 0x14)) = t1;
    t1 = *(int *)(((a4 + 0x70) + 0x1C));
    *(unsigned int *)((t0 + 0x18)) = (*(int *)(((a4 + 0x70) + 0x18)));
    *(unsigned int *)((t0 + 0x1C)) = t1;
    t1 = *(int *)(((a4 + 0x70) + 0x24));
    *(unsigned int *)((t0 + 0x20)) = (*(int *)(((a4 + 0x70) + 0x20)));
    *(unsigned int *)((t0 + 0x24)) = t1;
    t1 = *(int *)(((a4 + 0x70) + 0x2C));
    *(unsigned int *)((t0 + 0x28)) = (*(int *)(((a4 + 0x70) + 0x28)));
    *(unsigned int *)((t0 + 0x2C)) = t1;
    t1 = *(int *)(((a4 + 0x70) + 0x34));
    *(unsigned int *)((t0 + 0x30)) = (*(int *)(((a4 + 0x70) + 0x30)));
    *(unsigned int *)((t0 + 0x34)) = t1;
    return t0;
}

int FUN_8c01552c(int a4)
{
    FUN_8c014650(0x8);
    FUN_8c0955fc(0x7);
    _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, ((*(int *)(((((((struct o7C_int *)(a4))->v)) << 2) + 0x8C105B68))) + ((((((struct o80_int *)(a4))->v)) << 2) << 2)), 0x0);
    FUN_8c0172fc();
    (((struct oA8_uint *)(a4))->v) = 0x8C0155BC;
    return 0xA8;
}

int FUN_8c0f1abc(int a4)
{
    register int t0;
    register int t1;

    t0 = FUN_8c0c3ed4(((((struct o74_float *)(a4))->v)), ((((struct o7C_float *)(a4))->v)));
    t1 = t0;
    if (t0 != 0) {
        t0 = FUN_8c0c3d08((a4 + 0x74));
        t1 = t0;
        if (t0 != 0) {
            FUN_8c0c4a40();
            njControl3D(0x400);
            njSetTexture(((((struct o94_int *)(a4))->v)));
            return (njCnkEasyDrawMotion(((((struct o90_int *)(a4))->v)), ((((struct o98_int *)(a4))->v)), ((((struct oAC_float *)(a4))->v))));
        }
    }
    return t1;
}

int FUN_8c046cb4(int a4, int a5, int a6, int a7)
{
    (((struct o4C_uint *)(a5))->v) = ((((struct o70_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct o74_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = (FUN_8c0be07c(((((struct o50_int *)(a5))->v)), ((((struct o78_int *)(a4))->v)), 0x1, a7));
    return (FUN_8c0be358(((((struct o50_int *)(a5))->v)), ((((struct o54_int *)(a5))->v)), 0x0, ((((struct o78_int *)(a4))->v)), 0x0));
}

int FUN_8c01e314(int a4)
{
    int stk[20];
    register int t1;

    *(float *)(((0x0 + ((int)stk + 12)) + 0x0)) = (*(float *)0x8C2EB62C);
    t1 = (((struct o4C_int *)(a4))->v);
    FUN_8c0c9384((((int)stk + 0) + 0x10), ((((struct o50_int *)(a4))->v)), (*(int *)0x8C2EB670), (t1 + 0x44), (t1 + 0x50), (t1 + 0x5C), ((int)stk + 12));
    return (FUN_8c02065c((((int)stk + 12) + 0x4), ((((struct o4C_int *)(a4))->v))));
}

float FUN_8c03ed54(int a4, int a5)
{
    register int t0;
    register float u0;

    (((struct o4C_uint *)(a5))->v) = a4;
    u0 = (((struct oAC_float *)(a4))->v);
    (((struct o50_float *)(a5))->v) = u0;
    t0 = *(int *)(((a4 + 0x9C) + 0x4));
    (((struct o54_uint *)(a5))->v) = ((((struct o9C_int *)(a4))->v));
    *(unsigned int *)(((a5 + 0x54) + 0x4)) = t0;
    t0 = *(int *)(((a4 + 0x9C) + 0xC));
    *(unsigned int *)(((a5 + 0x54) + 0x8)) = (*(int *)(((a4 + 0x9C) + 0x8)));
    *(unsigned int *)(((a5 + 0x54) + 0xC)) = t0;
    (((struct o64_uint *)(a5))->v) = ((((struct o140_int *)(((((struct o6C_int *)(a4))->v))))->v));
    (((struct o68_uint *)(a5))->v) = ((((struct o14C_int *)(((((struct o6C_int *)(a4))->v))))->v));
    return u0;
}

int FUN_8c0476cc(int a4)
{
    register int t0;
    register int t8;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t8 = t0;
    if (t0 != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o50_int *)(a4))->v)));
        return (FUN_8c0b93c4(((((struct o4C_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x2, ((((struct o58_float *)(a4))->v))));
    }
    return t8;
}

int FUN_8c08e740(int a4, int a5)
{
    (((struct o50_uint *)(a5))->v) = ((((struct o8C_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o88_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    (((struct o58_float *)(a5))->v) = ((((struct o98_float *)(a4))->v));
    return (FUN_8c27a488((a5 + 0xC), (a4 + 0x2C), 0x40));
}

int FUN_8c0fd538(int a4, int a5)
{
    (((struct o50_uint *)(a5))->v) = ((((struct o8C_int *)(a4))->v));
    (((struct o4C_uint *)(a5))->v) = ((((struct o88_int *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct o90_int *)(a4))->v));
    (((struct o58_float *)(a5))->v) = ((((struct o98_float *)(a4))->v));
    return (FUN_8c27a488((a5 + 0xC), (a4 + 0x2C), 0x40));
}

int FUN_8c046d20(int a4)
{
    register int t0;
    register int t7;

    t0 = FUN_8c0ca87c(25.0f, 500.0f);
    t7 = t0;
    if (t0 != 0) {
        njControl3D(0x80000000);
        njSetTexture(((((struct o4C_int *)(a4))->v)));
        return (FUN_8c0b93c4(((((struct o50_int *)(a4))->v)), ((((struct o54_int *)(a4))->v)), 0x2, 0.0f));
    }
    return t7;
}

int FUN_8c05c68c(int a4)
{
    register int t3;
    register float u6;
    register float u2;

    (((struct oA0_float *)(a4))->v) = (((((struct oA0_float *)(a4))->v)) + 1.20000005f);
    u2 = (((struct oA0_float *)(a4))->v);
    t3 = *(int *)((((((struct o9C_int *)(a4))->v)) + 0x4));
    u6 = (float)(t3 - 1);
    if (0.0f > (float)(t3 - 1)) {
        u6 = ((float)(t3 - 1) + 4.2949673e+09f);
    }
    if (u2 > u6) {
        (((struct oA0_float *)(a4))->v) = 0.0f;
    }
    return FUN_8c05c774(a4);
}

int FUN_8c0166e8(int a4, int a5, int a6, int a7)
{
    register int t0;

    (((struct o98_uint *)(a4))->v) = (a4 + 0xA8);
    t0 = (((struct o98_int *)(a4))->v);
    *(unsigned int *)((t0 + 0x0)) = 0xD;
    *(unsigned int *)((t0 + 0x4)) = a5;
    *(unsigned int *)((t0 + 0x8)) = 0x22;
    FUN_8c05c120(a4);
    (((struct o80_uint *)(a4))->v) = 0x0;
    FUN_8c01727c(a4);
    (((struct oA0_uint *)(a4))->v) = 0x0;
    (((struct o90_uint *)(a4))->v) = 0x0;
    return 0x90;
}

int FUN_8c015180(int a4)
{
    register int t3;

    FUN_8c014650(0x7);
    t3 = FUN_8c051cb8(((((struct o7C_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)));
    if (t3 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C015450;
    } else {
        FUN_8c0172fc();
        (((struct oA8_uint *)(a4))->v) = 0x8C0151D4;
    }
    return 0xA8;
}
