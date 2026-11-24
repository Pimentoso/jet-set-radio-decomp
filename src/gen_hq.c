/* Straight-line functions with calls and guards (batch gen_hq): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_int { char p[0x98]; int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
int FUN_8c0b408c(int);
int FUN_8c0b72d0(int, int, int, int, int, float);
int FUN_8c0b7830(int, int, int, int, int, float);
int FUN_8c0e2270(int, int, int, int, float);
int FUN_8c0f60bc(int, int, int);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
float FUN_8c104fbc(int, int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
extern int FUN_8c27a9f8();
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int _jtActionGet(int);
float jtStageGetCameraDistance(int);
float njDistanceP2P(float);
int njPopMatrix(int);
int njPushMatrix(int, float, float, float, float, float, float, float, float);
int njTranslateEx(int);
int njUnitMatrix(int);
int FUN_8c100d78(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c100d78(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[9];
    register int t82;
    register float u87;
    register float u88;
    register int t3;
    register int t4;
    register int t151;
    register float u149;
    register float u137;
    register int t78;
    register float u83;
    register float u84;
    register float u85;
    register float u86;
    register float t167;
    register float u22;
    register int t1;
    register float t17;
    register float u90;
    register float u91;
    register float u125;
    register float u106;
    register float u163;
    int t10;
    register int t164;
    int t32;
    int t45;
    int t54;
    register int t168;
    int t152;
    register int t180;

    t1 = (((struct o4_int *)0x8C21DA90)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((((struct o0_int *)0x8C21DA90)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = ((((struct o8_int *)0x8C21DA90)->v));
    t3 = (((struct o6C_int *)(a4))->v);
    u149 = f4;
    if ((int)t3 > (int)0x5) {
    } else {
        u137 = f4;
        if ((int)t3 >= 0) {
            switch ((t3 << 2)) {
                case 0:
                {
                    (((struct o6C_uint *)(a4))->v) = 0x1;
                }
                    break;
                case 4:
                {
                    t4 = (((struct oC0_int *)(a4))->v);
                    if (t4 != 0) {
                        if (((unsigned short)(*(short *)((t4 + 0x2))) == 4) && (t10 = *(int *)((t4 + 0xC)), t10 != 0)) {
                            njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
                            njUnitMatrix(0x0);
                            FUN_8c1045cc(((((struct o84_int *)(a4))->v)));
                            FUN_8c104710((((int)stk + 0) + 0x18), (((int)stk + 0) + 0xC));
                            njPopMatrix(0x1);
                            t17 = FUN_8c104fbc((t10 + 0xC), (((int)stk + 0) + 0xC));
                            if (t17 > 0.0f) {
                                u22 = (njDistanceP2P(((((struct o94_float *)(a4))->v))));
                            } else {
                                u22 = (-(njDistanceP2P(((((struct o94_float *)(a4))->v)))));
                            }
                            (((struct o94_float *)(a4))->v) = u22;
                        }
                        if (((*(int *)0x8C2AFEA0) == 0) && (t32 = (((struct oD4_int *)(a4))->v), t32 == 0)) {
                            (((struct oD4_uint *)(a4))->v) = (FUN_8c0f60bc(a4, ((((struct oD0_int *)(a4))->v)), (a4 + 0x74)));
                        }
                        (((struct o6C_uint *)(a4))->v) = 0x2;
                    } else {
                        if (((((struct oC4_int *)(a4))->v)) != 0) {
                            (((struct o94_float *)(a4))->v) = (-(njDistanceP2P(((((struct o94_float *)(a4))->v)))));
                            if (((*(int *)0x8C2AFEA0) == 0) && (t45 = (((struct oD4_int *)(a4))->v), t45 == 0)) {
                                (((struct oD4_uint *)(a4))->v) = (FUN_8c0f60bc(a4, ((((struct oD0_int *)(a4))->v)), (a4 + 0x74)));
                            }
                            (((struct o6C_uint *)(a4))->v) = 0x2;
                        } else {
                            if (((((struct oC8_int *)(a4))->v)) == 0) {
                            } else {
                                (((struct o94_float *)(a4))->v) = (njDistanceP2P(((((struct o94_float *)(a4))->v))));
                                if (((*(int *)0x8C2AFEA0) == 0) && (t54 = (((struct oD4_int *)(a4))->v), t54 == 0)) {
                                    (((struct oD4_uint *)(a4))->v) = (FUN_8c0f60bc(a4, ((((struct oD0_int *)(a4))->v)), (a4 + 0x74)));
                                }
                                (((struct o6C_uint *)(a4))->v) = 0x2;
                            }
                        }
                    }
                }
                    break;
                case 8:
                {
                    (((struct oAC_float *)(a4))->v) = (((((struct oAC_float *)(a4))->v)) + 1.20000005f);
                    t78 = *(short *)((((((struct oA8_int *)(a4))->v)) + 0x2));
                    if (!(((float)(unsigned short)t78 + -1.0f) > ((((struct oAC_float *)(a4))->v)))) {
                        (((struct oAC_float *)(a4))->v) = ((float)(unsigned short)t78 + -1.0f);
                        (((struct o6C_uint *)(a4))->v) = 0x3;
                    }
                }
                    break;
                case 12:
                {
                    t82 = _jtActionGet(0x6A);
                    if (t82 != 0) {
                        u83 = (((struct oBC_float *)(t82))->v);
                        u84 = (((struct o78_float *)(a4))->v);
                        u85 = (((struct oB8_float *)(t82))->v);
                        u86 = (((struct o74_float *)(a4))->v);
                        u87 = (((struct oC0_float *)(t82))->v);
                        u88 = (((struct o7C_float *)(a4))->v);
                        u90 = ((u83 - u84) * (u83 - u84));
                        u91 = ((u87 - u88) * (u87 - u88));
                        if ((((((u85 - u86) * (u85 - u86))) + u90) + u91) > 10000.0f) {
                            (((struct o6C_uint *)(a4))->v) = 0x4;
                        }
                        u106 = ((u87 - u88) * (u87 - u88));
                    }
                    u125 = u106;
                }
                    break;
                case 16:
                {
                    (((struct oAC_float *)(a4))->v) = (((((struct oAC_float *)(a4))->v)) - 1.20000005f);
                    if (!(((((struct oAC_float *)(a4))->v)) > 0.0f)) {
                        (((struct oAC_float *)(a4))->v) = 0.0f;
                        (((struct o6C_uint *)(a4))->v) = 0x1;
                    }
                }
                    break;
                default:
                {
                    FUN_8c0b408c(a4);
                }
                    break;
            }
            u137 = u125;
        }
        u149 = u137;
    }
    t151 = (((struct oD4_int *)(a4))->v);
    if ((t151 != 0) && (t152 = (((struct oA8_int *)(t151))->v), t152 != 0)) {
        FUN_8c0b408c(t151);
        (((struct oD4_uint *)(a4))->v) = 0x0;
    } else {
        u163 = u149;
    }
    t164 = ((int (*)(float))(FUN_8c27a9f8))(u163);
    njTranslateEx((a4 + 0x74));
    FUN_8c27bdb0((a4 + 0x80), 0x0);
    t167 = jtStageGetCameraDistance((a4 + 0x74));
    t168 = ((int (*)(void))(FUN_8c27a9f8))();
    FUN_8c27c48c((a4 + 0x8C));
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    if (10000.0f > t167) {
        FUN_8c0e2270(a4, ((((struct o98_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), ((((struct oA8_int *)(a4))->v)), ((((struct oAC_float *)(a4))->v)));
    }
    FUN_8c27a8a0();
    if (40000.0f > t167) {
        t180 = ((int (*)(void))(FUN_8c27a9f8))();
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (njDistanceP2P(((((struct o8C_float *)(a4))->v))));
        (((struct o4_float *)(((int)stk + 0)))->v) = (njDistanceP2P(((((struct o90_float *)(a4))->v))));
        *(float *)(((int)stk + 8)) = (njDistanceP2P(((((struct o94_float *)(a4))->v))));
        FUN_8c27c48c(((int)stk + 0));
        FUN_8c0b7830(((((struct oB4_int *)(a4))->v)), 0x0, (a4 + 0xC0), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        FUN_8c0b72d0(((((struct oB8_int *)(a4))->v)), 0x0, (a4 + 0xC4), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        FUN_8c0b72d0(((((struct oBC_int *)(a4))->v)), 0x0, (a4 + 0xC8), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        FUN_8c27a8a0();
    }
    return (FUN_8c27a8a0());
}
