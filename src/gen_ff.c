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
int strlen(int);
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

int FUN_8c08ee78(int a4)
{
    int stk[21];
    register int t1;
    register int t3;
    register int t6;
    register int t107;
    register int t8;
    register int t10;
    register int t11;
    register int t14;
    register int t15;
    register float u16;
    register int t33;
    register int t41;
    register int t49;
    register int t51;
    register int t57;
    register int t58;
    register int t59;
    register int t60;
    register int t61;
    register int t63;
    register int t64;
    register int t80;
    register int t81;
    register int t82;
    register int t84;
    register int t85;
    register int t96;
    register int t62;
    register int t65;

    t1 = (((struct o4_int *)0x8C1BB3A8)->v);
    *(unsigned int *)(((((int)stk + 4) + 0x2C) + 0x0)) = ((((struct o0_int *)0x8C1BB3A8)->v));
    *(unsigned int *)(((((int)stk + 4) + 0x2C) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1BB3A8)->v);
    *(unsigned int *)(((((int)stk + 4) + 0x2C) + 0x8)) = ((((struct o8_int *)0x8C1BB3A8)->v));
    *(unsigned int *)(((((int)stk + 4) + 0x2C) + 0xC)) = t3;
    *(unsigned int *)(((((int)stk + 4) + 0x2C) + 0x10)) = ((((struct o10_int *)0x8C1BB3A8)->v));
    FUN_8c27c894((((int)stk + 4) + 0x2C));
    t6 = (((struct o6C_int *)(a4))->v);
    t107 = t6;
    if (t6 == 0) {
    } else {
        t8 = (((struct o18_int *)0x8C1BB3A8)->v);
        *(unsigned int *)(((((int)stk + 4) + 0x20) + 0x0)) = ((((struct o14_int *)0x8C1BB3A8)->v));
        *(unsigned int *)(((((int)stk + 4) + 0x20) + 0x4)) = t8;
        *(unsigned int *)(((((int)stk + 4) + 0x20) + 0x8)) = ((((struct o1C_int *)0x8C1BB3A8)->v));
        t10 = (((struct o20_int *)0x8C1BB3A8)->v);
        t11 = (((struct o24_int *)0x8C1BB3A8)->v);
        *(unsigned int *)(((((int)stk + 4) + 0x14) + 0x0)) = t10;
        *(unsigned int *)(((((int)stk + 4) + 0x14) + 0x4)) = t11;
        *(unsigned int *)(((((int)stk + 4) + 0x14) + 0x8)) = ((((struct o28_int *)0x8C1BB3A8)->v));
        FUN_8c0c78fc(0xFF000000, 0x20, t10, 0x8C1BB3C8, 0.0f, 0.0f, 640.0f, 480.0f, -32767.0f);
        t14 = 0x0;
        t15 = 0x0;
        for (;;) {
            u16 = *(float *)(((t14 + 0x8C180EC8) + 0x0));
            if (u16 != 0.0f) {
                njControl3D(0x0);
                FUN_8c0c6538(((((struct o6C_int *)(a4))->v)), t15, 0x20, 0.0f, 0.0f, u16);
            }
            t15 = (t15 + 0x1);
            t14 = (t14 + 0x4);
            if ((unsigned int)0x4 <= (unsigned int)t15) {
                break;
            }
        }
        njSetTexture(((((struct o6C_int *)(a4))->v)));
        FUN_8c280870(0x2);
        FUN_8c0c6000(((((struct o6C_int *)(a4))->v)), 0x2);
        t33 = *(int *)(((*(int *)(((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x0))) + 0x18))) + 0x0));
        *(unsigned int *)(((int)stk + 20)) = (strlen((*(int *)(((*(int *)0x8C90000C) + 0x0)))));
        FUN_8c27a488(0x8C800000, (((int)stk + 4) + 0x10), 0x4);
        FUN_8c27a488(0x8C800004, (*(int *)(((*(int *)0x8C90000C) + 0x0))), (*(int *)(((int)stk + 20))));
        t41 = *(int *)(((int)stk + 20));
        *(unsigned int *)(((int)stk + 16)) = (strlen((*(int *)(((*(int *)0x8C90000C) + 0x4)))));
        FUN_8c27a488((t41 + 0x8C800004), (((int)stk + 4) + 0xC), 0x4);
        FUN_8c27a488(((t41 + 0x8C800004) + 0x4), (*(int *)(((*(int *)0x8C90000C) + 0x4))), (*(int *)(((int)stk + 16))));
        *(unsigned int *)(((int)stk + 12)) = 0x0;
        t49 = *(int *)(((int)stk + 16));
        FUN_8c27a488((((t41 + 0x8C800004) + 0x4) + t49), (((int)stk + 4) + 0x8), 0x4);
        t51 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 8)) = (*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + (((int)stk + 4) + 0x20))));
        FUN_8c27a488((((((t41 + 0x8C800004) + 0x4) + t49) + 0x4) + t51), (((int)stk + 4) + 0x4), 0x4);
        jtZeroMemory(((((((t41 + 0x8C800004) + 0x4) + t49) + 0x4) + t51) + 0x4), (*(int *)(((int)stk + 8))));
        t57 = (((struct o70_int *)(a4))->v);
        t58 = *(int *)(((t57 << 2) + 0x8C180E80));
        t59 = *(int *)(((t57 << 2) + 0x8C180E8C));
        if ((unsigned int)(t58 * t59) > (unsigned int)0x0) {
            t60 = 0x0;
            t61 = 0x0;
            t63 = t62;
            t64 = (((int)stk + 4) + 0x14);
            for (;;) {
                if (((unsigned short)(*(short *)((t33 + t61))) & 0xF000) != 0) {
                    t64 = ((((((t41 + 0x8C800004) + 0x4) + t49) + 0x4) + t51) + 0x4);
                    t64 = (t64 + ((unsigned int)((unsigned int)t60 >> 2) >> 1));
                    t65 = (*(signed char *)((t64 + 0x0)));
                    t63 = 0x1;
                    t65 = (unsigned char)t65;
                    t63 = ((unsigned int)t63 << (int)(t60 & 0x7));
                    t65 = (t65 | t63);
                    *(unsigned char *)((t64 + 0x0)) = t65;
                }
                t60 = (t60 + 0x1);
                t61 = (t61 + 0x2);
                if ((unsigned int)(t58 * t59) <= (unsigned int)t60) {
                    break;
                }
            }
        }
        t80 = *(int *)(((int)stk + 20));
        t81 = *(int *)(((int)stk + 16));
        t82 = *(int *)(((int)stk + 8));
        FUN_8c0d8a8c(0x8CFC0000, 0x400);
        t84 = (((struct o70_int *)(a4))->v);
        t85 = *(int *)(((t84 << 2) + (((int)stk + 4) + 0x14)));
        *(int *)((int)stk + 0) = (t85 - (((t80 + 0x10) + t81) + t82));
        *(unsigned int *)(((int)stk + 4)) = (FUN_8c0ca11c(((((((((t41 + 0x8C800004) + 0x4) + t49) + 0x4) + t51) + 0x4) + t82) + 0x4), t33, (*(int *)(((t84 << 2) + 0x8C180E80))), (*(int *)(((t84 << 2) + 0x8C180E8C))), (t85 - (((t80 + 0x10) + t81) + t82))));
        FUN_8c0c5f70(((((struct o6C_int *)(a4))->v)), 0x2);
        if ((int)(*(int *)(((int)stk + 4))) < 0) {
            (((struct o78_uint *)(a4))->v) = 0xFFFFFFFF;
            t107 = 0x78;
        } else {
            FUN_8c27a488((((((((t41 + 0x8C800004) + 0x4) + t49) + 0x4) + t51) + 0x4) + t82), ((int)stk + 4), 0x4);
            (((struct o78_uint *)(a4))->v) = (((((t80 + 0x10) + t81) + t82) + 0x4) + (*(int *)(((int)stk + 4))));
            t96 = *(int *)(((((((struct o70_int *)(a4))->v)) << 2) + (((int)stk + 4) + 0x14)));
            t107 = t96;
            if ((int)((((struct o78_int *)(a4))->v)) > (int)t96) {
                (((struct o78_uint *)(a4))->v) = 0xFFFFFFFF;
                t107 = 0x78;
            }
        }
    }
    return t107;
}

float FUN_8c0c32b8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register float u0;
    register float u2;
    register int t3;
    register float u4;
    register float u8;
    register float u11;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u18;
    register float u20;
    register float u21;
    register float u23;
    register float u24;
    register float u26;
    register float u28;
    register float u30;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u35;
    register int t37;
    register int t38;
    register int t39;
    register int t41;
    register int t47;
    register int t48;
    register int t49;
    register int t51;
    register int t57;
    register int t58;
    register int t59;
    register int t61;
    register float u67;
    register float u68;
    register float u69;
    register float u71;
    register float t72;
    register float u75;
    register float u76;
    register float u77;
    register float u78;
    register float u79;

    u0 = (((struct o8_float *)(a4))->v);
    u2 = (((struct o4_float *)(a4))->v);
    t3 = *(int *)0x8C2EB698;
    u4 = *(float *)((a4 + 0x0));
    *(float *)(((int)stk + 0)) = ((((struct oC_float *)(a4))->v));
    *(float *)(((int)stk + 4)) = ((((struct o10_float *)(a4))->v));
    *(float *)(((int)stk + 8)) = ((((struct o14_float *)(a4))->v));
    u8 = 1.0f;
    if (t3 != 0) {
        u8 = 6.0f;
    }
    (((struct o14_float *)0x8C2E4AA8)->v) = u8;
    u11 = 1.0f;
    if (t3 != 0) {
        u11 = 3.0f;
    }
    u13 = *(float *)(((0x0 + ((int)stk + 0)) + 0x0));
    u14 = (((struct oC_float *)0x8C2E4AA8)->v);
    u15 = (((struct o4_float *)(((int)stk + 0)))->v);
    u16 = (u14 * u11);
    (((struct o0_float *)0x8C2E4AA8)->v) = (u4 - ((u13 * u16)));
    u18 = (u14 * u11);
    (((struct o4_float *)0x8C2E4AA8)->v) = (u2 - ((u15 * u18)));
    u20 = (((struct o8_float *)(((int)stk + 0)))->v);
    u21 = (u14 * u11);
    (((struct o8_float *)0x8C2E4AA8)->v) = (u0 - ((u20 * u21)));
    u23 = (((struct o38_float *)0x8C2E4A50)->v);
    u24 = (u23 * u11);
    (((struct o2C_float *)0x8C2E4A50)->v) = (u4 - ((u13 * u24)));
    u26 = (u23 * u11);
    u28 = (u23 * u11);
    (((struct o30_float *)0x8C2E4A50)->v) = (u2 - ((u15 * u26)));
    (((struct o34_float *)0x8C2E4A50)->v) = (u0 - ((u20 * u28)));
    u30 = (((struct oC_float *)0x8C2E4A50)->v);
    u31 = (u30 * u11);
    u32 = (u13 * u31);
    (((struct o0_float *)0x8C2E4A50)->v) = (u4 - u32);
    u33 = (u30 * u11);
    u34 = (u15 * u33);
    u35 = (u30 * u11);
    (((struct o4_float *)0x8C2E4A50)->v) = (u2 - u34);
    (((struct o8_float *)0x8C2E4A50)->v) = (u0 - ((u20 * u35)));
    t37 = *(int *)((a4 + 0x1C));
    t38 = (((struct o10_int *)0x8C2E4AA8)->v);
    t39 = ((int (*)(int, float, float, float, float, float, float, float, float))(njPushMatrix))(0x0, (u2 - u34), (u4 - u32), (u30 * u11), (u13 * u24), (u23 * u11), f9, f10, f11);
    njUnitMatrix(0x0);
    t41 = FUN_8c013ca8((t37 + t38), 0x2);
    njRotateY(0x0, t41);
    njCalcPoint(0x0, ((int)stk + 0), 0x8C2E4A9C);
    njRotateY(0x0, (-(t37 + t38)));
    njCalcPoint(0x0, ((int)stk + 0), 0x8C2E4A90);
    njPopMatrix(0x1);
    t47 = *(int *)((a4 + 0x1C));
    t48 = (((struct o3C_int *)0x8C2E4A50)->v);
    t49 = ((int (*)(int))(njPushMatrix))(0x0);
    njUnitMatrix(0x0);
    t51 = FUN_8c013ca8((t47 + t48), 0x2);
    njRotateY(0x0, t51);
    njCalcPoint(0x0, ((int)stk + 0), 0x8C2E4A70);
    njRotateY(0x0, (-(t47 + t48)));
    njCalcPoint(0x0, ((int)stk + 0), 0x8C2E4A64);
    njPopMatrix(0x1);
    t57 = *(int *)((a4 + 0x1C));
    t58 = (((struct o10_int *)0x8C2E4A50)->v);
    t59 = ((int (*)(int))(njPushMatrix))(0x0);
    njUnitMatrix(0x0);
    t61 = FUN_8c013ca8((t57 + t58), 0x2);
    njRotateY(0x0, t61);
    njCalcPoint(0x0, ((int)stk + 0), 0x8C2E4A44);
    njRotateY(0x0, (-(t57 + t58)));
    njCalcPoint(0x0, ((int)stk + 0), 0x8C2E4A38);
    njPopMatrix(0x1);
    (((struct oC_float *)0x8C2E4B78)->v) = u4;
    (((struct o10_float *)0x8C2E4B78)->v) = u2;
    (((struct o14_float *)0x8C2E4B78)->v) = u0;
    u67 = *(float *)(((int)stk + 0));
    u68 = (((struct o4_float *)(((int)stk + 0)))->v);
    (((struct o0_float *)0x8C2E4B78)->v) = u67;
    (((struct o4_float *)0x8C2E4B78)->v) = u68;
    u69 = (((struct o8_float *)(((int)stk + 0)))->v);
    (((struct o8_float *)0x8C2E4B78)->v) = u69;
    u71 = (u69 * u69);
    t72 = FUN_8c27d824((((u67 * u67)) + u71));
    *(float *)(((int)stk + 0)) = ((*(float *)(((int)stk + 0))) / t72);
    u75 = (((struct o30_float *)0x8C2E49FC)->v);
    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(((int)stk + 0)))->v)) / t72);
    u76 = *(float *)(((0x0 + ((int)stk + 0)) + 0x0));
    u77 = (((struct o1C_float *)0x8C2E49FC)->v);
    u78 = (((struct o8_float *)(((int)stk + 0)))->v);
    u79 = (((struct o8_float *)0x8C2E49FC)->v);
    (((struct o2C_float *)0x8C2E49FC)->v) = (((u76 * u75)) + u4);
    (((struct o28_float *)0x8C2E49FC)->v) = (((u78 * u75)) + u0);
    (((struct o18_float *)0x8C2E49FC)->v) = (((u76 * u77)) + u4);
    (((struct o14_float *)0x8C2E49FC)->v) = (((u78 * u77)) + u0);
    (((struct o4_float *)0x8C2E49FC)->v) = (((u76 * u79)) + u4);
    (((struct o0_float *)0x8C2E49FC)->v) = (((u78 * u79)) + u0);
    return u79;
}

int mpdrv_setcmd(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[8];
    register int t0;
    register int t117;
    int t3;
    register int t4;
    register int t19;
    register int t22;
    register int t24;
    register int t25;
    register int t26;
    register int t32;
    register int t33;
    register int t43;
    register int t39;
    register int t40;
    register int t41;
    register int t42;
    register int t54;
    register int t49;
    register int t50;
    register int t51;
    register int t52;
    register int t70;
    register int t71;
    register int t72;
    register int t83;
    register int t84;
    register int t85;
    register int t86;
    register int t101;
    register int t104;
    register int t105;
    register int t106;
    register int t107;
    register int t6;
    int t7;
    register int t8;
    register int t9;
    register int t62;

    *(unsigned char *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 28)) = a6;
    t0 = *(int *)0x8C33AB34;
    t117 = 0xFFFFFFFF;
    if ((*(signed char *)((((t0 + 0x28) + (a4 * 0x2C)) + 0x6))) != 0) {
    } else {
        *(unsigned char *)((((t0 + 0x28) + (a4 * 0x2C)) + 0x6)) = (*(signed char *)(((int)stk + 8)));
        *(unsigned int *)(((int)stk + 12)) = ((a7 + a9) + 0x3);
        t3 = *(signed char *)((a4 + 0x8C2A72C8));
        (((struct o10_uchar *)(((int)stk + 4)))->v) = t3;
        *(unsigned int *)(((int)stk + 16)) = (unsigned char)(0xC0 & t3);
        *(unsigned int *)(((int)stk + 4)) = (((int)(unsigned char)(0xC0 & t3) >> 6) & 0x3);
        t4 = *(int *)0x8C33AB34;
        if (((int)((((struct o10CC_int *)(t4))->v)) > 0) && ((t6 = (((struct oFD8_int *)(t4))->v), (int)t6 > 0) && (t7 = (((struct oFCC_int *)(t4))->v), t8 = *(int *)((t7 + 0x0)), t9 = *(int *)(((int)stk + 4)), t9 == (0x3 & (short)((unsigned int)t8 >> 16))))) {
            mpdrv_insertnop(((((struct o10CC_int *)(t4))->v)));
        }
        t19 = *(int *)0x8C33AB34;
        (((struct oFCC_uint *)(t19))->v) = (((((struct oFCC_int *)(t19))->v)) + (((((struct oFD8_int *)(t19))->v)) << 2));
        t22 = *(int *)(((int)stk + 4));
        t24 = (((struct oFCC_int *)((*(int *)0x8C33AB34)))->v);
        *(unsigned int *)(((int)stk + 24)) = (unsigned char)(a7 + a9);
        *(unsigned int *)((t24 + 0x0)) = ((t22 << 16) | (unsigned char)(a7 + a9));
        *(int *)((int)stk + 0) = (t24 + 0x4);
        t25 = *(int *)0x8C33AB34;
        t26 = (((struct o10B4_int *)(t25))->v);
        *(unsigned int *)(((t24 + 0x4) + 0x0)) = (FUN_8c28a9e6((*(int *)(((a4 << 2) + ((t25 + 0xFE8) + (((((t26 << 1) + t26) << 2) << 2) << 1)))))));
        t32 = *(int *)(((int)stk + 28));
        *(unsigned int *)(((int)stk + 4)) = (unsigned char)(*(signed char *)(((int)stk + 8)));
        t33 = *(signed char *)(((int)stk + 20));
        if (((((struct o10C4_int *)((*(int *)0x8C33AB34)))->v)) == 1) {
            *(unsigned int *)((((t24 + 0x4) + 0x4) + 0x0)) = (((((((*(int *)(((int)stk + 4))) << 16) << 8) & 0xFF000000) | (((unsigned char)t33 << 16) & 0xFF0000)) | (((*(int *)(((int)stk + 16))) << 8) & 0xFF00)) | (*(int *)(((int)stk + 24))));
            t43 = (((t24 + 0x4) + 0x4) + 0x4);
            if ((int)a7 > 0) {
                t39 = t32;
                t40 = 0x0;
                t41 = (((t24 + 0x4) + 0x4) + 0x4);
                for (;;) {
                    t42 = *(int *)((t39 + 0x0));
                    t39 = (t39 + 0x4);
                    t40 = (t40 + 0x1);
                    *(unsigned int *)((t41 + 0x0)) = t42;
                    t41 = (t41 + 0x4);
                    if ((int)t40 >= (int)a7) {
                        break;
                    }
                }
                t43 = t41;
            }
            t62 = t43;
        } else {
            *(unsigned int *)((((t24 + 0x4) + 0x4) + 0x0)) = ((((((*(int *)(((int)stk + 16))) << 16) & 0xFF0000) | (((unsigned char)t33 << 8) & 0xFF00)) | ((((a7 + a9) << 16) << 8) & 0xFF000000)) | (*(int *)(((int)stk + 4))));
            t54 = (((t24 + 0x4) + 0x4) + 0x4);
            if ((int)a7 > 0) {
                t49 = t32;
                t50 = 0x0;
                t51 = (((t24 + 0x4) + 0x4) + 0x4);
                for (;;) {
                    t52 = *(int *)((t49 + 0x0));
                    t49 = (t49 + 0x4);
                    t50 = (t50 + 0x1);
                    *(unsigned int *)((t51 + 0x0)) = ((((((t52 << 16) << 8) & 0xFF000000) | ((t52 << 8) & 0xFF0000)) | (((int)t52 >> 8) & 0xFF00)) | (unsigned char)(signed char)((unsigned int)((unsigned int)t52 >> 16) >> 8));
                    t51 = (t51 + 0x4);
                    if ((int)t50 >= (int)a7) {
                        break;
                    }
                }
                t54 = t51;
            }
            t62 = t54;
        }
        if (((((struct o10C4_int *)((*(int *)0x8C33AB34)))->v)) == 1) {
            if ((int)a9 > 0) {
                t70 = a8;
                t71 = 0x0;
                t72 = t62;
                for (;;) {
                    t71 = (t71 + 0x1);
                    *(unsigned int *)((t72 + 0x0)) = ((((((*(signed char *)((t70 + 0x1))) << 16) & 0xFF0000) | (((*(signed char *)((t70 + 0x2))) << 8) & 0xFF00)) | ((((*(signed char *)((t70 + 0x0))) << 16) << 8) & 0xFF000000)) | (unsigned char)(*(signed char *)((t70 + 0x3))));
                    t72 = (t72 + 0x4);
                    t70 = (t70 + 0x4);
                    if ((int)t71 >= (int)a9) {
                        break;
                    }
                }
            }
        } else {
            if ((int)a9 > 0) {
                t83 = 0x0;
                t84 = a8;
                t85 = t62;
                for (;;) {
                    t86 = *(int *)((t84 + 0x0));
                    t84 = (t84 + 0x4);
                    t83 = (t83 + 0x1);
                    *(unsigned int *)((t85 + 0x0)) = t86;
                    t85 = (t85 + 0x4);
                    if ((int)t83 >= (int)a9) {
                        break;
                    }
                }
            }
        }
        (((struct oFD8_uint *)((*(int *)0x8C33AB34)))->v) = (*(int *)(((int)stk + 12)));
        t101 = *(int *)0x8C33AB34;
        (((struct oFDC_uint *)(t101))->v) = (((((struct oFDC_int *)(t101))->v)) + ((*(int *)(((int)stk + 12))) << 2));
        t104 = *(int *)0x8C33AB34;
        t105 = *(int *)0x8C33AB34;
        t106 = (((struct oFE0_int *)(t104))->v);
        (((struct oFE0_uint *)(t104))->v) = (t106 + 0x1);
        *(unsigned int *)((((t105 + 0x28) + (a4 * 0x2C)) + 0x18)) = ((t106 + 0x1) - 1);
        t107 = *(int *)0x8C33AB34;
        (((struct oFE0_uint *)(t107))->v) = (((((struct oFE0_int *)(t107))->v)) & 0x7FFFFFFF);
        if (((((struct oFE0_int *)((*(int *)0x8C33AB34)))->v)) == 0) {
            (((struct oFE0_uint *)((*(int *)0x8C33AB34)))->v) = 0x1;
        }
        t117 = (*(int *)(((((*(int *)0x8C33AB34) + 0x28) + (a4 * 0x2C)) + 0x18)));
    }
    return t117;
}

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

int FUN_8c09f090(int a4)
{
    int stk[12];
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t12;
    register int t13;
    register int t14;
    register int t20;
    register int t26;
    register int t33;
    register int t35;
    register int t37;
    register int t39;
    register int t44;
    register int t69;
    register int t70;
    register int t126;
    register int t71;
    register int t117;
    register int t108;
    register int t79;
    register int t80;
    register int t81;
    register int t82;
    register int t83;
    int t7;
    register int t56;
    register int t58;
    register int t59;
    register int t28;
    register int t77;

    t1 = (((struct o4_int *)0x8C1CA36C)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((((struct o0_int *)0x8C1CA36C)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x8)) = ((((struct o8_int *)0x8C1CA36C)->v));
    t3 = (((struct o70_int *)(a4))->v);
    t4 = *(int *)(((a4 + 0x8C) + (t3 << 2)));
    t5 = *(int *)(((a4 + 0x100) + (t3 << 2)));
    t6 = *(int *)(((a4 + 0x74) + (t3 << 2)));
    if (((unsigned int)t6 >= (unsigned int)((t4 + 0x22) + t5)) && (t7 = (((struct o10C_int *)(a4))->v), (unsigned int)(((t4 + 0x22) + t5) + t7) > (unsigned int)t6)) {
        t12 = *(int *)0x8C2FE780;
        t13 = (((struct oA928_int *)(t12))->v);
        if (t13 != 1) {
            if (t13 != 2) {
                t28 = 0x8C800000;
                if (t13 != 3) {
                } else {
                    t14 = (((struct oA92C_int *)(t12))->v);
                    t28 = (0x8C800000 + (((((t14 << 2) << 2) << 2) - t14) << 7));
                }
            } else {
                t20 = (((struct oA92C_int *)(t12))->v);
                t28 = (0x8C800000 + ((((((((t20 << 2) << 2) << 2) - t20) << 2) << 2) << 2) + 0x200));
            }
        } else {
            t26 = (((struct oA92C_int *)(t12))->v);
            t28 = (0x8C800000 + ((((((((t26 << 2) << 2) << 2) - t26) << 2) << 2) << 2) + 0x100));
        }
        t56 = 0x1;
        t58 = (t28 + 0x40);
    } else {
        FUN_8c27a488((((int)stk + 0) + 0x10), 0x8C800000, 0x4);
        t33 = *(int *)(((int)stk + 16));
        FUN_8c27a488((((int)stk + 0) + 0xC), (t33 + 0x8C800004), 0x4);
        t35 = *(int *)(((int)stk + 12));
        FUN_8c27a488((((int)stk + 0) + 0x8), (((t33 + 0x8C800004) + 0x4) + t35), 0x4);
        t37 = *(int *)(((int)stk + 8));
        FUN_8c27a488((((int)stk + 0) + 0x4), (((((t33 + 0x8C800004) + 0x4) + t35) + 0x4) + t37), 0x4);
        t39 = *(int *)(((int)stk + 4));
        FUN_8c27a488(((int)stk + 0), (((((((t33 + 0x8C800004) + 0x4) + t35) + 0x4) + t37) + 0x4) + t39), 0x4);
        FUN_8c0a008c((a4 + 0xA0), 0x8C800004, (*(int *)(((int)stk + 16))));
        *(unsigned char *)(((a4 + 0xA0) + (*(int *)(((int)stk + 16))))) = 0x0;
        t44 = *(int *)(((int)stk + 12));
        if ((int)0x10 >= (int)t44) {
            FUN_8c0a008c((a4 + 0xC0), ((t33 + 0x8C800004) + 0x4), t44);
            *(unsigned char *)(((a4 + 0xC0) + (*(int *)(((int)stk + 12))))) = 0x0;
            (((struct oE0_uchar *)(a4))->v) = 0x0;
        } else {
            FUN_8c0a008c((a4 + 0xC0), ((t33 + 0x8C800004) + 0x4), 0x10);
            (((struct oD0_uchar *)(a4))->v) = 0x0;
            FUN_8c0a008c((a4 + 0xE0), ((t33 + 0x8C800004) + 0x14), ((*(int *)(((int)stk + 12))) - 16));
            *(unsigned char *)(((a4 + 0xD0) + (*(int *)(((int)stk + 12))))) = 0x0;
        }
        t56 = 0x0;
        t58 = ((((((((t33 + 0x8C800004) + 0x4) + t35) + 0x4) + t37) + 0x4) + t39) + 0x4);
        t59 = ((((((t33 + 0x8C800004) + 0x4) + t35) + 0x4) + t37) + 0x4);
    }
    t69 = *(int *)(((((((struct o70_int *)(a4))->v)) << 2) + (((int)stk + 0) + 0x14)));
    t70 = FUN_8c0d8a8c(0x8CFC0000, 0x400);
    t126 = 0x0;
    if ((int)t70 >= 0) {
        t71 = FUN_8c0d8c54((((int)stk + 0) + 0x20), t58);
        t117 = 0x0;
        if ((int)t71 >= 0) {
            if (t56 != 0) {
                t77 = (FUN_8c0ca33c(t58, ((((struct o70_int *)(a4))->v)), (*(int *)0x8C1CA320)));
            } else {
                t77 = (FUN_8c0ca33c(t58, ((((struct o70_int *)(a4))->v)), 0x0));
            }
            t108 = 0x0;
            if ((int)t77 >= 0) {
                t79 = (((struct o70_int *)(a4))->v);
                t80 = *(int *)(((t79 << 2) + 0x8C180E80));
                t81 = *(int *)(((t79 << 2) + 0x8C180E8C));
                if (t56 == 0) {
                    if ((unsigned int)(t80 * t81) > (unsigned int)0x0) {
                        t82 = 0x0;
                        t83 = 0x0;
                        for (;;) {
                            if (((unsigned char)(*(signed char *)((t59 + ((unsigned int)((unsigned int)t82 >> 2) >> 1)))) & ((unsigned int)0x1 << (int)(t82 & 0x7))) != 0) {
                                *(unsigned short *)(((t69 + t83) + 0x0)) = ((*(short *)(((t69 + t83) + 0x0))) | 0x8000);
                            } else {
                                *(unsigned short *)(((t69 + t83) + 0x0)) = ((*(short *)(((t69 + t83) + 0x0))) & 0x7FFF);
                            }
                            t82 = (t82 + 0x1);
                            t83 = (t83 + 0x2);
                            if ((unsigned int)(t80 * t81) <= (unsigned int)t82) {
                                break;
                            }
                        }
                    }
                }
                t108 = 0x1;
            }
            t117 = t108;
        }
        t126 = t117;
    }
    return t126;
}

int FUN_8c0748f4(int a4)
{
    int stk[3];
    register int t1;
    register int t3;
    register int t127;
    register int t4;
    register int t9;
    register int t14;
    register int t17;
    register int t18;
    register int t19;
    register int t60;
    register int t23;
    register int t27;
    register int t52;
    register int t43;
    register int t45;
    register int t80;
    register float u94;
    register int t105;
    register int t116;
    register float u11;
    float u12;
    int t20;
    register int t21;

    t1 = *(int *)(((a4 + 0x6C) + 0x4));
    (((struct oE0_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0xE0) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0xE0) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
    t3 = (((struct oA8_int *)(a4))->v);
    t127 = 0xA8;
    if ((t3 & 0x4000100) != 0) {
    } else {
        (((struct oA8_uint *)(a4))->v) = (t3 & 0xFFFFFDFF);
        t4 = (((struct oA8_int *)(a4))->v);
        if ((t4 & 0x2000000) != 0) {
            FUN_8c075a98(a4);
            t9 = *(int *)(((a4 + 0xD4) + 0x4));
            (((struct o6C_uint *)(a4))->v) = ((((struct oD4_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t9;
            t116 = *(int *)(((a4 + 0xD4) + 0x8));
            *(unsigned int *)(((a4 + 0x6C) + 0x8)) = t116;
        } else {
            if (((t4 & 0x80) == 0) && ((u11 = (((struct o84_float *)(a4))->v), u11 == 0.0f) && (u12 = (((struct oF0_float *)(a4))->v), u12 == 0.0f))) {
                t14 = *(int *)(((a4 + 0xD4) + 0x4));
                (((struct o6C_uint *)(a4))->v) = ((((struct oD4_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t14;
                *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0xD4) + 0x8)));
                (((struct o218_uint *)(a4))->v) = 0x0;
            } else {
                t17 = 0x218;
                t18 = (a4 + 0x6C);
                t19 = ((((struct o218_int *)(a4))->v));
                for (;;) {
                    if ((t19 != 0) && (t20 = *(int *)((t19 + 0x4)), t18 = t20, t21 = *(int *)((a4 + 0x4)), t17 = t21, t18 == t17)) {
                        t19 = (*(int *)((t19 + 0x10)));
                        continue;
                    }
                    break;
                }
                t60 = t19;
                if (t19 != 0) {
                    t23 = *(int *)((t19 + 0xC));
                    (((struct oD4_float *)(a4))->v) = (*(float *)((t23 + 0x0)));
                    (((struct oDC_float *)(a4))->v) = ((((struct o8_float *)(t23))->v));
                    t27 = FUN_8c06e4b0((unsigned short)(*(short *)((t19 + 0x0))));
                    if (t27 != 0) {
                        FUN_8c27a488((a4 + 0x108), (t23 + 0x18), 0xC);
                        (((struct oD4_float *)(a4))->v) = (((((struct oD4_float *)(a4))->v)) + ((((struct o108_float *)(a4))->v)));
                        (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + ((((struct o10C_float *)(a4))->v)));
                        (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) + ((((struct o110_float *)(a4))->v)));
                    }
                    t52 = t19;
                    if (t19 != 0) {
                        t43 = t19;
                        for (;;) {
                            t45 = FUN_8c06e4b0((unsigned short)(*(short *)((t43 + 0x0))));
                            if (t45 != 0) {
                                t43 = (*(int *)((t43 + 0x10)));
                                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x200);
                                if (t43 == 0) {
                                    break;
                                }
                                continue;
                            }
                            break;
                        }
                        t52 = t43;
                    }
                    t60 = t52;
                }
                if (t60 != 0) {
                    (((struct oD8_float *)(a4))->v) = ((((struct o4_float *)((*(int *)((t60 + 0xC)))))->v));
                    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct oD4_float *)(a4))->v)) - ((((struct o6C_float *)(a4))->v)));
                    (((struct o4_float *)(((int)stk + 0)))->v) = (((((struct oD8_float *)(a4))->v)) - ((((struct o70_float *)(a4))->v)));
                    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct oDC_float *)(a4))->v)) - ((((struct o74_float *)(a4))->v)));
                    EnemyLibCalcAngle((a4 + 0x78), ((int)stk + 0), 0x8000);
                    (((struct oF0_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) - ((((struct o70_float *)(a4))->v)));
                    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFF7F);
                    t80 = *(int *)((t60 + 0x4));
                    if ((t80 != 106) && (((int)t80 < (int)0x29D) || ((int)0x49C < (int)t80))) {
                        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xEFFFFFFF);
                    } else {
                        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x10000000);
                    }
                } else {
                    if (((((struct oF0_float *)(a4))->v)) > 0.0f) {
                        (((struct oF0_float *)(a4))->v) = 0.0f;
                    }
                    (((struct oF0_float *)(a4))->v) = (((((struct oF0_float *)(a4))->v)) - ((((struct o44_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)));
                    u94 = (((struct o48_float *)(((((struct o7C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
                    if ((-u94) > ((((struct oF0_float *)(a4))->v))) {
                        (((struct oF0_float *)(a4))->v) = (-u94);
                    }
                    (((struct o78_uint *)(a4))->v) = 0x0;
                    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x80);
                }
                t105 = *(int *)(((a4 + 0xD4) + 0x4));
                (((struct o6C_uint *)(a4))->v) = ((((struct oD4_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t105;
                *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0xD4) + 0x8)));
                (((struct o218_uint *)(a4))->v) = 0x0;
            }
            t116 = 0x218;
        }
        t127 = t116;
    }
    return t127;
}

int kmiCreateGlobalParameter(float f4)
{
    int t0;
    register int t6;
    register int t11;
    register float u19;
    register int t85;
    register int t89;

    t0 = (((struct o0_int *)0x8C32FA58)->v);
    (((struct o30_uint *)0x8C32FA98)->v) = (*(int *)((((((((((unsigned int)((unsigned int)(0x20000000 & t0) >> 16) >> 8) | ((unsigned int)((unsigned int)((unsigned int)(0x1000000 & t0) >> 16) >> 2) >> 2)) | ((unsigned int)((unsigned int)(0x40 & t0) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x20 & t0) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x10 & t0) >> 2) >> 1)) | ((unsigned int)(0x4 & t0) >> 2)) << 2) + 0x8C2AADE8)));
    (((struct o0_uint *)0x8C2AADA8)->v) = ((((struct o0_int *)0x8C32FA58)->v));
    t6 = (((struct o0_int *)0x8C32FA58)->v);
    *(unsigned int *)0x8C32FBAC = ((unsigned int)((unsigned int)(t6 & 0x7000000) >> 16) >> 8);
    if ((((unsigned int)((unsigned int)(t6 & 0x7000000) >> 16) >> 8) & 1) != 0) {
        (((struct o4_uint *)0x8C2AADA8)->v) = ((((struct o0_int *)0x8C32FA98)->v));
        t85 = 0x40;
        t89 = 0x8C2AADC8;
    } else {
        (((struct o4_uint *)0x8C2AADA8)->v) = ((((struct o10_int *)0x8C32FA58)->v));
        (((struct o8_uint *)0x8C2AADA8)->v) = ((((struct o14_int *)0x8C32FA58)->v));
        (((struct oC_uint *)0x8C2AADA8)->v) = ((((struct o18_int *)0x8C32FA58)->v));
        t11 = (((struct o30_int *)0x8C32FA98)->v);
        t85 = t11;
        t89 = 0x8C2AADC8;
        if (t11 != 0) {
            if (t11 != 1) {
                if (t11 != 2) {
                    if (t11 != 3) {
                        if (t11 != 4) {
                            t85 = t11;
                            t89 = 0x8C2AADB8;
                            if (t11 == 16) {
                                (((struct o10_uint *)0x8C2AADA8)->v) = ((((((int)(((((struct o20_float *)0x8C32FA58)->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o24_float *)0x8C32FA58)->v)) * 255.0f) << 16)) | ((int)(((((struct o28_float *)0x8C32FA58)->v)) * 255.0f) << 8)) | (int)(((((struct o2C_float *)0x8C32FA58)->v)) * 255.0f));
                                u19 = (((struct o3C_float *)0x8C32FA58)->v);
                                (((struct o14_uint *)0x8C2AADA8)->v) = ((((((int)(((((struct o30_float *)0x8C32FA58)->v)) * 255.0f) << 16) << 8) | ((int)(((((struct o34_float *)0x8C32FA58)->v)) * 255.0f) << 16)) | ((int)(((((struct o38_float *)0x8C32FA58)->v)) * 255.0f) << 8)) | (int)(u19 * 255.0f));
                                t85 = (int)(u19 * 255.0f);
                                t89 = 0x8C2AADC8;
                            }
                        } else {
                            (((struct o10_uint *)0x8C2AADA8)->v) = ((((struct o4_int *)0x8C32FA98)->v));
                            (((struct o14_uint *)0x8C2AADA8)->v) = ((((struct o8_int *)0x8C32FA98)->v));
                            (((struct o20_uint *)0x8C2AADA8)->v) = ((((struct o20_int *)0x8C32FA58)->v));
                            (((struct o24_uint *)0x8C2AADA8)->v) = ((((struct o24_int *)0x8C32FA58)->v));
                            (((struct o28_uint *)0x8C2AADA8)->v) = ((((struct o28_int *)0x8C32FA58)->v));
                            (((struct o2C_uint *)0x8C2AADA8)->v) = ((((struct o2C_int *)0x8C32FA58)->v));
                            (((struct o30_uint *)0x8C2AADA8)->v) = ((((struct o10_int *)0x8C32FA98)->v));
                            (((struct o34_uint *)0x8C2AADA8)->v) = ((((struct o14_int *)0x8C32FA98)->v));
                            (((struct o38_uint *)0x8C2AADA8)->v) = ((((struct o18_int *)0x8C32FA98)->v));
                            (((struct o3C_uint *)0x8C2AADA8)->v) = ((((struct o1C_int *)0x8C32FA98)->v));
                            t85 = 0x48;
                            t89 = 0x8C2AADE8;
                        }
                    } else {
                        (((struct o10_uint *)0x8C2AADA8)->v) = ((((struct o4_int *)0x8C32FA98)->v));
                        (((struct o14_uint *)0x8C2AADA8)->v) = ((((struct o8_int *)0x8C32FA98)->v));
                        t85 = 0x48;
                        t89 = 0x8C2AADC8;
                    }
                } else {
                    (((struct o20_uint *)0x8C2AADA8)->v) = ((((struct o20_int *)0x8C32FA58)->v));
                    (((struct o24_uint *)0x8C2AADA8)->v) = ((((struct o24_int *)0x8C32FA58)->v));
                    (((struct o28_uint *)0x8C2AADA8)->v) = ((((struct o28_int *)0x8C32FA58)->v));
                    (((struct o2C_uint *)0x8C2AADA8)->v) = ((((struct o2C_int *)0x8C32FA58)->v));
                    (((struct o30_uint *)0x8C2AADA8)->v) = ((((struct o30_int *)0x8C32FA58)->v));
                    (((struct o34_uint *)0x8C2AADA8)->v) = ((((struct o34_int *)0x8C32FA58)->v));
                    (((struct o38_uint *)0x8C2AADA8)->v) = ((((struct o38_int *)0x8C32FA58)->v));
                    t85 = (((struct o3C_int *)0x8C32FA58)->v);
                    (((struct o3C_uint *)0x8C2AADA8)->v) = t85;
                    t89 = 0x8C2AADE8;
                }
            } else {
                (((struct o10_uint *)0x8C2AADA8)->v) = ((((struct o20_int *)0x8C32FA58)->v));
                (((struct o14_uint *)0x8C2AADA8)->v) = ((((struct o24_int *)0x8C32FA58)->v));
                (((struct o18_uint *)0x8C2AADA8)->v) = ((((struct o28_int *)0x8C32FA58)->v));
                t85 = (((struct o2C_int *)0x8C32FA58)->v);
                (((struct o1C_uint *)0x8C2AADA8)->v) = t85;
                t89 = 0x8C2AADC8;
            }
        }
    }
    (((struct o0_uint *)0x8C32FB38)->v) = (*(int *)0x8C32FBAC);
    (((struct o4_uint *)0x8C32FB38)->v) = (t89 - 0x8C2AADA8);
    return t85;
}

int FUN_8c0541bc(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[13];
    register int t31;
    register int t33;
    register int t49;
    register int t51;
    register int t57;
    register int t60;
    register int t62;
    register int t68;
    register int t71;
    register int t73;
    register int t79;
    register int t82;

    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    jtTranslate((((((struct oB8_float *)(a4))->v)) + ((((struct o81C_float *)(a4))->v))), ((((((struct oBC_float *)(a4))->v)) + ((((struct o820_float *)(a4))->v))) + ((((struct oE4_float *)(a4))->v))), (((((struct oC0_float *)(a4))->v)) + ((((struct o824_float *)(a4))->v))));
    FUN_8c1045cc((((((struct o168_int *)(a4))->v)) + 0x8000));
    FUN_8c1045a0((-((((struct o1F8_int *)(a4))->v))));
    jtTranslate(((((struct o834_float *)(a4))->v)), ((((struct o838_float *)(a4))->v)), ((((struct o83C_float *)(a4))->v)));
    FUN_8c01a4f8(a4, 0.0f, 0.0f, ((((struct oDC_float *)(a4))->v)));
    jtTranslate(0.0f, 0.0f, ((((struct oDC_float *)(a4))->v)));
    FUN_8c055dec(((int)stk + 12), (*(float *)((a5 + 0x0))), ((((struct o4_float *)(a5))->v)), ((((struct o8_float *)(a5))->v)));
    FUN_8c055dec((((int)stk + 12) + 0xC), ((((struct oC_float *)(a5))->v)), ((((struct o10_float *)(a5))->v)), ((((struct o14_float *)(a5))->v)));
    FUN_8c055dec((a4 + 0x3E8), 0.0f, 0.0f, 0.0f);
    t31 = (*(int *)((a5 + 0x3C)));
    *(int *)((int)stk + 8) = t31;
    t33 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t33;
    FUN_8c0b6d34(((((struct o3F4_int *)(a4))->v)), (((int)stk + 4) + 0x8), (((int)stk + 12) + 0xC), (a4 + 0x3F8), t33, t31);
    FUN_8c055dec(((int)stk + 12), ((((struct o18_float *)(a5))->v)), ((((struct o1C_float *)(a5))->v)), ((((struct o20_float *)(a5))->v)));
    FUN_8c055dec((((int)stk + 12) + 0xC), ((((struct o24_float *)(a5))->v)), ((((struct o28_float *)(a5))->v)), ((((struct o2C_float *)(a5))->v)));
    FUN_8c055dec((((int)stk + 12) + 0x18), ((((struct o30_float *)(a5))->v)), ((((struct o34_float *)(a5))->v)), ((((struct o38_float *)(a5))->v)));
    t49 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t49;
    t51 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t51;
    *(int *)((int)stk + 0) = (a4 + 0x4C8);
    FUN_8c0b6ee8(((((struct o4BC_int *)(a4))->v)), (a4 + 0x498), (a4 + 0x498), (((int)stk + 0) + 0xC), (a4 + 0x4C8), t51, t49, ((((struct o120_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t57 = *(int *)((((int)stk + 12) + 0x4));
    (((struct o498_uint *)(a4))->v) = (*(int *)((((int)stk + 12) + 0x0)));
    *(unsigned int *)(((a4 + 0x498) + 0x4)) = t57;
    *(unsigned int *)(((a4 + 0x498) + 0x8)) = (*(int *)((((int)stk + 12) + 0x8)));
    t60 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t60;
    t62 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t62;
    *(int *)((int)stk + 0) = (a4 + 0x4C8);
    FUN_8c0b6ee8(((((struct o4C0_int *)(a4))->v)), (a4 + 0x4A4), (a4 + 0x4A4), (((int)stk + 12) + 0xC), (a4 + 0x4C8), t62, t60, ((((struct o120_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t68 = *(int *)(((((int)stk + 12) + 0xC) + 0x4));
    (((struct o4A4_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0xC) + 0x0)));
    *(unsigned int *)(((a4 + 0x4A4) + 0x4)) = t68;
    *(unsigned int *)(((a4 + 0x4A4) + 0x8)) = (*(int *)(((((int)stk + 12) + 0xC) + 0x8)));
    t71 = ((((struct o40_int *)(a5))->v));
    *(int *)((int)stk + 8) = t71;
    t73 = (*(int *)((a4 + 0x4)));
    *(int *)((int)stk + 4) = t73;
    *(int *)((int)stk + 0) = (a4 + 0x4CC);
    FUN_8c0b6ee8(((((struct o4C4_int *)(a4))->v)), (a4 + 0x4B0), (a4 + 0x4B0), (((int)stk + 12) + 0x18), (a4 + 0x4CC), t73, t71, ((((struct o11C_float *)(((((struct o8C_int *)(a4))->v))))->v)));
    t79 = *(int *)(((((int)stk + 12) + 0x18) + 0x4));
    (((struct o4B0_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0x18) + 0x0)));
    *(unsigned int *)(((a4 + 0x4B0) + 0x4)) = t79;
    *(unsigned int *)(((a4 + 0x4B0) + 0x8)) = (*(int *)(((((int)stk + 12) + 0x18) + 0x8)));
    t82 = *(int *)(((((int)stk + 12) + 0x18) + 0x4));
    (((struct o3FC_uint *)(a4))->v) = (*(int *)(((((int)stk + 12) + 0x18) + 0x0)));
    *(unsigned int *)(((a4 + 0x3FC) + 0x4)) = t82;
    *(unsigned int *)(((a4 + 0x3FC) + 0x8)) = (*(int *)(((((int)stk + 12) + 0x18) + 0x8)));
    (((struct o414_uint *)(a4))->v) = 0x0;
    return (FUN_8c27a8a0());
}
