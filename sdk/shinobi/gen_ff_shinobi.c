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


