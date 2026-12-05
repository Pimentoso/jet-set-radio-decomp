/* Straight-line functions with calls and guards (batch gen_ff): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o110_float { char p[0x110]; float v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1F8_int { char p[0x1F8]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o218_int { char p[0x218]; int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o3F4_int { char p[0x3F4]; int v; };
struct o3FC_uint { char p[0x3FC]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_short { char p[0x40]; short v; };
struct o414_uint { char p[0x414]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o498_uint { char p[0x498]; unsigned int v; };
struct o4A4_uint { char p[0x4A4]; unsigned int v; };
struct o4B0_uint { char p[0x4B0]; unsigned int v; };
struct o4BC_int { char p[0x4BC]; int v; };
struct o4C0_int { char p[0x4C0]; int v; };
struct o4C4_int { char p[0x4C4]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o81C_float { char p[0x81C]; float v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o834_float { char p[0x834]; float v; };
struct o838_float { char p[0x838]; float v; };
struct o83C_float { char p[0x83C]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oA928_int { char p[0xA928]; int v; };
struct oA92C_int { char p[0xA92C]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oD0_uchar { char p[0xD0]; unsigned char v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_uchar { char p[0xE0]; unsigned char v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oF0_float { char p[0xF0]; float v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
struct oFE0_int { char p[0xFE0]; int v; };
struct oFE0_uint { char p[0xFE0]; unsigned int v; };
int ADXSTM_SetEos(int, int);
int ADXT_Stop(int);
int EnemyLibCalcAngle(int, int, int);
int FUN_8c013ca8(int, int);
int FUN_8c01a4f8(int, float, float, float);
int FUN_8c055dec(int, float, float, float);
int FUN_8c06e4b0(int);
int FUN_8c075a98(int);
int FUN_8c0a008c(int, int, int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b6ee8(int, int, int, int, int, int, int, float);
int FUN_8c0c5f70(int, int);
int FUN_8c0c6000(int, int);
int FUN_8c0c6538(int, int, int, float, float, float);
int FUN_8c0c78fc(int, int, int, int, float, float, float, float, float);
int FUN_8c0ca11c(int, int, int, int, int);
int FUN_8c0ca33c(int, int, int);
int FUN_8c0d8a8c(int, int);
int FUN_8c0d8c54(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27c894(int);
float FUN_8c27d824(float);
int FUN_8c280870(int);
int FUN_8c28a9e6(int);
int FUN_8c299c96(int, int, int, int, int, int, int);
int FUN_8c29b1dc(void);
int FUN_8c29b1e4(int, int);
int FUN_8c29b3d0(int);
int FUN_8c29b3e4(int, int);
int FUN_8c29b8ac(int, int, int);
int FUN_8c29b8b6(int, int);
int FUN_8c29b8be(int, int);
int FUN_8c29b8ca(int, int);
int FUN_8c29b8d6(int);
int FUN_8c29b8e2(int);
int FUN_8c29b8ee(int);
int FUN_8c29b8fa(int);
int FUN_8c29b906(int);
int FUN_8c29b91e(int);
int FUN_8c29b936(int);
int FUN_8c29b966(int);
int FUN_8c29b972(int);
int FUN_8c29b990(int);
int FUN_8c29bd0c(int, int, int);
int FUN_8c29e494(int, int);
int adxt_set_outpan(int);
int jtTranslate(float, float, float);
int jtZeroMemory(int, int);
int mpdrv_insertnop(int);
int njCalcPoint(int, int, int);
int njControl3D(int);
int njPopMatrix(int);
extern int njPushMatrix();
int njRotateY(int, int);
int njSetTexture(int);
int njUnitMatrix(int);
int game_strlen(int);
int thunk_mwRnaSetBitPerSmpl(int, int);
int thunk_mwRnaSetNumChan(int, int);
int thunk_mwRnaSetOutVol(int, int);
int thunk_mwRnaSetSfreq(int, int);
int thunk_mwRnaSetTransSw(int, int);
int FUN_8c08ee78(int a4);
float FUN_8c0c32b8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int mpdrv_setcmd(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c29d290(int a4);
int FUN_8c09f090(int a4);
int FUN_8c0748f4(int a4);
int kmiCreateGlobalParameter(float f4);
int FUN_8c0541bc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);


int FUN_8c29d290(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)((a4 + 0x4));
    t1 = FUN_8c29b3d0(t0);
    if (t1 != 2) {
        return t1;
    }
    t1 = FUN_8c29b8ee(t0);
    if ((int)t1 > (int)(*(signed char *)((a4 + 0x3)))) {
        FUN_8c299c96(t1, 0x0, 0x0, 0x0, 0x8C2A8E80, (t1), ((*(signed char *)((a4 + 0x3)))));
        return ADXT_Stop(a4);
    }
    t1 = FUN_8c29b8e2(t0);
    t2 = FUN_8c29b936(t0);
    if ((int)t2 > 0) {
        t3 = (int)((int)t1 / (int)(*(int *)((a4 + 0x38))));
        t4 = ((t3 << 1) + t3);
    } else {
        t3 = (int)((int)t1 / (int)(*(int *)((a4 + 0x38))));
        t4 = (((int)((unsigned int)((int)((unsigned int)((t3 << 1) + t3) + (unsigned int)0x0)) + ((((int)0x0 > (int)((t3 << 1) + t3))) ? 1u : 0u))) >> 1);
    }
    (((struct o48_uint *)(a4))->v) = t4;
    t1 = FUN_8c29b906(t0);
    (((struct o48_uint *)(a4))->v) = (((int)((int)(((((struct o48_int *)(a4))->v)) + (t1 << 1)) / (int)(t1 << 1))) * (t1 << 1));
    FUN_8c29b3e4(t0, ((((struct o48_int *)(a4))->v)));
    if ((int)t2 > 0) {
        if ((*(signed char *)((a4 + 0x2))) == 2) {
            (((struct o50_uint *)(a4))->v) = 0x0;
        } else {
            t1 = FUN_8c29b972(t0);
            (((struct o50_uint *)(a4))->v) = (0x800 - ((int)((int)t1 % (int)0x800)));
            (((struct o50_uint *)(a4))->v) = ((int)((int)((((struct o50_int *)(a4))->v)) % (int)0x800));
            t2 = (int)((int)((0x800 + t1) - 1) / (int)0x800);
            (((struct o8C_uint *)(a4))->v) = t2;
            ADXSTM_SetEos((*(int *)((a4 + 0x8))), t2);
            FUN_8c29bd0c((*(int *)((a4 + 0x8))), 0x8C29CF9A, a4);
        }
        t1 = FUN_8c29b966(t0);
        (((struct o90_uint *)(a4))->v) = t1;
        FUN_8c29b8b6(t0, t1);
        FUN_8c29b8ca(t0, 0x0);
        FUN_8c29b8be(t0, 0x0);
        t1 = 0x8C29CEB0;
    } else {
        if ((*(int *)((a4 + 0x8))) != 0) {
            ADXSTM_SetEos((*(int *)((a4 + 0x8))), 0x7FFFFFFF);
        }
        t2 = FUN_8c29b91e(t0);
        FUN_8c29b8b6(t0, t2);
        FUN_8c29b8ca(t0, 0x0);
        FUN_8c29b8be(t0, 0x0);
        t1 = 0x8C29D090;
    }
    FUN_8c29b8ac(t0, t1, a4);
    t1 = FUN_8c29b8e2(t0);
    t2 = FUN_8c29b8ee(t0);
    FUN_8c29b91e(t0);
    t3 = FUN_8c29b8fa(t0);
    thunk_mwRnaSetBitPerSmpl((*(int *)((a4 + 0xC))), t3);
    thunk_mwRnaSetSfreq((*(int *)((a4 + 0xC))), t1);
    thunk_mwRnaSetNumChan((*(int *)((a4 + 0xC))), t2);
    *(volatile int *)((a4 + 0xC));
    FUN_8c29b1dc();
    thunk_mwRnaSetOutVol((*(int *)((a4 + 0xC))), ((((struct o40_short *)(a4))->v)));
    adxt_set_outpan(a4);
    if (((((struct o74_int *)(a4))->v)) != 0) {
        FUN_8c29e494(((((struct o74_int *)(a4))->v)), t1);
    }
    t1 = FUN_8c29b8d6(t0);
    if (t1 == 2) {
        t1 = FUN_8c29b990(t0);
        FUN_8c29b1e4((*(int *)((a4 + 0xC))), t1);
    }
    thunk_mwRnaSetTransSw((*(int *)((a4 + 0xC))), 0x1);
    *(unsigned char *)((a4 + 0x1)) = 0x2;
    return 0x2;
}


