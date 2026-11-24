/* Straight-line functions with calls and guards (batch gen_hc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o114_uchar { char p[0x114]; unsigned char v; };
struct o120_int { char p[0x120]; int v; };
struct o124_uchar { char p[0x124]; unsigned char v; };
struct o128_float { char p[0x128]; float v; };
struct o12C_int { char p[0x12C]; int v; };
struct o130_int { char p[0x130]; int v; };
struct o130_uchar { char p[0x130]; unsigned char v; };
struct o138_float { char p[0x138]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
int FUN_8c02d310(int, int);
int FUN_8c0b408c(int);
int FUN_8c0ba6d8(int, int, int, float);
int FUN_8c0cde34(int, int);
int FUN_8c0cebfc(int, int);
int FUN_8c0cee98(int, int);
int FUN_8c0ceefc(int);
int FUN_8c0cfb54(int, int);
int FUN_8c0cfbf4(int, int);
int FUN_8c0cfd50(int, int);
int FUN_8c0cfdb4(int);
int FUN_8c0f8f18(int, int, float);
int FUN_8c0f8fb0(int, int, float);
int FUN_8c0f905c(int, int, float);
int FUN_8c2766d4(int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int njPopMatrix(int);
int njPushMatrix(int, float, float, float, float, float, float, float, float);
int njTranslateEx(int);
int FUN_8c0cd924(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0cf6a8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ce604(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c0cd924(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register float u1;
    register float u0;

    njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
    t0 = (((struct oAC_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0f8f18(t0, (a4 + 0x78), ((((struct oB4_float *)(a4))->v)));
        FUN_8c0f8fb0(((((struct oAC_int *)(a4))->v)), (a4 + 0x84), ((((struct oB4_float *)(a4))->v)));
        FUN_8c0f905c(((((struct oAC_int *)(a4))->v)), (a4 + 0x90), ((((struct oB4_float *)(a4))->v)));
        (((struct oB4_float *)(a4))->v) = (((((struct oB4_float *)(a4))->v)) + 1.20000005f);
        u0 = (((struct oB4_float *)(a4))->v);
        t0 = *(int *)((((((struct oAC_int *)(a4))->v)) + 0x4));
        u1 = (float)t0;
        if (0.0f > (float)t0) {
            u1 = ((float)t0 + 4.2949673e+09f);
        }
        if (u0 > (u1 + -1.0f)) {
            (((struct oB4_float *)(a4))->v) = 0.0f;
            (((struct oAC_uint *)(a4))->v) = 0x0;
        }
    }
    if (((((struct oB8_int *)(a4))->v)) != 0) {
        (((struct oBC_uint *)(a4))->v) = (((((struct oBC_int *)(a4))->v)) - 1);
        if ((int)((((struct oBC_int *)(a4))->v)) < 0) {
            FUN_8c0b408c(((((struct oB8_int *)(a4))->v)));
            (((struct oB8_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(((((struct oB8_int *)(a4))->v)), (a4 + 0x78));
        }
    }
    if ((((((struct o6C_int *)(a4))->v)) & 0x40) != 0) {
        (((struct oC0_float *)(a4))->v) = (((((struct oC0_float *)(a4))->v)) + 1.20000005f);
        if (!(((((struct oC4_float *)(a4))->v)) > ((((struct oC0_float *)(a4))->v)))) {
            FUN_8c0cde34(((((struct o9C_int *)(a4))->v)), 0x1);
            (((struct oC0_float *)(a4))->v) = 0.0f;
        }
    }
    t0 = (((struct o70_int *)(a4))->v);
    if ((int)t0 > (int)0x5) {
    } else {
        if ((int)t0 < 0) {
        } else {
            switch ((t0 << 2)) {
                case 0:
                {
                    (((struct o70_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 4:
                {
                }
                    break;
                case 8:
                {
                    (((struct oB0_float *)(a4))->v) = (((((struct oB0_float *)(a4))->v)) + 1.20000005f);
                    if (!(((float)(unsigned short)(*(short *)((((((struct oA4_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct oB0_float *)(a4))->v)))) {
                        (((struct oB0_float *)(a4))->v) = 0.0f;
                        (((struct o70_uint *)(a4))->v) = 0x1;
                    }
                }
                    break;
                case 12:
                {
                    if ((((((struct o6C_int *)(a4))->v)) & 0x20) != 0) {
                        (((struct oB0_float *)(a4))->v) = (((((struct oB0_float *)(a4))->v)) + 1.20000005f);
                        u0 = (((struct oB0_float *)(a4))->v);
                        t0 = *(int *)((((((struct oA8_int *)(a4))->v)) + 0x4));
                        u1 = (float)t0;
                        if (0.0f > (float)t0) {
                            u1 = ((float)t0 + 4.2949673e+09f);
                        }
                        if (!((u1 + -1.0f) > u0)) {
                            (((struct o6C_uint *)(a4))->v) = (((((struct o6C_int *)(a4))->v)) & 0xFFFFFFDF);
                            (((struct oB0_float *)(a4))->v) = 0.0f;
                            (((struct o70_uint *)(a4))->v) = 0x1;
                        }
                    } else {
                        (((struct oB0_float *)(a4))->v) = (((((struct oB0_float *)(a4))->v)) + 1.20000005f);
                        if (!(((float)(unsigned short)(*(short *)((((((struct oA4_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct oB0_float *)(a4))->v)))) {
                            *(unsigned int *)((a4 + 0x8C0CDBF0)) = 0x1;
                        }
                    }
                }
                    break;
                case 16:
                {
                    (((struct oB0_float *)(a4))->v) = (((((struct oB0_float *)(a4))->v)) + 1.20000005f);
                    if (!(((float)(unsigned short)(*(short *)((((((struct oA4_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct oB0_float *)(a4))->v)))) {
                        (((struct oB0_float *)(a4))->v) = 0.0f;
                    }
                }
                    break;
                default:
                {
                    (((struct oB0_float *)(a4))->v) = (((((struct oB0_float *)(a4))->v)) + 1.20000005f);
                    if (!(((float)(unsigned short)(*(short *)((((((struct oA4_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct oB0_float *)(a4))->v)))) {
                        (((struct oB0_float *)(a4))->v) = 0.0f;
                    }
                }
                    break;
            }
        }
    }
    njTranslateEx((a4 + 0x78));
    FUN_8c27bdb0((a4 + 0x84), 0x0);
    FUN_8c27c48c((a4 + 0x90));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return (njPopMatrix(0x1));
}

int FUN_8c0cf6a8(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[4];
    register int t15;
    register float u18;
    register int t38;
    register int t1;
    register float u41;
    register float u37;
    register int t93;

    njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
    t1 = (((struct oB8_int *)(a4))->v);
    if (t1 != 0) {
        FUN_8c0f8f18(t1, (a4 + 0x7C), ((((struct oC4_float *)(a4))->v)));
        FUN_8c0f8fb0(((((struct oB8_int *)(a4))->v)), (a4 + 0x88), ((((struct oC4_float *)(a4))->v)));
        FUN_8c0f905c(((((struct oB8_int *)(a4))->v)), (a4 + 0x94), ((((struct oC4_float *)(a4))->v)));
        if ((((((struct o74_int *)(a4))->v)) & 0x1) != 0) {
            if ((signed char)(*(signed char *)((a4 + 0x130))) != 0) {
                (((struct oC4_float *)(a4))->v) = (((((struct oC4_float *)(a4))->v)) + 1.20000005f);
                t15 = *(int *)((((((struct oB8_int *)(a4))->v)) + 0x4));
                u18 = (float)t15;
                if (0.0f > (float)t15) {
                    u18 = ((float)t15 + 4.2949673e+09f);
                }
                if (!((u18 + -1.20000005f) > ((((struct oC4_float *)(a4))->v)))) {
                    (((struct oC4_float *)(a4))->v) = (u18 + -1.20000005f);
                    (((struct o130_uchar *)(a4))->v) = 0x0;
                }
            } else {
                (((struct oC4_float *)(a4))->v) = (((((struct oC4_float *)(a4))->v)) - 1.20000005f);
                if (!(((((struct oC4_float *)(a4))->v)) > 0.0f)) {
                    (((struct oC4_float *)(a4))->v) = 0.0f;
                    (((struct o130_uchar *)(a4))->v) = 0x1;
                }
            }
        } else {
            (((struct oC4_float *)(a4))->v) = (((((struct oC4_float *)(a4))->v)) + 1.20000005f);
            u37 = (((struct oC4_float *)(a4))->v);
            t38 = *(int *)((((((struct oB8_int *)(a4))->v)) + 0x4));
            u41 = (float)t38;
            if (0.0f > (float)t38) {
                u41 = ((float)t38 + 4.2949673e+09f);
            }
            if (u37 > (u41 + -1.20000005f)) {
                (((struct oC4_float *)(a4))->v) = 0.0f;
                (((struct oB8_uint *)(a4))->v) = 0x0;
            }
        }
    }
    (((struct oBC_float *)(a4))->v) = (((((struct oBC_float *)(a4))->v)) + 1.20000005f);
    if (((((struct oCC_int *)(a4))->v)) != 0) {
        (((struct oD0_uint *)(a4))->v) = (((((struct oD0_int *)(a4))->v)) - 1);
        if ((int)((((struct oD0_int *)(a4))->v)) < 0) {
            FUN_8c0b408c(((((struct oCC_int *)(a4))->v)));
            (((struct oCC_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(((((struct oCC_int *)(a4))->v)), (a4 + 0x7C));
        }
    }
    (((struct o128_float *)(a4))->v) = (((((struct o128_float *)(a4))->v)) + 1.20000005f);
    if (!(((float)(unsigned short)(*(short *)((((((struct o120_int *)(a4))->v)) + 0x2))) + -1.20000005f) > ((((struct o128_float *)(a4))->v)))) {
        (((struct o114_uchar *)(a4))->v) = 0x2;
        FUN_8c0cfd50(a4, (signed char)(*(signed char *)((a4 + 0x114))));
        (((struct o128_float *)(a4))->v) = 0.0f;
    }
    t93 = (((struct o6C_int *)(a4))->v);
    switch (t93) {
    case 0:
        (((struct o6C_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        if (!(((float)(unsigned short)(*(short *)((((((struct oAC_int *)(a4))->v)) + 0x2))) + -1.20000005f) > ((((struct oBC_float *)(a4))->v)))) {
            (((struct oBC_float *)(a4))->v) = 0.0f;
        }
        break;
    case 2:
        if (!(((float)(unsigned short)(*(short *)((((((struct oAC_int *)(a4))->v)) + 0x2))) + -1.20000005f) > ((((struct oBC_float *)(a4))->v)))) {
            (((struct oBC_float *)(a4))->v) = 0.0f;
            FUN_8c0cfb54(a4, 0x70);
            FUN_8c0cfbf4(a4, 0x1);
        }
        break;
    case 3:
        if (!(((((struct oC8_float *)(a4))->v)) > ((((struct oBC_float *)(a4))->v)))) {
            (((struct oBC_float *)(a4))->v) = 0.0f;
            (((struct o6C_uint *)(a4))->v) = ((((struct o70_int *)(a4))->v));
        }
        break;
    }
    FUN_8c0cfdb4(a4);
    *(unsigned int *)(((int)stk + 0)) = 0xB;
    *(unsigned int *)(((int)stk + 4)) = (a4 + 0xD4);
    *(unsigned int *)(((int)stk + 8)) = 0xFFFFFFFF;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    FUN_8c0ba6d8(((((struct oA4_int *)(a4))->v)), ((((struct o12C_int *)(a4))->v)), ((int)stk + 0), 0.0f);
    njTranslateEx((a4 + 0x7C));
    FUN_8c27bdb0((a4 + 0x88), 0x0);
    FUN_8c27c48c((a4 + 0x94));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return (njPopMatrix(0x1));
}

int FUN_8c0ce604(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[4];
    register int t13;
    register int t1;
    register float u16;
    register int t100;
    register float u12;
    register int t76;

    njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
    t1 = (((struct oB8_int *)(a4))->v);
    if (t1 != 0) {
        FUN_8c0f8f18(t1, (a4 + 0x7C), ((((struct oC4_float *)(a4))->v)));
        FUN_8c0f8fb0(((((struct oB8_int *)(a4))->v)), (a4 + 0x88), ((((struct oC4_float *)(a4))->v)));
        FUN_8c0f905c(((((struct oB8_int *)(a4))->v)), (a4 + 0x94), ((((struct oC4_float *)(a4))->v)));
        (((struct oC4_float *)(a4))->v) = (((((struct oC4_float *)(a4))->v)) + 1.20000005f);
        u12 = (((struct oC4_float *)(a4))->v);
        t13 = *(int *)((((((struct oB8_int *)(a4))->v)) + 0x4));
        u16 = (float)t13;
        if (0.0f > (float)t13) {
            u16 = ((float)t13 + 4.2949673e+09f);
        }
        if (u12 > (u16 + -1.0f)) {
            (((struct oC4_float *)(a4))->v) = 0.0f;
            (((struct oB8_uint *)(a4))->v) = 0x0;
        }
    }
    if (((((struct oDC_int *)(a4))->v)) != 0) {
        (((struct oE0_uint *)(a4))->v) = (((((struct oE0_int *)(a4))->v)) - 1);
        if ((int)((((struct oE0_int *)(a4))->v)) < 0) {
            FUN_8c0b408c(((((struct oDC_int *)(a4))->v)));
            (((struct oDC_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(((((struct oDC_int *)(a4))->v)), (a4 + 0x7C));
        }
    }
    (((struct o138_float *)(a4))->v) = (((((struct o138_float *)(a4))->v)) + 1.20000005f);
    if (!(((float)(unsigned short)(*(short *)((((((struct o130_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct o138_float *)(a4))->v)))) {
        (((struct o124_uchar *)(a4))->v) = 0x2;
        FUN_8c0cee98(a4, (signed char)(*(signed char *)((a4 + 0x124))));
        (((struct o138_float *)(a4))->v) = 0.0f;
    }
    FUN_8c0cebfc(a4, ((((struct oB4_int *)(a4))->v)));
    (((struct oBC_float *)(a4))->v) = (((((struct oBC_float *)(a4))->v)) + 1.20000005f);
    if (((((struct oCC_int *)(a4))->v)) != 0) {
        (((struct oD4_float *)(a4))->v) = (((((struct oD4_float *)(a4))->v)) + 1.20000005f);
        if (!(((float)(unsigned short)(*(short *)((((((struct oCC_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct oD4_float *)(a4))->v)))) {
            (((struct oD4_float *)(a4))->v) = 0.0f;
        }
    }
    t76 = (((struct o70_int *)(a4))->v);
    switch (t76) {
    case 0:
        (((struct o70_uint *)(a4))->v) = 0x1;
        break;
    case 1:
        if (!(((float)(unsigned short)(*(short *)((((((struct oAC_int *)(a4))->v)) + 0x2))) + -1.0f) > ((((struct oBC_float *)(a4))->v)))) {
            (((struct oBC_float *)(a4))->v) = 0.0f;
        }
        break;
    case 2:
        t100 = *(short *)((((((struct oAC_int *)(a4))->v)) + 0x2));
        if (!(((float)(unsigned short)t100 + -1.0f) > ((((struct oBC_float *)(a4))->v)))) {
            (((struct oBC_float *)(a4))->v) = ((float)(unsigned short)t100 + -1.0f);
        }
        break;
    case 3:
        if (!(((((struct oD8_float *)(a4))->v)) > ((((struct oBC_float *)(a4))->v)))) {
            (((struct oBC_float *)(a4))->v) = 0.0f;
            (((struct o70_uint *)(a4))->v) = ((((struct o74_int *)(a4))->v));
        }
        break;
    }
    FUN_8c0ceefc(a4);
    *(unsigned int *)(((int)stk + 0)) = 0xB;
    *(unsigned int *)(((int)stk + 4)) = (a4 + 0xE4);
    *(unsigned int *)(((int)stk + 8)) = 0xFFFFFFFF;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    FUN_8c0ba6d8(((((struct oA4_int *)(a4))->v)), ((((struct o13C_int *)(a4))->v)), ((int)stk + 0), 0.0f);
    njTranslateEx((a4 + 0x7C));
    FUN_8c27bdb0((a4 + 0x88), 0x0);
    FUN_8c27c48c((a4 + 0x94));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return (njPopMatrix(0x1));
}
