/* Straight-line functions with calls and guards (batch gen_ex): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o180_float { char p[0x180]; float v; };
struct o184_float { char p[0x184]; float v; };
struct o188_float { char p[0x188]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o200_float { char p[0x200]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o270_float { char p[0x270]; float v; };
struct o278_int { char p[0x278]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o288_int { char p[0x288]; int v; };
struct o29C_float { char p[0x29C]; float v; };
struct o2A0_float { char p[0x2A0]; float v; };
struct o2A4_float { char p[0x2A4]; float v; };
struct o2A8_int { char p[0x2A8]; int v; };
struct o2AC_int { char p[0x2AC]; int v; };
struct o2B0_int { char p[0x2B0]; int v; };
struct o2B4_float { char p[0x2B4]; float v; };
struct o2B8_float { char p[0x2B8]; float v; };
struct o2BC_float { char p[0x2BC]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C0_float { char p[0x2C0]; float v; };
struct o2CC_float { char p[0x2CC]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o310_float { char p[0x310]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o360_float { char p[0x360]; float v; };
struct o360_uchar { char p[0x360]; unsigned char v; };
struct o374_int { char p[0x374]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3D8_float { char p[0x3D8]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o450_float { char p[0x450]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4C8_uchar { char p[0x4C8]; unsigned char v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o8C_uchar { char p[0x8C]; unsigned char v; };
struct o8D_uchar { char p[0x8D]; unsigned char v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
int EnemyLibCalcAngle(int, int, int);
float FUN_8c0139ec(float, float);
int FUN_8c013e94(int, int);
int FUN_8c0530c0(int, int);
int FUN_8c0959a4(int);
float FUN_8c104968(int, int);
float FUN_8c104fbc(int, int);
int FUN_8c105520(int, int);
int FUN_8c233068(int, int);
int FUN_8c237732(int);
int FUN_8c272f2c(int);
float FUN_8c272f90(int);
extern int FUN_8c27409c();
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b694(int, int, int, int);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
int FUN_8c27c50c(int);
int FUN_8c27c7b8(int, int);
int FUN_8c27c8ac(int, int, int, int, int);
int FUN_8c27c8ba(int, int, int, int);
float FUN_8c27cc70(int);
int FUN_8c27f454(int, int, int, int);
int FUN_8c27f45c(int, int);
int FUN_8c27f988(int, int, int);
int FUN_8c280316(int, int, int, int);
int FUN_8c280388(int, int);
int FUN_8c28dd1e(int, int);
int FUN_8c296076(int);
int NeonuLoadTexture(int);
extern void _builtin_prefetch(void *);
int jtArcTan(float, float);
extern int kmQueryFinishLastTextureDMA();
int kmReLoadMipmap(int, int, int);
int kmytex_FBAllocEntry(void);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int kmytex_FBFreeEntry(int);
int njCalcVector(int, int, int);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njControl3D(int);
int njInitCamera(int);
int njRotateXYZ(int, int, int, int);
int njScale(int, float, float, float);
int njSetTexture(int);
int njTexFopen(int);
int njTranslate(int, float, float, float);
int njUnitMatrix(int);
int njUnitVector(int);
int nuTexFseek(int, int);
int rand(void);
int sdDrvPstmSetPan(int, int, int);
int sdDrvPstmSetPitch(int, int, int);
int sdDrvPstmSetVol(int, int, int);
int sdPstmOnMemServer(int, int, int);
extern int sdSysErrTrap();
int FUN_8c2239b2(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c245670(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c064384(int a4, int a5, float f4);
int FUN_8c07ee98(int a4, int a5, int a6, int a7, float f4);
int FUN_8c27b378(int a4, int a5, int a6, int a7);
int sdPstmServer(int a4, int a5, int a6, int a7);
int FUN_8c0e3fd0(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0ed140(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0955fc(int a4);
int FUN_8c0569d8(int a4, int a5, int a6, int a7);

int FUN_8c2239b2(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t0;
    register int t2;
    register int t5;
    register int t15;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t177;
    register int t49;
    register int t79;
    register int t105;
    register int t106;
    register int t109;
    register int t7;
    register int t12;
    int t13;

    *(unsigned short *)(((int)stk + 4)) = a4;
    t0 = ((~(((~a6) + 0x1) & 0x1F)) + 0x1);
    if ((int)a6 >= 0) {
        t0 = (a6 & 0x1F);
    }
    t2 = a6;
    if (t0 != 0) {
        t2 = (a6 + (0x20 - t0));
    }
    t5 = *(short *)(((int)stk + 4));
    t9 = *(int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x8));
    t15 = 0x0;
    if (t9 != 0) {
        t8 = t5;
        t10 = 0x0;
        for (;;) {
            t11 = *(int *)((t9 + 0xC));
            if (((int)t11 <= (int)a5) && ((t12 = *(int *)((t9 + 0x10)), t8 = t12, t8 = (t8 + t11), (int)t8 > (int)a5) && (((int)t11 <= (int)(a5 + a6)) && (t13 = *(int *)((t9 + 0x10)), t7 = t13, t7 = (t7 + t11), (int)t7 >= (int)(a5 + a6))))) {
                t10 = t9;
                t9 = 0x0;
            } else {
                t9 = (*(int *)((t9 + 0x8)));
            }
            if (t9 == 0) {
                break;
            }
        }
        t15 = t10;
    }
    t177 = 0x3;
    if (t15 == 0) {
    } else {
        if ((*(int *)((t15 + 0x10))) == t2) {
            kmytex_FBDeQueueEntry((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x8), (((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0xC), t15);
            kmytex_FBEnQueueTop(((((t5 << 2) + t5) << 2) + 0x8C2AAA40), (((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x4), t15);
            *(unsigned int *)((a7 + 0x8)) = (*(int *)((t15 + 0xC)));
            *(unsigned int *)((t15 + 0x14)) = a7;
            *(unsigned short *)((t15 + 0x0)) = 0x1;
            if ((*(short *)(((int)stk + 4))) == 0) {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x800);
            } else {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x1000);
            }
            if (a8 != 0) {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x2);
            }
            if (a9 != 0) {
                *(unsigned short *)((t15 + 0x0)) = ((*(short *)((t15 + 0x0))) | 0x4);
            }
            *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10))) - (*(int *)((t15 + 0x10))));
            t177 = 0x0;
        } else {
            if ((*(int *)((t15 + 0xC))) == a5) {
                t49 = kmytex_FBAllocEntry();
                t177 = 0x3;
                if (t49 == 0) {
                } else {
                    *(unsigned int *)((t49 + 0xC)) = (*(int *)((t15 + 0xC)));
                    *(unsigned int *)((t49 + 0x10)) = t2;
                    *(unsigned int *)((t15 + 0x10)) = ((*(int *)((t15 + 0x10))) - t2);
                    *(unsigned int *)((t15 + 0xC)) = ((*(int *)((t15 + 0xC))) + t2);
                    *(unsigned int *)(((int)stk + 0)) = ((((t5 << 2) + t5) << 2) + 0x8C2AAA40);
                    kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), (((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x4), t49);
                    *(unsigned int *)((a7 + 0x8)) = (*(int *)((t49 + 0xC)));
                    *(unsigned int *)((t49 + 0x14)) = a7;
                    if ((*(short *)(((int)stk + 4))) == 0) {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x800);
                    } else {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x1000);
                    }
                    if (a8 != 0) {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x2);
                    }
                    if (a9 != 0) {
                        *(unsigned short *)((t49 + 0x0)) = ((*(short *)((t49 + 0x0))) | 0x4);
                    }
                    *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10))) - (*(int *)((t49 + 0x10))));
                    t177 = 0x0;
                }
            } else {
                if (((*(int *)((t15 + 0xC))) + (*(int *)((t15 + 0x10)))) == (a5 + a6)) {
                    t79 = kmytex_FBAllocEntry();
                    t177 = 0x3;
                    if (t79 != 0) {
                        *(unsigned int *)((t15 + 0x10)) = ((*(int *)((t15 + 0x10))) - t2);
                        *(unsigned int *)((t79 + 0xC)) = a5;
                        *(unsigned int *)((t79 + 0x10)) = t2;
                        *(unsigned int *)(((int)stk + 0)) = ((((t5 << 2) + t5) << 2) + 0x8C2AAA40);
                        kmytex_FBEnQueueTop((*(int *)(((int)stk + 0))), (((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x4), t79);
                        *(unsigned int *)((a7 + 0x8)) = (*(int *)((t79 + 0xC)));
                        *(unsigned int *)((t79 + 0x14)) = a7;
                        if ((*(short *)(((int)stk + 4))) == 0) {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x800);
                        } else {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x1000);
                        }
                        if (a8 != 0) {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x2);
                        }
                        if (a9 != 0) {
                            *(unsigned short *)((t79 + 0x0)) = ((*(short *)((t79 + 0x0))) | 0x4);
                        }
                        *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10))) - (*(int *)((t79 + 0x10))));
                        t177 = 0x0;
                    }
                } else {
                    t105 = kmytex_FBAllocEntry();
                    t177 = 0x3;
                    if (t105 != 0) {
                        t106 = kmytex_FBAllocEntry();
                        *(unsigned int *)(((int)stk + 0)) = t106;
                        if (t106 == 0) {
                            kmytex_FBFreeEntry(t105);
                            t177 = 0x3;
                        } else {
                            *(unsigned int *)(((int)stk + 12)) = (*(int *)((t15 + 0x10)));
                            t109 = *(int *)((t15 + 0xC));
                            *(unsigned int *)(((int)stk + 8)) = (a5 - t109);
                            *(unsigned int *)((t15 + 0x10)) = (a5 - t109);
                            *(unsigned int *)((t105 + 0xC)) = a5;
                            *(unsigned int *)((t105 + 0x10)) = t2;
                            kmytex_FBEnQueueTop(((((t5 << 2) + t5) << 2) + 0x8C2AAA40), (((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x4), t105);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0xC)) = (a5 + t2);
                            *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x10)) = (((*(int *)(((int)stk + 12))) - t2) - (*(int *)(((int)stk + 8))));
                            kmytex_FBEnQueueEntry((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0xC), (*(int *)(((int)stk + 0))), (*(int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0xC))));
                            *(unsigned int *)((a7 + 0x8)) = (*(int *)((t105 + 0xC)));
                            *(unsigned int *)((t105 + 0x14)) = a7;
                            if ((*(short *)(((int)stk + 4))) == 0) {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x800);
                            } else {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x1000);
                            }
                            if (a8 != 0) {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x2);
                            }
                            if (a9 != 0) {
                                *(unsigned short *)((t105 + 0x0)) = ((*(short *)((t105 + 0x0))) | 0x4);
                            }
                            *(unsigned int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10)) = ((*(int *)((((((t5 << 2) + t5) << 2) + 0x8C2AAA40) + 0x10))) - (*(int *)((t105 + 0x10))));
                            t177 = 0x0;
                        }
                    }
                }
            }
        }
    }
    return t177;
}

int FUN_8c245670(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[60];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u12;
    register float u13;
    register float u14;
    register float u17;
    register float u18;
    register float u20;
    register float u22;
    register float u23;
    register int t24;
    register int t31;
    register int t45;
    register int t46;
    register int t47;
    register int t48;
    register int t49;
    register float u52;
    register float u53;
    register float u54;
    register int t64;
    register float u68;
    register float u70;
    register float u72;
    register float u73;
    register float u74;
    register float u75;
    register float u79;
    register float u82;
    register float u85;
    register float u88;
    register int t111;
    register int t115;
    register int t125;
    register int t119;
    register int t129;
    register float u50;
    register float u51;

    (((struct o64_uint *)(((int)stk + 0)))->v) = a4;
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x4)) = a5;
    *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x8)) = a6;
    u0 = (((struct oC_float *)0x8C32FD98)->v);
    u1 = (((struct o10_float *)0x8C32FD98)->v);
    u2 = (((struct o18_float *)(a5))->v);
    u3 = (((struct o0_float *)0x8C32FD98)->v);
    u4 = (((struct o34_float *)0x8C32FD98)->v);
    u5 = (((struct o14_float *)(a4))->v);
    u6 = (((struct o38_float *)0x8C32FD98)->v);
    u7 = (((struct o14_float *)(a5))->v);
    u8 = (((struct o18_float *)(a4))->v);
    u9 = (((struct o10_float *)(a5))->v);
    u10 = (((struct o10_float *)(a4))->v);
    u12 = (u7 * u8);
    u13 = (u9 * u8);
    u14 = (u2 * u10);
    u17 = (((u2 * u5)) - u12);
    u18 = (((((struct o14_float *)(a6))->v)) * (u13 - u14));
    u18 = u18 + u17 * ((((struct o10_float *)(a6))->v));
    u20 = (u9 * u5);
    u22 = (((u10 * u7)) - u20);
    u23 = u18;
    u23 = u23 + u22 * ((((struct o18_float *)(a6))->v));
    t24 = 0x0;
    if (!(0.0f > (u23 * f4))) {
        t24 = 0x1;
    }
    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
    FUN_8c279f68((((int)stk + 0) + 0x4), (a4 + 0x10), (a4 + 0x24), t24);
    FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x20), (a5 + 0x10), (a5 + 0x24), t24);
    t31 = *(int *)((a4 + 0x20));
    t45 = (FUN_8c279f68(((*(int *)(((int)stk + 0))) + 0x40), (a6 + 0x10), (a6 + 0x24), t24));
    if (t31 != 0) {
        FUN_8c27b7f6((*(int *)((a4 + 0x30))), (*(int *)(((int)stk + 0))));
        FUN_8c27b7f6((*(int *)((a5 + 0x30))), ((*(int *)(((int)stk + 0))) + 0x20));
        t45 = (FUN_8c27b7f6((*(int *)((a6 + 0x30))), ((*(int *)(((int)stk + 0))) + 0x40)));
    }
    t46 = 0x0;
    t47 = 0x2;
    t48 = a5;
    t49 = 0x0;
    u52 = f4;
    u53 = f5;
    u54 = f6;
    for (;;) {
        if (((*(int *)(((*(int *)((((t47 << 2) + (((int)stk + 0) + 0x64)) + 0x0))) + 0x0))) ^ (*(int *)(((*(int *)((((t46 << 2) + (((int)stk + 0) + 0x64)) + 0x0))) + 0x0)))) != 0) {
            t45 = (*(int *)((((t47 << 2) + (((int)stk + 0) + 0x64)) + 0x0)));
            *(unsigned int *)(((int)stk + 0)) = t45;
            u52 = ((((struct o18_float *)(t45))->v));
            t45 = 0x18;
            t48 = (*(int *)((((t46 << 2) + (((int)stk + 0) + 0x64)) + 0x0)));
            u51 = u52;
            u50 = (*(float *)((t48 + t45)));
            t45 = 0x10;
            u51 = (-u51);
            u51 = (u51 + 1.0f);
            u50 = (u50 - u52);
            t64 = *(int *)(((int)stk + 0));
            u53 = (*(float *)((t64 + t45)));
            u52 = u51;
            u52 = (u52 / u50);
            u51 = (*(float *)((t48 + t45)));
            u50 = u53;
            t45 = 0x14;
            u51 = (u51 - u53);
            u54 = (*(float *)((t64 + t45)));
            u68 = u50;
            u68 = u68 + u52 * u51;
            u50 = u68;
            u51 = (*(float *)((t48 + t45)));
            t48 = t49;
            t48 = (t48 << 2);
            u51 = (u51 - u54);
            t48 = (t48 << 2);
            u53 = u50;
            u50 = u54;
            u70 = u50;
            u70 = u70 + u52 * u51;
            u50 = u70;
            u54 = u50;
            u51 = u0;
            t48 = (t48 << 1);
            u72 = (u3 * u4);
            u73 = u51;
            u73 = u73 + u53 * u72;
            u51 = u73;
            t45 = 0x1C;
            t48 = (t48 + (((int)stk + 0) + 0x70));
            *(float *)((t48 + t45)) = u51;
            u51 = u1;
            u74 = (u3 * u6);
            u75 = u51;
            u75 = u75 + u54 * u74;
            u51 = u75;
            t45 = 0x18;
            *(float *)((t48 + t45)) = u51;
            t45 = 0x14;
            *(float *)((t48 + t45)) = 1.0f;
            u53 = (*(float *)((((((t47 << 2) << 2) << 1) + (((int)stk + 0) + 0x4)) + 0x0)));
            u51 = (*(float *)((((((int)stk + 0) + 0x4) + (((t46 << 2) << 2) << 1)) + 0x0)));
            t45 = 0x4;
            t49 = (t49 + 0x1);
            u51 = (u51 - u53);
            u50 = u53;
            u79 = u50;
            u79 = u79 + u52 * u51;
            u50 = u79;
            *(float *)((t48 + 0x0)) = u50;
            u51 = (*(float *)((((((int)stk + 0) + 0x4) + (((t46 << 2) << 2) << 1)) + t45)));
            u53 = (*(float *)((((((t47 << 2) << 2) << 1) + (((int)stk + 0) + 0x4)) + t45)));
            u51 = (u51 - u53);
            u50 = u53;
            u82 = u50;
            u82 = u82 + u52 * u51;
            u50 = u82;
            *(float *)((t48 + t45)) = u50;
            t45 = 0x8;
            u51 = (*(float *)((((((int)stk + 0) + 0x4) + (((t46 << 2) << 2) << 1)) + t45)));
            u53 = (*(float *)((((((t47 << 2) << 2) << 1) + (((int)stk + 0) + 0x4)) + t45)));
            u51 = (u51 - u53);
            u50 = u53;
            u85 = u50;
            u85 = u85 + u52 * u51;
            u50 = u85;
            *(float *)((t48 + t45)) = u50;
            t45 = 0xC;
            u51 = (*(float *)((((((int)stk + 0) + 0x4) + (((t46 << 2) << 2) << 1)) + t45)));
            u53 = (*(float *)((((((t47 << 2) << 2) << 1) + (((int)stk + 0) + 0x4)) + t45)));
            u51 = (u51 - u53);
            u50 = u53;
            u88 = u50;
            u88 = u88 + u52 * u51;
            u50 = u88;
            *(float *)((t48 + t45)) = u50;
        }
        if ((*(int *)(((*(int *)((((t46 << 2) + (((int)stk + 0) + 0x64)) + 0x0))) + 0x0))) == 0) {
            t47 = t49;
            t47 = (t47 << 2);
            t45 = 0x4;
            t47 = (t47 << 2);
            u51 = (*(float *)(((*(int *)((((t46 << 2) + (((int)stk + 0) + 0x64)) + 0x0))) + t45)));
            t47 = (t47 << 1);
            t45 = 0x1C;
            t47 = (t47 + (((int)stk + 0) + 0x70));
            *(float *)((t47 + t45)) = u51;
            t45 = 0x8;
            u51 = (*(float *)(((*(int *)((((t46 << 2) + (((int)stk + 0) + 0x64)) + 0x0))) + t45)));
            t45 = 0x18;
            *(float *)((t47 + t45)) = u51;
            t45 = 0xC;
            u51 = (*(float *)(((*(int *)((((t46 << 2) + (((int)stk + 0) + 0x64)) + 0x0))) + t45)));
            t45 = 0x14;
            *(float *)((t47 + t45)) = u51;
            t45 = 0x4;
            u51 = (*(float *)((((((int)stk + 0) + 0x4) + (((t46 << 2) << 2) << 1)) + 0x0)));
            *(float *)((t47 + 0x0)) = u51;
            u50 = (*(float *)((((((int)stk + 0) + 0x4) + (((t46 << 2) << 2) << 1)) + t45)));
            *(float *)((t47 + t45)) = u50;
            t45 = 0x8;
            u51 = (*(float *)((((((int)stk + 0) + 0x4) + (((t46 << 2) << 2) << 1)) + t45)));
            *(float *)((t47 + t45)) = u51;
            t45 = 0xC;
            u51 = (*(float *)((((((int)stk + 0) + 0x4) + (((t46 << 2) << 2) << 1)) + t45)));
            t49 = (t49 + 0x1);
            *(float *)((t47 + t45)) = u51;
        }
        t47 = t46;
        t46 = (t46 + 0x1);
        if ((int)t46 < (int)0x3) continue;
        break;
    }
    t111 = FUN_8c27b774((((int)stk + 0) + 0x70));
    *(unsigned int *)(((((int)stk + 0) + 0x70) + 0x10)) = t111;
    *(unsigned int *)((((a7 + 0x1C) - 0x4) + 0x0)) = t111;
    *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)((((int)stk + 0) + 0x70)))->v));
    *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x70)))->v));
    *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x70)))->v));
    *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    t115 = FUN_8c27b774(((((int)stk + 0) + 0x70) + 0x20));
    *(unsigned int *)((((((int)stk + 0) + 0x70) + 0x20) + 0x10)) = t115;
    *(unsigned int *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = t115;
    *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x70) + 0x20)))->v));
    *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x70) + 0x20)))->v));
    *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x70) + 0x20)))->v));
    *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
    _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    t125 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    if (t49 != 3) {
        t119 = FUN_8c27b774(((((int)stk + 0) + 0x70) + 0x60));
        *(unsigned int *)((((((int)stk + 0) + 0x70) + 0x60) + 0x10)) = t119;
        *(unsigned int *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = t119;
        *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x70) + 0x60)))->v));
        *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x70) + 0x60)))->v));
        *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x70) + 0x60)))->v));
        *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
        _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
        t125 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
    }
    t129 = FUN_8c27b774(((((int)stk + 0) + 0x70) + 0x40));
    *(unsigned int *)((((((int)stk + 0) + 0x70) + 0x40) + 0x10)) = t129;
    *(unsigned int *)((((t125 + 0x1C) - 0x4) + 0x0)) = t129;
    *(float *)((((((t125 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o14_float *)(((((int)stk + 0) + 0x70) + 0x40)))->v));
    *(float *)(((((((t125 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0x70) + 0x40)))->v));
    *(float *)((((((((t125 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((((int)stk + 0) + 0x70) + 0x40)))->v));
    *(unsigned int *)(((((((((t125 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
    _builtin_prefetch((void *)(((((((t125 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
    *(unsigned int *)0x8C32FE10 = ((*(int *)0x8C32FE10) + t49);
    return ((((((((t125 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
}

int FUN_8c064384(int a4, int a5, float f4)
{
    int stk[33];
    register float t36;
    register float t38;
    register float t40;
    register int t42;
    register int t43;
    register float u45;
    register float u46;
    register float t64;
    register int t69;
    register int t73;
    register float t84;
    register float t86;
    register float t88;
    register int t44;

    if (((((struct o288_int *)(a4))->v)) != 0) {
        njControl3D(0x0);
        njSetTexture(((((struct o288_int *)(a4))->v)));
    } else {
        njControl3D(0x10);
        *(float *)(((int)stk + 0)) = 1.0f;
        *(float *)(((int)stk + 4)) = 1.0f;
        (((struct o8_float *)(((int)stk + 0)))->v) = 1.0f;
        (((struct oC_float *)(((int)stk + 0)))->v) = 1.0f;
        FUN_8c272f2c(((int)stk + 0));
    }
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njInitCamera((((int)stk + 0) + 0x28));
    FUN_8c27c7b8((((int)stk + 0) + 0x28), (int)((((((struct o2CC_float *)(a4))->v)) * 65536.0f) / 360.0f));
    FUN_8c27c50c((((int)stk + 0) + 0x28));
    FUN_8c27a9f8();
    njTranslate(0x0, 0.0f, 0.0f, -50.0f);
    njScale(0x0, f4, f4, 1.0f);
    *(float *)(((int)stk + 28)) = 0.0f;
    (((struct o20_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o24_float *)(((int)stk + 0)))->v) = -1.0f;
    njCalcVector(0x0, (((int)stk + 0) + 0x1C), (((int)stk + 0) + 0x10));
    njCnkSetTinyLight(((((struct o10_float *)(((int)stk + 0)))->v)), ((((struct o14_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 24))));
    njCnkSetTinyLightIntensity(1.0f, 0.5f);
    njCnkSetTinyShade(0xFFFFFFFF, 0xFF808080);
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLight(0.0f, 0.0f, -1.0f);
    njCnkSetSimpleLightIntensity(1.0f, 0.5f);
    njTranslate(0x0, ((((struct o29C_float *)(a4))->v)), ((((struct o2A0_float *)(a4))->v)), ((((struct o2A4_float *)(a4))->v)));
    njRotateXYZ(0x0, ((((struct o2A8_int *)(a4))->v)), ((((struct o2AC_int *)(a4))->v)), ((((struct o2B0_int *)(a4))->v)));
    t36 = FUN_8c0139ec(2.0f, (((((struct o2B4_float *)(a4))->v)) / 25.0f));
    t38 = FUN_8c0139ec(2.0f, (((((struct o2B8_float *)(a4))->v)) / 25.0f));
    t40 = FUN_8c0139ec(2.0f, (((((struct o2BC_float *)(a4))->v)) / 25.0f));
    njScale(0x0, t36, t38, t40);
    t42 = a4;
    t43 = 0x0;
    u45 = t38;
    u46 = t36;
    for (;;) {
        if ((unsigned int)((((struct o278_int *)(a4))->v)) <= (unsigned int)t43) {
            break;
        }
        t44 = t42;
        t44 = (t44 + 0x80);
        FUN_8c27a9f8();
        njTranslate(0x0, ((((struct o24_float *)(t44))->v)), ((((struct o28_float *)(t44))->v)), ((((struct o2C_float *)(t44))->v)));
        njRotateXYZ(0x0, (*(int *)((t44 + 0x30))), (*(int *)((t44 + 0x34))), (*(int *)((t44 + 0x38))));
        u46 = (FUN_8c0139ec(2.0f, (((((struct o3C_float *)(t44))->v)) / 25.0f)));
        u45 = (FUN_8c0139ec(2.0f, (((((struct o40_float *)(t44))->v)) / 25.0f)));
        t64 = FUN_8c0139ec(2.0f, (((((struct o44_float *)(t44))->v)) / 25.0f));
        njScale(0x0, u46, u45, t64);
        FUN_8c296076((*(int *)((t44 + 0x20))));
        FUN_8c27a8a0();
        t42 = (t42 + 0x48);
        t43 = (t43 + 0x1);
    }
    t69 = (((struct o27C_int *)(a4))->v);
    if (((unsigned int)((((struct o278_int *)(a4))->v)) > (unsigned int)t69) && ((a5 & 0x1) != 0)) {
        t73 = *(int *)0x8C900000;
        FUN_8c27a9f8();
        njTranslate(0x0, ((((struct o24_float *)((((((((t69 << 2) << 1) + t69) << 2) << 1) + a4) + 0x80)))->v)), ((((struct o28_float *)((((((((t69 << 2) << 1) + t69) << 2) << 1) + a4) + 0x80)))->v)), ((((struct o2C_float *)((((((((t69 << 2) << 1) + t69) << 2) << 1) + a4) + 0x80)))->v)));
        njRotateXYZ(0x0, (*(int *)(((((((((t69 << 2) << 1) + t69) << 2) << 1) + a4) + 0x80) + 0x30))), (*(int *)(((((((((t69 << 2) << 1) + t69) << 2) << 1) + a4) + 0x80) + 0x34))), (*(int *)(((((((((t69 << 2) << 1) + t69) << 2) << 1) + a4) + 0x80) + 0x38))));
        t84 = FUN_8c0139ec(2.0f, (((((struct o3C_float *)((((((((t69 << 2) << 1) + t69) << 2) << 1) + a4) + 0x80)))->v)) / 25.0f));
        t86 = FUN_8c0139ec(2.0f, (((((struct o40_float *)((((((((t69 << 2) << 1) + t69) << 2) << 1) + a4) + 0x80)))->v)) / 25.0f));
        t88 = FUN_8c0139ec(2.0f, (((((struct o44_float *)((((((((t69 << 2) << 1) + t69) << 2) << 1) + a4) + 0x80)))->v)) / 25.0f));
        njScale(0x0, (t84 * 0.25f), (t86 * 0.25f), (t88 * 0.25f));
        FUN_8c237732(t73);
        FUN_8c27a8a0();
    }
    FUN_8c27a8a0();
    FUN_8c27a8a0();
    return (njControl3D(0x0));
}

int FUN_8c07ee98(int a4, int a5, int a6, int a7, float f4)
{
    int stk[29];
    register float u1;
    register float u3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register float u10;
    register int t11;
    register int t12;
    register int t13;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t20;
    register int t22;
    register int t23;
    register int t25;
    register int t26;
    register int t30;
    register int t31;
    register int t35;
    register float u38;
    register int t39;
    register float u42;
    register int t44;
    register int t46;
    register float u47;
    register float u48;
    register int t51;
    register int t52;
    register float u54;
    register float u56;
    register int t58;
    register float u81;
    register int t86;
    register int t91;
    register int t96;
    register int t104;
    register int t106;
    register float u112;
    register int t113;
    register int t114;
    register int t120;

    u1 = (((struct o4_float *)(((((struct o374_int *)(a4))->v))))->v);
    t9 = *(signed char *)((a4 + 0x8F));
    u3 = (u1 * (float)(signed char)t9);
    if ((int)(signed char)t9 >= (int)0x1) {
        *(unsigned int *)(((int)stk + 0)) = (a4 + 0x180);
        *(unsigned int *)(((int)stk + 4)) = (a4 + 0x174);
        *(unsigned int *)(((int)stk + 8)) = (a4 + 0x2C0);
        *(unsigned int *)(((int)stk + 12)) = (a4 + 0x2BC);
        *(unsigned int *)(((int)stk + 16)) = (a4 + 0x270);
        *(unsigned int *)(((int)stk + 20)) = (a4 + 0x26C);
        *(unsigned int *)(((int)stk + 24)) = (a4 + 0x310);
        *(unsigned int *)(((int)stk + 28)) = (a4 + 0x30C);
        *(unsigned int *)(((int)stk + 32)) = (a4 + 0x360);
        *(unsigned int *)(((int)stk + 36)) = (a4 + 0x35F);
        *(unsigned int *)(((int)stk + 40)) = (a4 + 0x90);
        *(unsigned int *)(((int)stk + 44)) = (a4 + 0x84);
        *(unsigned int *)(((int)stk + 48)) = (a4 + 0x94);
        *(unsigned int *)(((int)stk + 52)) = (a4 + 0x88);
        *(unsigned int *)(((int)stk + 56)) = (a4 + 0x184);
        *(unsigned int *)(((int)stk + 60)) = (a4 + 0x98);
        *(unsigned int *)(((int)stk + 64)) = (a4 + 0x8C);
        *(unsigned int *)(((int)stk + 68)) = (a4 + 0x188);
        t5 = ((signed char)t9 << 2);
        t6 = ((signed char)t9 << 2);
        t7 = ((((signed char)t9 << 1) + (signed char)t9) << 2);
        t8 = ((((signed char)t9 << 1) + (signed char)t9) << 2);
        u10 = (u3 + u1);
        for (;;) {
            t11 = *(int *)(((int)stk + 4));
            t12 = *(int *)(((int)stk + 0));
            t13 = *(int *)(((int)stk + 12));
            t15 = *(int *)(((t11 + t8) + 0x4));
            *(unsigned int *)(((t12 + t7) + 0x0)) = (*(int *)(((t11 + t8) + 0x0)));
            t16 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((t12 + t7) + 0x4)) = t15;
            t17 = *(int *)(((((int)stk + 0) + 0x10) + 0x0));
            t18 = *(int *)(((int)stk + 20));
            *(unsigned int *)(((t12 + t7) + 0x8)) = (*(int *)(((t11 + t8) + 0x8)));
            t20 = *(int *)(((((int)stk + 0) + 0x1C) + 0x0));
            *(float *)(((t16 + t5) + 0x0)) = (*(float *)(((t13 + t6) + 0x0)));
            t22 = *(int *)(((((int)stk + 0) + 0x18) + 0x0));
            t23 = (signed char)t9;
            t9 = (t9 - 1);
            *(float *)(((t17 + t5) + 0x0)) = (*(float *)(((t18 + t6) + 0x0)));
            t25 = *(int *)(((((int)stk + 0) + 0x2C) + 0x0));
            t26 = (t20 + t6);
            t6 = (t6 - 4);
            *(float *)(((t22 + t5) + 0x0)) = (*(float *)((t26 + 0x0)));
            t30 = *(int *)(((((int)stk + 0) + 0x28) + 0x0));
            t31 = (t22 + t5);
            t5 = (t5 - 4);
            (((struct o48_uint *)(((int)stk + 0)))->v) = (*(signed char *)(((*(int *)(((((int)stk + 0) + 0x24) + 0x0))) + t23)));
            (((struct o4C_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x38) + 0x0)));
            t35 = *(int *)(((((int)stk + 0) + 0x34) + 0x0));
            *(unsigned char *)(((*(int *)(((((int)stk + 0) + 0x20) + 0x0))) + t23)) = ((((struct o48_int *)(((int)stk + 0)))->v));
            u38 = *(float *)((t31 + 0x0));
            t39 = *(int *)(((((int)stk + 0) + 0x30) + 0x0));
            u42 = (u38 * u10);
            *(float *)(((t30 + t7) + 0x0)) = ((*(float *)(((t25 + t8) + 0x0))) + (((*(float *)(((t12 + t7) + 0x0))) * u42)));
            t44 = (((struct o4C_int *)(((int)stk + 0)))->v);
            (((struct o4C_uint *)(((int)stk + 0)))->v) = (t44 + t7);
            t46 = (((struct o44_int *)(((int)stk + 0)))->v);
            u47 = (u38 * u10);
            u48 = *(float *)(((t35 + t8) + 0x0));
            t51 = *(int *)(((((int)stk + 0) + 0x3C) + 0x0));
            t52 = (((((struct o40_int *)(((int)stk + 0)))->v)) + t8);
            t8 = (t8 - 12);
            *(float *)(((t39 + t7) + 0x0)) = (u48 + (((*(float *)(((t44 + t7) + 0x0))) * u47)));
            u54 = *(float *)(((t46 + t7) + 0x0));
            u56 = (u38 * u10);
            t58 = (t51 + t7);
            t7 = (t7 - 12);
            *(float *)((t58 + 0x0)) = ((*(float *)((t52 + 0x0))) + ((u54 * u56)));
            u10 = (u10 - ((((struct o4_float *)(((((struct o374_int *)(a4))->v))))->v)));
            if ((int)(signed char)t9 < (int)0x1) {
                break;
            }
        }
    }
    u81 = (((struct o310_float *)(a4))->v);
    if (u81 > 0.800000012f) {
        (((struct o310_float *)(a4))->v) = (u81 - 0.055999998f);
    }
    t86 = (((struct o84_int *)(a4))->v);
    (((struct o50_float *)(((int)stk + 0)))->v) = ((*(float *)(((*(int *)((t86 + 0x4))) + 0x0))) - (*(float *)(((*(int *)((t86 + 0x0))) + 0x0))));
    t91 = (((struct o84_int *)(a4))->v);
    (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((*(int *)((t91 + 0x4)))))->v)) - ((((struct o4_float *)((*(int *)((t91 + 0x0)))))->v)));
    t96 = (((struct o84_int *)(a4))->v);
    (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)((*(int *)((t96 + 0x4)))))->v)) - ((((struct o8_float *)((*(int *)((t96 + 0x0)))))->v)));
    EnemyLibCalcAngle((a4 + 0x70), (((int)stk + 0) + 0x50), 0x2AAA);
    FUN_8c105520((a4 + 0x70), (a4 + 0x180));
    t104 = *(int *)((((((struct o84_int *)(a4))->v)) + 0x0));
    t106 = *(int *)((t104 + 0x4));
    (((struct o90_uint *)(a4))->v) = (*(int *)((t104 + 0x0)));
    *(unsigned int *)(((a4 + 0x90) + 0x4)) = t106;
    *(unsigned int *)(((a4 + 0x90) + 0x8)) = (*(int *)((t104 + 0x8)));
    (((struct o180_float *)(a4))->v) = (((((struct o180_float *)(a4))->v)) * 3.0f);
    (((struct o184_float *)(a4))->v) = (((((struct o184_float *)(a4))->v)) * 3.0f);
    (((struct o188_float *)(a4))->v) = (((((struct o188_float *)(a4))->v)) * 3.0f);
    u112 = (((float)(rand()) / 32768.0f) * 0.5f);
    (((struct o2C0_float *)(a4))->v) = (u112 + 0.5f);
    (((struct o270_float *)(a4))->v) = (u112 + 0.5f);
    t113 = rand();
    t114 = 0x2;
    if (0.5f > ((float)t113 / 32768.0f)) {
        t114 = 0x0;
    }
    (((struct o360_uchar *)(a4))->v) = t114;
    (((struct o8C_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x8C))) + 0x2);
    if ((int)(signed char)(*(signed char *)((a4 + 0x8C))) >= (int)0x8) {
        (((struct o8C_uchar *)(a4))->v) = 0x0;
    }
    t120 = *(signed char *)((a4 + 0x8D));
    (((struct o8D_uchar *)(a4))->v) = (t120 + 0x1);
    if ((int)(signed char)(t120 + 0x1) >= (int)0x8) {
        (((struct o8D_uchar *)(a4))->v) = 0x0;
    }
    return 0x8D;
}

int FUN_8c27b378(int a4, int a5, int a6, int a7)
{
    int stk[148];

    register int R1;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_0 = a4;
    v0_3 = a5;
    v0_1 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 0)) = (((unsigned int)(*(int *)((v0_0 + 0x18))) >> 16) & 0xFF00);
    v0_4 = (v0_2);
    v0_5 = (0x8C227320);
    v0_6 = (v0_0);
    if (((v0_1 & 0x40000000) == 0)) goto L_8C27B3DE;
    if ((((*(int *)((v0_6 + 0x30))) & 1) == 0)) goto L_8C27B3C6;
    if ((v0_4 == 0)) goto L_8C27B3C6;
    v0_1 = (kmReLoadMipmap((v0_6 + 0x18), v0_3, v0_4)) != 0;
    if (v0_1) goto L_8C27B3D6;
    L_8C27B3BA:;
    v0_1 = (((int (*)(void))(kmQueryFinishLastTextureDMA))()) != 0;
    if (v0_1) goto L_8C27B3BA;
    L_8C27B67C:;
    v0_8 = (0x1);
    L_8C27B67E:;
    return v0_8;
    L_8C27B3D6:;
    (((struct o0_uint *)0x8C32FFA4)->v) = 0x8;
    L_8C27B628:;
    v0_8 = (0xFFFFFFFF);
    goto L_8C27B67E;
    L_8C27B3C6:;
    v0_0 = (FUN_8c280388((v0_6 + 0x18), v0_3)) != 0;
    if (v0_0) goto L_8C27B3D6;
    goto L_8C27B67C;
    L_8C27B3DE:;
    FUN_8c27f988((((int)stk + 0) + 0x50), v0_3, 0x8C2A6908);
    v0_5 = (int)(njTexFopen((((int)stk + 0) + 0x50))) >= 0;
    if (v0_5) goto L_8C27B3FA;
    goto L_8C27B628;
    L_8C27B3FA:;
    { struct mv10 { int w[10]; }; *(struct mv10 *)(((((int)stk + 0) + 0x24) + 0x4)) = *(struct mv10 *)((v0_6 + 0x18)); }
    nuTexFseek(0x0, 0x0);
    v0_5 = ((((int)stk + 0) + 0x24));
    L_8C27B414:;
    v0_6 = (int)(FUN_8c27f45c((((int)stk + 0) + 0x8), 0x4)) >= 0;
    v0_7 = (0x8C27F45C);
    if (!(v0_6)) goto L_8C27B622;
    if (((*(int *)(((int)stk + 8))) != 0x54525650)) goto L_8C27B474;
    v0_6 = (int)(FUN_8c27f45c((((int)stk + 0) + 0x18), 0xC)) >= 0;
    if (v0_6) goto L_8C27B48E;
    goto L_8C27B622;
    L_8C27B622:;
    FUN_8c27f454(v0_0, v0_3, v0_1, v0_2);
    goto L_8C27B628;
    L_8C27B48E:;
    if (((*(int *)(((int)stk + 8))) != 0x54525650)) goto L_8C27B414;
    v0_9 = *(int *)(((int)stk + 0));
    v0_8 = (v0_9);
    v0_6 = (0x8C32FFBC);
    v0_0 = (((((struct o1C_int *)0x8C32FFA4)->v)));
    v0_7 = (0x8C28DD1E);
    v0_7 = (0x8C32FFC0);
    if ((v0_9 == 0x1000)) goto L_8C27B4D4;
    if ((v0_8 == 0x1100)) goto L_8C27B4D4;
    if ((v0_8 == 0x300)) goto L_8C27B4D4;
    if ((v0_8 == 0x400)) goto L_8C27B4D4;
    if ((v0_8 == 0x500)) goto L_8C27B4D4;
    if ((v0_8 == 0x600)) goto L_8C27B4D4;
    if ((v0_8 == 0x700)) goto L_8C27B4D4;
    if ((v0_8 == 0x800)) goto L_8C27B4D4;
    if ((((*(int *)((v0_5 + 0x1C))) & 1) == 0)) goto L_8C27B604;
    if ((v0_4 == 0)) goto L_8C27B604;
    if ((v0_4 != 1)) goto L_8C27B576;
    v0_0 = (0x2);
    v0_3 = (0x1);
    L_8C27B590:;
    nuTexFseek(v0_0, v0_3);
    *(unsigned int *)(((int)stk + 4)) = ((v0_4 * v0_4) << 1);
    v0_9 = *(int *)((v0_7 + 0x0));
    v0_8 = (((v0_4 * v0_4) << 1));
    v0_0 = (v0_9);
    if (((unsigned int)((v0_4 * v0_4) << 1) >= (unsigned int)v0_9)) goto L_8C27B5A8;
    v0_4 = (v0_8);
    L_8C27B5AA:;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = (((*(int *)(((int)stk + 12))) << 2) + 0x8C2AF378);
    L_8C27B5B8:;
    v0_8 = (int)(FUN_8c27f45c((*(int *)((v0_6 + 0x0))), v0_4)) < 0;
    if (v0_8) goto L_8C27B622;
    FUN_8c28dd1e((*(int *)((v0_6 + 0x0))), v0_4);
    FUN_8c280316((v0_5 + 0x4), (*(int *)((v0_6 + 0x0))), ((*(int *)(((*(int *)(((int)stk + 20))) + 0x0))) + (*(int *)(((int)stk + 0)))), v0_4);
    v0_9 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_9 + v0_4);
    v0_8 = ((v0_9 + v0_4));
    if (((unsigned int)((*(int *)(((int)stk + 4))) - (v0_9 + v0_4)) >= (unsigned int)(*(int *)((v0_7 + 0x0))))) goto L_8C27B5F0;
    v0_4 = (((*(int *)(((int)stk + 4))) - v0_8));
    L_8C27B5F0:;
    v0_8 = (((int (*)(void))(kmQueryFinishLastTextureDMA))()) != 0;
    if (v0_8) goto L_8C27B5F0;
    if (((*(int *)(((int)stk + 0))) != (*(int *)(((int)stk + 4))))) goto L_8C27B5B8;
    L_8C27B676:;
    FUN_8c27f454(v0_0, v0_3, v0_1, v0_2);
    goto L_8C27B67C;
    L_8C27B5A8:;
    v0_4 = (v0_0);
    goto L_8C27B5AA;
    L_8C27B576:;
    v0_0 = FUN_8c233068(v0_4, v0_4);
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    if (((int)v0_0 < 0)) goto L_8C27B628;
    v0_0 = ((*(int *)(((((*(int *)(((int)stk + 12))) - 1) << 2) + 0x8C2AF378))));
    v0_3 = (0x1);
    goto L_8C27B590;
    L_8C27B604:;
    v0_4 = *(int *)((v0_5 + 0x18));
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    if (((unsigned int)v0_4 >= (unsigned int)v0_0)) goto L_8C27B612;
    v0_4 = ((*(int *)(((int)stk + 4))));
    L_8C27B614:;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    L_8C27B618:;
    v0_8 = (int)(FUN_8c27f45c((*(int *)((v0_6 + 0x0))), v0_4)) >= 0;
    if (v0_8) goto L_8C27B640;
    goto L_8C27B622;
    L_8C27B640:;
    FUN_8c28dd1e((*(int *)((v0_6 + 0x0))), v0_4);
    FUN_8c280316((v0_5 + 0x4), (*(int *)((v0_6 + 0x0))), (*(int *)(((int)stk + 0))), v0_4);
    v0_8 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_8 + v0_4);
    v0_9 = *(int *)(((int)stk + 4));
    v0_0 = ((v0_9 - (v0_8 + v0_4)));
    if (((unsigned int)(v0_9 - (v0_8 + v0_4)) >= (unsigned int)(*(int *)((v0_7 + 0x0))))) goto L_8C27B666;
    v0_4 = (v0_0);
    L_8C27B666:;
    v0_8 = (((int (*)(void))(kmQueryFinishLastTextureDMA))()) != 0;
    if (v0_8) goto L_8C27B666;
    if (((*(int *)(((int)stk + 0))) != (*(int *)(((int)stk + 4))))) goto L_8C27B618;
    goto L_8C27B676;
    L_8C27B612:;
    v0_4 = (v0_0);
    goto L_8C27B614;
    L_8C27B4D4:;
    v0_4 = *(int *)((v0_5 + 0x18));
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    v0_8 = (0x0);
    if (((unsigned int)v0_4 > (unsigned int)v0_0)) goto L_8C27B4E4;
    v0_4 = ((*(int *)(((int)stk + 4))));
    L_8C27B4E6:;
    *(unsigned int *)(((int)stk + 0)) = v0_8;
    L_8C27B4E8:;
    v0_8 = (int)(FUN_8c27f45c((*(int *)((v0_6 + 0x0))), v0_4)) >= 0;
    if (v0_8) goto L_8C27B4F6;
    goto L_8C27B622;
    L_8C27B4F6:;
    FUN_8c28dd1e((*(int *)((v0_6 + 0x0))), v0_4);
    FUN_8c280316((v0_5 + 0x4), (*(int *)((v0_6 + 0x0))), (*(int *)(((int)stk + 0))), v0_4);
    v0_9 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_9 + v0_4);
    v0_8 = ((v0_9 + v0_4));
    if (((unsigned int)((*(int *)(((int)stk + 4))) - (v0_9 + v0_4)) >= (unsigned int)(*(int *)((v0_7 + 0x0))))) goto L_8C27B51E;
    v0_4 = (((*(int *)(((int)stk + 4))) - v0_8));
    L_8C27B51E:;
    v0_8 = (((int (*)(void))(kmQueryFinishLastTextureDMA))()) != 0;
    if (v0_8) goto L_8C27B51E;
    if (((*(int *)(((int)stk + 0))) != (*(int *)(((int)stk + 4))))) goto L_8C27B4E8;
    goto L_8C27B676;
    L_8C27B4E4:;
    v0_4 = (v0_0);
    goto L_8C27B4E6;
    L_8C27B474:;
    v0_6 = (int)(FUN_8c27f45c((((int)stk + 0) + 0x10), 0x4)) >= 0;
    if (v0_6) goto L_8C27B486;
    FUN_8c27f454(v0_0, v0_3, v0_1, v0_2);
    L_8C27B486:;
    nuTexFseek((*(int *)(((int)stk + 16))), 0x1);
    goto L_8C27B48E;
}

int sdPstmServer(int a4, int a5, int a6, int a7)
{
    int stk[4];

    register int R0;
    register int R1;
    int R11;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_3 = a5;
    v0_0 = a6;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    v0_1 = (0x0);
    if (((*(int *)0x8C2AFD50) != 0)) goto L_8C2A2EB8;
    *(unsigned int *)(((int)stk + 4)) = 0xD000001;
    L_8C2A318A:;
    if (((*(int *)(((int)stk + 4))) == 0)) goto L_8C2A3198;
    v0_0 = ((int (*)(int, int, int, int))(sdSysErrTrap))(0x8C2A2E94, (*(int *)(((int)stk + 4))), v0_0, a7);
    L_8C2A3198:;
    return (*(int *)(((int)stk + 4)));
    L_8C2A2EB8:;
    *(unsigned int *)(((int)stk + 8)) = v0_1;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    *(unsigned int *)(((int)stk + 0)) = v0_1;
    R11 = (0xFFFFFF00);
    v0_2 = (0x100);
    L_8C2A317E:;
    if (((unsigned int)(*(int *)(((int)stk + 0))) >= (unsigned int)0x700)) goto L_8C2A318A;
    v0_5 = *(int *)0x8C2AFD50;
    v0_4 = (v0_5);
    if (!((((((struct o6C_int *)((((*(int *)((v0_5 + 0x0))) + 0x2060) + (*(int *)(((int)stk + 0))))))->v)) == 1))) goto L_8C2A316A;
    v0_5 = *(int *)((v0_4 + 0x0));
    v0_6 = *(int *)(((int)stk + 12));
    v0_4 = *(int *)((v0_4 + 0x4));
    v0_8 = *(int *)(((int)stk + 8));
    v0_7 = sdPstmOnMemServer(((v0_5 + 0x2060) + v0_6), v0_3, v0_0);
    *(unsigned int *)(((int)stk + 4)) = v0_7;
    v0_4 = ((v0_4 + v0_8));
    v0_5 = (((v0_5 + 0x2060) + v0_6));
    if ((v0_7 == 0)) goto L_8C2A2EFE;
    goto L_8C2A318A;
    L_8C2A316A:;
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x2A0);
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x70);
    *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x70);
    goto L_8C2A317E;
    L_8C2A2EFE:;
    v0_6 = (v0_1);
    L_8C2A3160:;
    if (((int)v0_6 >= (int)(*(signed char *)((v0_4 + 0x8))))) goto L_8C2A316A;
    v0_7 = ((((v0_6 << 2) << 2) << 1));
    if (((*(int *)((((0x18C + v0_4) + (((v0_6 << 2) << 2) << 1)) + 0x0))) == 0)) goto L_8C2A2FD6;
    v0_3 = *(int *)((((0x10C + v0_4) + v0_7) + 0x0));
    *(unsigned int *)((((0x10C + v0_4) + v0_7) + 0x0)) = (v0_3 + (*(int *)((((0x18C + v0_4) + v0_7) + 0x0))));
    v0_3 = (v0_3);
    if (((int)(*(int *)((((0x18C + v0_4) + v0_7) + 0x0))) >= 0)) goto L_8C2A2F76;
    if (((int)(*(int *)((((0x10C + v0_4) + v0_7) + 0x0))) > (int)(*(int *)((((0x8C + v0_4) + v0_7) + 0x0))))) goto L_8C2A2F76;
    *(unsigned int *)((((0x18C + v0_4) + v0_7) + 0x0)) = v0_1;
    *(unsigned int *)((((0x10C + v0_4) + v0_7) + 0x0)) = (*(int *)((((0x8C + v0_4) + v0_7) + 0x0)));
    L_8C2A2F76:;
    if (((int)(*(int *)((((0x18C + v0_4) + v0_7) + 0x0))) <= 0)) goto L_8C2A2FAE;
    if (((int)(*(int *)((((0x8C + v0_4) + v0_7) + 0x0))) > (int)(*(int *)((((0x10C + v0_4) + v0_7) + 0x0))))) goto L_8C2A2FAE;
    *(unsigned int *)((((0x18C + v0_4) + v0_7) + 0x0)) = v0_1;
    *(unsigned int *)((((0x10C + v0_4) + v0_7) + 0x0)) = (*(int *)((((0x8C + v0_4) + v0_7) + 0x0)));
    L_8C2A2FAE:;
    v0_8 = (v0_3 & R11) == ((*(int *)((((0x10C + v0_4) + v0_7) + 0x0))) & R11);
    v0_3 = ((v0_3 & R11));
    if (v0_8) goto L_8C2A2FD6;
    sdDrvPstmSetVol(v0_5, v0_6, ((int)((int)(*(int *)((((0x10C + v0_4) + v0_7) + 0x0))) / (int)v0_2)));
    L_8C2A2FD6:;
    if (((*(int *)((((0x18C + v0_4) + v0_7) + 0x4))) == 0)) goto L_8C2A30A4;
    v0_3 = *(int *)((((0x10C + v0_4) + v0_7) + 0x4));
    *(unsigned int *)((((0x10C + v0_4) + v0_7) + 0x4)) = (v0_3 + (*(int *)((((0x18C + v0_4) + v0_7) + 0x4))));
    v0_3 = (v0_3);
    if (((int)(*(int *)((((0x18C + v0_4) + v0_7) + 0x4))) >= 0)) goto L_8C2A3030;
    if (((int)(*(int *)((((0x10C + v0_4) + v0_7) + 0x4))) > (int)(*(int *)((((0x8C + v0_4) + v0_7) + 0x4))))) goto L_8C2A3030;
    *(unsigned int *)((((0x18C + v0_4) + v0_7) + 0x4)) = v0_1;
    *(unsigned int *)((((0x10C + v0_4) + v0_7) + 0x4)) = (*(int *)((((0x8C + v0_4) + v0_7) + 0x4)));
    L_8C2A3030:;
    if (((int)(*(int *)((((0x18C + v0_4) + v0_7) + 0x4))) <= 0)) goto L_8C2A307C;
    if (((int)(*(int *)((((0x8C + v0_4) + v0_7) + 0x4))) > (int)(*(int *)((((0x10C + v0_4) + v0_7) + 0x4))))) goto L_8C2A307C;
    *(unsigned int *)((((0x18C + v0_4) + v0_7) + 0x4)) = v0_1;
    v0_8 = (((0x8C + v0_4) + v0_7));
    v0_9 = (((0x10C + v0_4) + v0_7));
    *(unsigned int *)((v0_9 + 0x4)) = (*(int *)((v0_8 + 0x4)));
    L_8C2A307C:;
    v0_8 = (v0_3 & R11) == ((*(int *)((((0x10C + v0_4) + v0_7) + 0x4))) & R11);
    v0_3 = ((v0_3 & R11));
    if (v0_8) goto L_8C2A30A4;
    sdDrvPstmSetPan(v0_5, v0_6, ((int)((int)(*(int *)((((0x10C + v0_4) + v0_7) + 0x4))) / (int)v0_2)));
    L_8C2A30A4:;
    if (((*(int *)((((0x18C + v0_4) + v0_7) + 0x18))) == 0)) goto L_8C2A315E;
    v0_3 = *(int *)((((0x10C + v0_4) + v0_7) + 0x18));
    *(unsigned int *)((((0x10C + v0_4) + v0_7) + 0x18)) = (v0_3 + (*(int *)((((0x18C + v0_4) + v0_7) + 0x18))));
    v0_3 = (v0_3);
    if (((int)(*(int *)((((0x18C + v0_4) + v0_7) + 0x18))) >= 0)) goto L_8C2A30FE;
    if (((int)(*(int *)((((0x10C + v0_4) + v0_7) + 0x18))) > (int)(*(int *)((((0x8C + v0_4) + v0_7) + 0x18))))) goto L_8C2A30FE;
    *(unsigned int *)((((0x18C + v0_4) + v0_7) + 0x18)) = v0_1;
    *(unsigned int *)((((0x10C + v0_4) + v0_7) + 0x18)) = (*(int *)((((0x8C + v0_4) + v0_7) + 0x18)));
    L_8C2A30FE:;
    if (((int)(*(int *)((((0x18C + v0_4) + v0_7) + 0x18))) <= 0)) goto L_8C2A3136;
    if (((int)(*(int *)((((0x8C + v0_4) + v0_7) + 0x18))) > (int)(*(int *)((((0x10C + v0_4) + v0_7) + 0x18))))) goto L_8C2A3136;
    *(unsigned int *)((((0x18C + v0_4) + v0_7) + 0x18)) = v0_1;
    *(unsigned int *)((((0x10C + v0_4) + v0_7) + 0x18)) = (*(int *)((((0x8C + v0_4) + v0_7) + 0x18)));
    L_8C2A3136:;
    v0_8 = (v0_3 & R11) == ((*(int *)((((0x10C + v0_4) + v0_7) + 0x18))) & R11);
    v0_3 = ((v0_3 & R11));
    if (v0_8) goto L_8C2A315E;
    sdDrvPstmSetPitch(v0_5, v0_6, ((int)((int)(*(int *)((((0x10C + v0_4) + v0_7) + 0x18))) / (int)v0_2)));
    L_8C2A315E:;
    v0_6 = ((v0_6 + 0x1));
    goto L_8C2A3160;
}

int FUN_8c0e3fd0(int a4, int a5, int a6, int a7, float f4)
{
    int stk[29];
    register float u1;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u8;
    register int t9;
    register int t10;
    register int t11;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t18;
    register int t20;
    register int t21;
    register int t23;
    register int t26;
    register int t28;
    register int t29;
    register int t33;
    register float u36;
    register int t37;
    register float u40;
    register int t42;
    register int t44;
    register float u45;
    register float u46;
    register int t49;
    register int t50;
    register float u54;
    register float u77;
    register int t82;
    register int t87;
    register int t92;
    register int t100;
    register int t102;
    register float u108;
    register int t109;
    register int t110;
    register int t116;

    t7 = *(signed char *)((a4 + 0x8F));
    u1 = ((float)(signed char)t7 * 0.0500000007f);
    if ((int)(signed char)t7 >= (int)0x1) {
        *(unsigned int *)(((int)stk + 0)) = (a4 + 0x1F8);
        *(unsigned int *)(((int)stk + 4)) = (a4 + 0x1EC);
        *(unsigned int *)(((int)stk + 8)) = (a4 + 0x3D8);
        *(unsigned int *)(((int)stk + 12)) = (a4 + 0x3D4);
        *(unsigned int *)(((int)stk + 16)) = (a4 + 0x360);
        *(unsigned int *)(((int)stk + 20)) = (a4 + 0x35C);
        *(unsigned int *)(((int)stk + 24)) = (a4 + 0x450);
        *(unsigned int *)(((int)stk + 28)) = (a4 + 0x44C);
        *(unsigned int *)(((int)stk + 32)) = (a4 + 0x4C8);
        *(unsigned int *)(((int)stk + 36)) = (a4 + 0x4C7);
        *(unsigned int *)(((int)stk + 40)) = (a4 + 0x90);
        *(unsigned int *)(((int)stk + 44)) = (a4 + 0x84);
        *(unsigned int *)(((int)stk + 48)) = (a4 + 0x94);
        *(unsigned int *)(((int)stk + 52)) = (a4 + 0x88);
        *(unsigned int *)(((int)stk + 56)) = (a4 + 0x1FC);
        *(unsigned int *)(((int)stk + 60)) = (a4 + 0x98);
        *(unsigned int *)(((int)stk + 64)) = (a4 + 0x8C);
        *(unsigned int *)(((int)stk + 68)) = (a4 + 0x200);
        t3 = ((signed char)t7 << 2);
        t4 = ((signed char)t7 << 2);
        t5 = ((((signed char)t7 << 1) + (signed char)t7) << 2);
        t6 = ((((signed char)t7 << 1) + (signed char)t7) << 2);
        u8 = (u1 + 0.5f);
        for (;;) {
            t9 = *(int *)(((int)stk + 4));
            t10 = *(int *)(((int)stk + 0));
            t11 = *(int *)(((int)stk + 12));
            t13 = *(int *)(((t9 + t6) + 0x4));
            *(unsigned int *)(((t10 + t5) + 0x0)) = (*(int *)(((t9 + t6) + 0x0)));
            t14 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((t10 + t5) + 0x4)) = t13;
            t15 = *(int *)(((((int)stk + 0) + 0x10) + 0x0));
            t16 = *(int *)(((int)stk + 20));
            *(unsigned int *)(((t10 + t5) + 0x8)) = (*(int *)(((t9 + t6) + 0x8)));
            t18 = *(int *)(((((int)stk + 0) + 0x1C) + 0x0));
            *(float *)(((t14 + t3) + 0x0)) = (*(float *)(((t11 + t4) + 0x0)));
            t20 = *(int *)(((((int)stk + 0) + 0x18) + 0x0));
            t21 = (signed char)t7;
            t7 = (t7 - 1);
            *(float *)(((t15 + t3) + 0x0)) = (*(float *)(((t16 + t4) + 0x0)));
            t23 = *(int *)(((((int)stk + 0) + 0x2C) + 0x0));
            t26 = (t18 + t4);
            t4 = (t4 - 4);
            *(float *)(((t20 + t3) + 0x0)) = (*(float *)((t26 + 0x0)));
            t28 = *(int *)(((((int)stk + 0) + 0x28) + 0x0));
            t29 = (t20 + t3);
            t3 = (t3 - 4);
            (((struct o48_uint *)(((int)stk + 0)))->v) = (*(signed char *)(((*(int *)(((((int)stk + 0) + 0x24) + 0x0))) + t21)));
            (((struct o4C_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x38) + 0x0)));
            t33 = *(int *)(((((int)stk + 0) + 0x34) + 0x0));
            *(unsigned char *)(((*(int *)(((((int)stk + 0) + 0x20) + 0x0))) + t21)) = ((((struct o48_int *)(((int)stk + 0)))->v));
            u36 = *(float *)((t29 + 0x0));
            t37 = *(int *)(((((int)stk + 0) + 0x30) + 0x0));
            u40 = (u36 * u8);
            *(float *)(((t28 + t5) + 0x0)) = ((*(float *)(((t23 + t6) + 0x0))) + (((*(float *)(((t10 + t5) + 0x0))) * u40)));
            t42 = (((struct o4C_int *)(((int)stk + 0)))->v);
            (((struct o4C_uint *)(((int)stk + 0)))->v) = (t42 + t5);
            t44 = (((struct o44_int *)(((int)stk + 0)))->v);
            u45 = (u36 * u8);
            u46 = *(float *)(((t33 + t6) + 0x0));
            t49 = *(int *)(((((int)stk + 0) + 0x3C) + 0x0));
            t50 = (((((struct o40_int *)(((int)stk + 0)))->v)) + t6);
            t6 = (t6 - 12);
            *(float *)(((t37 + t5) + 0x0)) = (u46 + (((*(float *)(((t42 + t5) + 0x0))) * u45)));
            u54 = (u36 * u8);
            *(float *)(((t49 + t5) + 0x0)) = ((*(float *)((t50 + 0x0))) + (((*(float *)(((t44 + t5) + 0x0))) * u54)));
            t5 = (t5 - 12);
            u8 = (u8 - 0.0500000007f);
            if ((int)(signed char)t7 < (int)0x1) {
                break;
            }
        }
    }
    u77 = (((struct o450_float *)(a4))->v);
    if (u77 > 0.800000012f) {
        (((struct o450_float *)(a4))->v) = (u77 - 0.055999998f);
    }
    t82 = (((struct o84_int *)(a4))->v);
    (((struct o50_float *)(((int)stk + 0)))->v) = ((*(float *)(((*(int *)((t82 + 0x4))) + 0x0))) - (*(float *)(((*(int *)((t82 + 0x0))) + 0x0))));
    t87 = (((struct o84_int *)(a4))->v);
    (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((*(int *)((t87 + 0x4)))))->v)) - ((((struct o4_float *)((*(int *)((t87 + 0x0)))))->v)));
    t92 = (((struct o84_int *)(a4))->v);
    (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)((*(int *)((t92 + 0x4)))))->v)) - ((((struct o8_float *)((*(int *)((t92 + 0x0)))))->v)));
    EnemyLibCalcAngle((a4 + 0x70), (((int)stk + 0) + 0x50), 0x2AAA);
    FUN_8c105520((a4 + 0x70), (a4 + 0x1F8));
    t100 = *(int *)((((((struct o84_int *)(a4))->v)) + 0x0));
    t102 = *(int *)((t100 + 0x4));
    (((struct o90_uint *)(a4))->v) = (*(int *)((t100 + 0x0)));
    *(unsigned int *)(((a4 + 0x90) + 0x4)) = t102;
    *(unsigned int *)(((a4 + 0x90) + 0x8)) = (*(int *)((t100 + 0x8)));
    (((struct o1F8_float *)(a4))->v) = (((((struct o1F8_float *)(a4))->v)) * 3.0f);
    (((struct o1FC_float *)(a4))->v) = (((((struct o1FC_float *)(a4))->v)) * 3.0f);
    (((struct o200_float *)(a4))->v) = (((((struct o200_float *)(a4))->v)) * 3.0f);
    u108 = (((float)(rand()) / 32768.0f) * 0.5f);
    (((struct o3D8_float *)(a4))->v) = (u108 + 0.5f);
    (((struct o360_float *)(a4))->v) = (u108 + 0.5f);
    t109 = rand();
    t110 = 0x2;
    if (0.5f > ((float)t109 / 32768.0f)) {
        t110 = 0x0;
    }
    (((struct o4C8_uchar *)(a4))->v) = t110;
    (((struct o8C_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x8C))) + 0x2);
    if ((int)(signed char)(*(signed char *)((a4 + 0x8C))) >= (int)0x8) {
        (((struct o8C_uchar *)(a4))->v) = 0x0;
    }
    t116 = *(signed char *)((a4 + 0x8D));
    (((struct o8D_uchar *)(a4))->v) = (t116 + 0x1);
    if ((int)(signed char)(t116 + 0x1) >= (int)0x8) {
        (((struct o8D_uchar *)(a4))->v) = 0x0;
    }
    return 0x8D;
}

int FUN_8c0ed140(int a4, int a5, int a6, int a7, float f4)
{
    int stk[29];
    register float u1;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u8;
    register int t9;
    register int t10;
    register int t11;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t18;
    register int t20;
    register int t21;
    register int t23;
    register int t26;
    register int t28;
    register int t29;
    register int t33;
    register float u36;
    register int t37;
    register float u40;
    register int t42;
    register int t44;
    register float u45;
    register float u46;
    register int t49;
    register int t50;
    register float u54;
    register float u77;
    register int t82;
    register int t87;
    register int t92;
    register int t100;
    register int t102;
    register float u108;
    register int t109;
    register int t110;
    register int t116;

    t7 = *(signed char *)((a4 + 0x8F));
    u1 = ((float)(signed char)t7 * 0.600000024f);
    if ((int)(signed char)t7 >= (int)0x1) {
        *(unsigned int *)(((int)stk + 0)) = (a4 + 0x1F8);
        *(unsigned int *)(((int)stk + 4)) = (a4 + 0x1EC);
        *(unsigned int *)(((int)stk + 8)) = (a4 + 0x3D8);
        *(unsigned int *)(((int)stk + 12)) = (a4 + 0x3D4);
        *(unsigned int *)(((int)stk + 16)) = (a4 + 0x360);
        *(unsigned int *)(((int)stk + 20)) = (a4 + 0x35C);
        *(unsigned int *)(((int)stk + 24)) = (a4 + 0x450);
        *(unsigned int *)(((int)stk + 28)) = (a4 + 0x44C);
        *(unsigned int *)(((int)stk + 32)) = (a4 + 0x4C8);
        *(unsigned int *)(((int)stk + 36)) = (a4 + 0x4C7);
        *(unsigned int *)(((int)stk + 40)) = (a4 + 0x90);
        *(unsigned int *)(((int)stk + 44)) = (a4 + 0x84);
        *(unsigned int *)(((int)stk + 48)) = (a4 + 0x94);
        *(unsigned int *)(((int)stk + 52)) = (a4 + 0x88);
        *(unsigned int *)(((int)stk + 56)) = (a4 + 0x1FC);
        *(unsigned int *)(((int)stk + 60)) = (a4 + 0x98);
        *(unsigned int *)(((int)stk + 64)) = (a4 + 0x8C);
        *(unsigned int *)(((int)stk + 68)) = (a4 + 0x200);
        t3 = ((signed char)t7 << 2);
        t4 = ((signed char)t7 << 2);
        t5 = ((((signed char)t7 << 1) + (signed char)t7) << 2);
        t6 = ((((signed char)t7 << 1) + (signed char)t7) << 2);
        u8 = (u1 + 2.5f);
        for (;;) {
            t9 = *(int *)(((int)stk + 4));
            t10 = *(int *)(((int)stk + 0));
            t11 = *(int *)(((int)stk + 12));
            t13 = *(int *)(((t9 + t6) + 0x4));
            *(unsigned int *)(((t10 + t5) + 0x0)) = (*(int *)(((t9 + t6) + 0x0)));
            t14 = *(int *)(((int)stk + 8));
            *(unsigned int *)(((t10 + t5) + 0x4)) = t13;
            t15 = *(int *)(((((int)stk + 0) + 0x10) + 0x0));
            t16 = *(int *)(((int)stk + 20));
            *(unsigned int *)(((t10 + t5) + 0x8)) = (*(int *)(((t9 + t6) + 0x8)));
            t18 = *(int *)(((((int)stk + 0) + 0x1C) + 0x0));
            *(float *)(((t14 + t3) + 0x0)) = (*(float *)(((t11 + t4) + 0x0)));
            t20 = *(int *)(((((int)stk + 0) + 0x18) + 0x0));
            t21 = (signed char)t7;
            t7 = (t7 - 1);
            *(float *)(((t15 + t3) + 0x0)) = (*(float *)(((t16 + t4) + 0x0)));
            t23 = *(int *)(((((int)stk + 0) + 0x2C) + 0x0));
            t26 = (t18 + t4);
            t4 = (t4 - 4);
            *(float *)(((t20 + t3) + 0x0)) = (*(float *)((t26 + 0x0)));
            t28 = *(int *)(((((int)stk + 0) + 0x28) + 0x0));
            t29 = (t20 + t3);
            t3 = (t3 - 4);
            (((struct o48_uint *)(((int)stk + 0)))->v) = (*(signed char *)(((*(int *)(((((int)stk + 0) + 0x24) + 0x0))) + t21)));
            (((struct o4C_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x38) + 0x0)));
            t33 = *(int *)(((((int)stk + 0) + 0x34) + 0x0));
            *(unsigned char *)(((*(int *)(((((int)stk + 0) + 0x20) + 0x0))) + t21)) = ((((struct o48_int *)(((int)stk + 0)))->v));
            u36 = *(float *)((t29 + 0x0));
            t37 = *(int *)(((((int)stk + 0) + 0x30) + 0x0));
            u40 = (u36 * u8);
            *(float *)(((t28 + t5) + 0x0)) = ((*(float *)(((t23 + t6) + 0x0))) + (((*(float *)(((t10 + t5) + 0x0))) * u40)));
            t42 = (((struct o4C_int *)(((int)stk + 0)))->v);
            (((struct o4C_uint *)(((int)stk + 0)))->v) = (t42 + t5);
            t44 = (((struct o44_int *)(((int)stk + 0)))->v);
            u45 = (u36 * u8);
            u46 = *(float *)(((t33 + t6) + 0x0));
            t49 = *(int *)(((((int)stk + 0) + 0x3C) + 0x0));
            t50 = (((((struct o40_int *)(((int)stk + 0)))->v)) + t6);
            t6 = (t6 - 12);
            *(float *)(((t37 + t5) + 0x0)) = (u46 + (((*(float *)(((t42 + t5) + 0x0))) * u45)));
            u54 = (u36 * u8);
            *(float *)(((t49 + t5) + 0x0)) = ((*(float *)((t50 + 0x0))) + (((*(float *)(((t44 + t5) + 0x0))) * u54)));
            t5 = (t5 - 12);
            u8 = (u8 - 0.600000024f);
            if ((int)(signed char)t7 < (int)0x1) {
                break;
            }
        }
    }
    u77 = (((struct o450_float *)(a4))->v);
    if (u77 > 0.800000012f) {
        (((struct o450_float *)(a4))->v) = (u77 - 0.055999998f);
    }
    t82 = (((struct o84_int *)(a4))->v);
    (((struct o50_float *)(((int)stk + 0)))->v) = ((*(float *)(((*(int *)((t82 + 0x4))) + 0x0))) - (*(float *)(((*(int *)((t82 + 0x0))) + 0x0))));
    t87 = (((struct o84_int *)(a4))->v);
    (((struct o54_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((*(int *)((t87 + 0x4)))))->v)) - ((((struct o4_float *)((*(int *)((t87 + 0x0)))))->v)));
    t92 = (((struct o84_int *)(a4))->v);
    (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)((*(int *)((t92 + 0x4)))))->v)) - ((((struct o8_float *)((*(int *)((t92 + 0x0)))))->v)));
    EnemyLibCalcAngle((a4 + 0x70), (((int)stk + 0) + 0x50), 0x2AAA);
    FUN_8c105520((a4 + 0x70), (a4 + 0x1F8));
    t100 = *(int *)((((((struct o84_int *)(a4))->v)) + 0x0));
    t102 = *(int *)((t100 + 0x4));
    (((struct o90_uint *)(a4))->v) = (*(int *)((t100 + 0x0)));
    *(unsigned int *)(((a4 + 0x90) + 0x4)) = t102;
    *(unsigned int *)(((a4 + 0x90) + 0x8)) = (*(int *)((t100 + 0x8)));
    (((struct o1F8_float *)(a4))->v) = (((((struct o1F8_float *)(a4))->v)) * 3.0f);
    (((struct o1FC_float *)(a4))->v) = (((((struct o1FC_float *)(a4))->v)) * 3.0f);
    (((struct o200_float *)(a4))->v) = (((((struct o200_float *)(a4))->v)) * 3.0f);
    u108 = (((float)(rand()) / 32768.0f) * 0.5f);
    (((struct o3D8_float *)(a4))->v) = (u108 + 0.5f);
    (((struct o360_float *)(a4))->v) = (u108 + 0.5f);
    t109 = rand();
    t110 = 0x2;
    if (0.5f > ((float)t109 / 32768.0f)) {
        t110 = 0x0;
    }
    (((struct o4C8_uchar *)(a4))->v) = t110;
    (((struct o8C_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x8C))) + 0x2);
    if ((int)(signed char)(*(signed char *)((a4 + 0x8C))) >= (int)0x8) {
        (((struct o8C_uchar *)(a4))->v) = 0x0;
    }
    t116 = *(signed char *)((a4 + 0x8D));
    (((struct o8D_uchar *)(a4))->v) = (t116 + 0x1);
    if ((int)(signed char)(t116 + 0x1) >= (int)0x8) {
        (((struct o8D_uchar *)(a4))->v) = 0x0;
    }
    return 0x8D;
}

int FUN_8c0955fc(int a4)
{
    int stk[26];
    register int t1;
    register int t3;
    register int t25;
    register int t47;
    register int t104;

    t1 = (((struct o4_int *)0x8C1BBC68)->v);
    *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o0_int *)0x8C1BBC68)->v));
    *(unsigned int *)((((int)stk + 4) + 0x4)) = t1;
    if ((a4 & 0x8) == 0) {
        if ((a4 & 0x1) != 0) {
            t3 = (((struct o0_int *)0x8C2C78E0)->v);
            if (t3 != 0) {
                njSetTexture(t3);
                FUN_8c27b694(0x0, 0x8CF80000, 0x40000000, 0x0);
                FUN_8c27b694(0x1, 0x8CFB8000, 0x40000000, 0x0);
            } else {
                *(int *)((int)stk + 0) = 0x80;
                FUN_8c27c8ac((((int)stk + 0) + 0xC), 0x8CF80000, ((*(int *)((((unsigned char)(unsigned char)(*(signed char *)0x8C2C7934) << 2) + (((int)stk + 0) + 0x4)))) | 0x900), 0x200, 0x80);
                FUN_8c27c8ba(0x8C2C78EC, (((int)stk + 4) + 0x8), 0x2BC, 0x40800000);
                *(int *)((int)stk + 0) = 0x100;
                FUN_8c27c8ac((((int)stk + 4) + 0x34), 0x8CFB8000, 0x402, 0x100, 0x100);
                FUN_8c27c8ba(0x8C2C78F8, (((int)stk + 4) + 0x34), 0x2BF, 0x40800000);
                NeonuLoadTexture(0x8C1BBC50);
                (((struct o0_uint *)0x8C2C78E0)->v) = 0x8C1BBC50;
            }
        }
        if ((a4 & 0x2) != 0) {
            t25 = (((struct o4_int *)0x8C2C78E0)->v);
            if (t25 != 0) {
                njSetTexture(t25);
                FUN_8c27b694(0x0, 0x8CFA0000, 0x40000000, 0x0);
                FUN_8c27b694(0x1, 0x8CFB8000, 0x40000000, 0x0);
            } else {
                *(int *)((int)stk + 0) = 0x80;
                FUN_8c27c8ac((((int)stk + 0) + 0xC), 0x8CFA0000, ((*(int *)((((unsigned char)(unsigned char)(*(signed char *)0x8C2C7935) << 2) + (((int)stk + 0) + 0x4)))) | 0x900), 0x100, 0x80);
                FUN_8c27c8ba(0x8C2C7904, (((int)stk + 4) + 0x8), 0x2BD, 0x40800000);
                *(int *)((int)stk + 0) = 0x100;
                FUN_8c27c8ac((((int)stk + 4) + 0x34), 0x8CFB8000, 0x402, 0x100, 0x100);
                FUN_8c27c8ba(0x8C2C7910, (((int)stk + 4) + 0x34), 0x2BF, 0x40800000);
                NeonuLoadTexture(0x8C1BBC58);
                (((struct o4_uint *)0x8C2C78E0)->v) = 0x8C1BBC58;
            }
        }
        t104 = (a4 & 0x4);
        if ((a4 & 0x4) != 0) {
            t47 = (((struct o8_int *)0x8C2C78E0)->v);
            if (t47 != 0) {
                njSetTexture(t47);
                FUN_8c27b694(0x0, 0x8CFB0000, 0x40000000, 0x0);
                t104 = (FUN_8c27b694(0x1, 0x8CFB8000, 0x40000000, 0x0));
            } else {
                *(int *)((int)stk + 0) = 0x80;
                FUN_8c27c8ac((((int)stk + 0) + 0xC), 0x8CFB0000, ((*(int *)((((unsigned char)(unsigned char)(*(signed char *)0x8C2C7936) << 2) + (((int)stk + 0) + 0x4)))) | 0x900), 0x80, 0x80);
                FUN_8c27c8ba(0x8C2C791C, (((int)stk + 4) + 0x8), 0x2BE, 0x40800000);
                *(int *)((int)stk + 0) = 0x100;
                FUN_8c27c8ac((((int)stk + 4) + 0x34), 0x8CFB8000, 0x402, 0x100, 0x100);
                FUN_8c27c8ba(0x8C2C7928, (((int)stk + 4) + 0x34), 0x2BF, 0x40800000);
                NeonuLoadTexture(0x8C1BBC60);
                (((struct o8_uint *)0x8C2C78E0)->v) = 0x8C1BBC60;
                t104 = 0x8C1BBC60;
            }
        }
    } else {
        if ((a4 & 0x1) != 0) {
            FUN_8c0959a4(0x1);
            *(int *)((int)stk + 0) = 0x200;
            FUN_8c27c8ac((((int)stk + 0) + 0xC), 0x8CF00000, 0x302, 0x200, 0x200);
            FUN_8c27c8ba(0x8C2C78EC, (((int)stk + 4) + 0x8), 0x2BC, 0x40800000);
            *(int *)((int)stk + 0) = 0x200;
            FUN_8c27c8ac((((int)stk + 4) + 0x34), 0x8CF00000, 0x302, 0x200, 0x200);
            FUN_8c27c8ba(0x8C2C78F8, (((int)stk + 4) + 0x34), 0x2BC, 0x40800000);
            NeonuLoadTexture(0x8C1BBC50);
            (((struct o0_uint *)0x8C2C78E0)->v) = 0x8C1BBC50;
        }
        if ((a4 & 0x2) != 0) {
            FUN_8c0959a4(0x2);
            *(int *)((int)stk + 0) = 0x200;
            FUN_8c27c8ac((((int)stk + 0) + 0xC), 0x8CF20000, 0x302, 0x200, 0x200);
            FUN_8c27c8ba(0x8C2C7904, (((int)stk + 4) + 0x8), 0x2BD, 0x40800000);
            *(int *)((int)stk + 0) = 0x200;
            FUN_8c27c8ac((((int)stk + 4) + 0x34), 0x8CF20000, 0x302, 0x200, 0x200);
            FUN_8c27c8ba(0x8C2C7910, (((int)stk + 4) + 0x34), 0x2BD, 0x40800000);
            NeonuLoadTexture(0x8C1BBC58);
            (((struct o4_uint *)0x8C2C78E0)->v) = 0x8C1BBC58;
        }
        t104 = (a4 & 0x4);
        if ((a4 & 0x4) == 0) {
        } else {
            FUN_8c0959a4(0x4);
            *(int *)((int)stk + 0) = 0x200;
            FUN_8c27c8ac((((int)stk + 0) + 0xC), 0x8CF40000, 0x302, 0x200, 0x200);
            FUN_8c27c8ba(0x8C2C791C, (((int)stk + 4) + 0x8), 0x2BE, 0x40800000);
            *(int *)((int)stk + 0) = 0x200;
            FUN_8c27c8ac((((int)stk + 4) + 0x34), 0x8CF40000, 0x302, 0x200, 0x200);
            FUN_8c27c8ba(0x8C2C7928, (((int)stk + 4) + 0x34), 0x2BE, 0x40800000);
            NeonuLoadTexture(0x8C1BBC60);
            (((struct o8_uint *)0x8C2C78E0)->v) = 0x8C1BBC60;
            t104 = 0x8C1BBC60;
        }
    }
    return t104;
}

int FUN_8c0569d8(int a4, int a5, int a6, int a7)
{
    int stk[25];
    register int t0;
    register int t2;
    register float u6;
    register float u7;
    register float t11;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register float t34;
    register int t40;
    register float u58;
    register float u59;
    register float u60;
    register float u62;
    register float u63;
    register float u65;
    register float u66;
    register float u67;
    register float u68;
    register int t69;
    register float u71;
    register float u72;
    register float u73;
    register float u75;
    register float u77;
    register float u79;
    register int t80;
    register int t83;
    register float t84;
    register int t86;
    register float u87;
    register float u89;
    register int t45;
    register int t46;
    register int t47;
    register int t48;
    register int t1;
    register int t3;
    register int t4;
    register int t5;
    register int t42;
    register float u37;

    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)(((int)stk + 4)) = a7;
    t0 = FUN_8c0530c0((unsigned short)a4, 0x8C10E8F0);
    if (t0 == 0) {
        t2 = 0x0;
        u6 = 0.0f;
        u7 = 10000.0f;
        for (;;) {
            t3 = FUN_8c013e94((t2 + 0x1), 0x3);
            t11 = FUN_8c104968((((((t2 << 1) + t2) << 2) + a6) + 0x34), (((((t3 << 1) + t3) << 2) + a6) + 0x34));
            if (u7 > t11) {
                u7 = t11;
                t5 = t2;
                t4 = t3;
            }
            if (t11 > u6) {
                u6 = t11;
                t1 = t2;
            }
            t2 = (t2 + 0x1);
            if ((unsigned int)0x3 <= (unsigned int)t2) {
                break;
            }
        }
        t45 = t3;
        t46 = t4;
        t47 = t5;
        t48 = t1;
    } else {
        t14 = 0x0;
        t15 = 0x0;
        for (;;) {
            t16 = FUN_8c013e94((t14 + 0x1), 0x3);
            t17 = FUN_8c013e94((t14 + 0x2), 0x3);
            (((struct o3C_float *)(((int)stk + 0)))->v) = ((*(float *)((((a6 + 0x34) + (((t16 << 1) + t16) << 2)) + 0x0))) - (*(float *)((((a6 + 0x34) + t15) + 0x0))));
            (((struct o40_float *)(((int)stk + 0)))->v) = ((*(float *)((((a6 + 0x38) + (((t16 << 1) + t16) << 2)) + 0x0))) - (*(float *)((((a6 + 0x38) + t15) + 0x0))));
            (((struct o44_float *)(((int)stk + 0)))->v) = ((*(float *)((((a6 + 0x3C) + (((t16 << 1) + t16) << 2)) + 0x0))) - (*(float *)((((a6 + 0x3C) + t15) + 0x0))));
            njUnitVector((((int)stk + 0) + 0x3C));
            (((struct o30_float *)(((int)stk + 0)))->v) = ((*(float *)((((a6 + 0x34) + (((t17 << 1) + t17) << 2)) + 0x0))) - (*(float *)((((a6 + 0x34) + t15) + 0x0))));
            (((struct o34_float *)(((int)stk + 0)))->v) = ((*(float *)((((a6 + 0x38) + (((t17 << 1) + t17) << 2)) + 0x0))) - (*(float *)((((a6 + 0x38) + t15) + 0x0))));
            (((struct o38_float *)(((int)stk + 0)))->v) = ((*(float *)((((a6 + 0x3C) + (((t17 << 1) + t17) << 2)) + 0x0))) - (*(float *)((((a6 + 0x3C) + t15) + 0x0))));
            njUnitVector((((int)stk + 0) + 0x30));
            t34 = FUN_8c104fbc((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x30));
            if (0.0f > t34) {
                u37 = (-(FUN_8c104fbc((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x30))));
            } else {
                u37 = (FUN_8c104fbc((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x30)));
            }
            if (!(0.0871549994f > u37)) {
                t40 = t14;
                t14 = (t14 + 0x1);
                t15 = (t15 + 0xC);
                if ((unsigned int)0x3 <= (unsigned int)t14) {
                    t42 = t40; break;
                }
                continue;
            }
            t42 = t14; break;
        }
        if ((unsigned int)0x3 <= (unsigned int)t14) {
            for (;;) {
            }
        }
        t45 = t17;
        t46 = t16;
        t47 = t42;
        t48 = t42;
    }
    *(unsigned int *)(((int)stk + 8)) = ((a6 + 0x38) + (((t47 << 1) + t47) << 2));
    *(unsigned int *)(((int)stk + 12)) = ((a6 + 0x3C) + (((t47 << 1) + t47) << 2));
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((a6 + 0x3C) + (((t46 << 1) + t46) << 2));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((a6 + 0x3C) + (((t48 << 1) + t48) << 2));
    u58 = *(float *)((((a6 + 0x34) + (((t47 << 1) + t47) << 2)) + 0x0));
    u59 = *(float *)(((*(int *)(((int)stk + 8))) + 0x0));
    u60 = *(float *)((((a6 + 0x34) + (((t46 << 1) + t46) << 2)) + 0x0));
    u62 = *(float *)((((a6 + 0x38) + (((t46 << 1) + t46) << 2)) + 0x0));
    u63 = *(float *)(((*(int *)(((int)stk + 12))) + 0x0));
    u65 = *(float *)((((a6 + 0x34) + (((t48 << 1) + t48) << 2)) + 0x0));
    u66 = *(float *)(((*(int *)(((((int)stk + 0) + 0x10) + 0x0))) + 0x0));
    u67 = *(float *)((((a6 + 0x38) + (((t48 << 1) + t48) << 2)) + 0x0));
    u68 = *(float *)((((a6 + 0x34) + (((t45 << 1) + t45) << 2)) + 0x0));
    t69 = *(int *)(((int)stk + 4));
    u71 = *(float *)((((a6 + 0x38) + (((t45 << 1) + t45) << 2)) + 0x0));
    u72 = *(float *)(((*(int *)(((((int)stk + 0) + 0x14) + 0x0))) + 0x0));
    u73 = *(float *)((((a6 + 0x3C) + (((t45 << 1) + t45) << 2)) + 0x0));
    (((struct o18_float *)(((int)stk + 0)))->v) = ((u58 + u60) * 0.5f);
    (((struct o1C_float *)(((int)stk + 0)))->v) = ((u59 + u62) * 0.5f);
    (((struct o20_float *)(((int)stk + 0)))->v) = ((u63 + u66) * 0.5f);
    u75 = ((u58 + u60) * 0.5f);
    (((struct o24_float *)(((int)stk + 0)))->v) = ((((u65 + u68) * 0.5f)) - u75);
    u77 = ((u59 + u62) * 0.5f);
    (((struct o28_float *)(((int)stk + 0)))->v) = ((((u67 + u71) * 0.5f)) - u77);
    u79 = ((u63 + u66) * 0.5f);
    (((struct o2C_float *)(((int)stk + 0)))->v) = ((((u72 + u73) * 0.5f)) - u79);
    t80 = ((int (*)(int, int, int, int, float, float, float, float))(FUN_8c27409c))(a6, (((int)stk + 0) + 0x18), t69, ((a6 + 0x3C) + (((t45 << 1) + t45) << 2)), ((u63 + u66) * 0.5f), ((u59 + u62) * 0.5f), 0.5f, ((u58 + u60) * 0.5f));
    *(float *)(((int)stk + 84)) = (-(FUN_8c27cc70((*(int *)(((int)stk + 0))))));
    t83 = *(int *)(((int)stk + 0));
    (((struct o58_float *)(((int)stk + 0)))->v) = 0.0f;
    t84 = FUN_8c272f90(t83);
    *(float *)(((int)stk + 24)) = 0.0f;
    *(float *)(((int)stk + 28)) = 0.0f;
    *(float *)(((int)stk + 92)) = (-t84);
    *(float *)(((int)stk + 32)) = 0.0f;
    (((struct o28_float *)(((int)stk + 0)))->v) = 0.0f;
    njUnitVector((((int)stk + 0) + 0x24));
    t86 = ((int (*)(int, int, int, int, int))(FUN_8c27409c))((((int)stk + 0) + 0x54), (((int)stk + 0) + 0x18), (((int)stk + 0) + 0x48), 0x0, *(int *)((int)stk + 0));
    u87 = *(float *)(((int)stk + 80));
    if (u87 == 0.0f) {
        u89 = *(float *)(((int)stk + 72));
        if (0.0f > u89) {
            *(unsigned int *)(((int)stk + 0)) = 0x4000;
        } else {
            if (u89 > 0.0f) {
                *(unsigned int *)(((int)stk + 0)) = 0xFFFFC000;
            } else {
                *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) - 16384);
            }
        }
    } else {
        *(unsigned int *)(((int)stk + 0)) = (jtArcTan((-((((struct o48_float *)(((int)stk + 0)))->v))), (-u87)));
    }
    return (*(int *)(((int)stk + 0)));
}
