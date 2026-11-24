/* Straight-line functions with calls and guards (batch gen_fs): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o104_int { char p[0x104]; int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o144_int { char p[0x144]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_float { char p[0x154]; float v; };
struct o158_float { char p[0x158]; float v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2AC_int { char p[0x2AC]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o38C_int { char p[0x38C]; int v; };
struct o390_int { char p[0x390]; int v; };
struct o39C_int { char p[0x39C]; int v; };
struct o3A8_int { char p[0x3A8]; int v; };
struct o3AC_float { char p[0x3AC]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_int { char p[0x60]; int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o844_float { char p[0x844]; float v; };
struct o844_int { char p[0x844]; int v; };
struct o848_float { char p[0x848]; float v; };
struct o84C_float { char p[0x84C]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_float { char p[0xEC]; float v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF4_float { char p[0xF4]; float v; };
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c013c98(int, int);
int FUN_8c013de0(int, int);
int FUN_8c0207b8(int, int);
int FUN_8c02be74(int, int, int, int);
int FUN_8c02bf68(int);
float FUN_8c0b2f50(int, int);
int FUN_8c0c0004(int, int, int, float);
int FUN_8c0c1790(int, int, int, int, float, float);
int FUN_8c0c1d70(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b292(int, int, int, int);
extern void _builtin_prefetch(void *);
int buFindExecFile(int, int);
float njDistanceP2P(float);
int njSetMatrix(int, int);
int njSetTexture(int);
int njUnitVector(int);
int sprintf(int, int, int, int, int);
float FUN_8c0c6fb4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7);
int FUN_8c02edf0(int a4);
float FUN_8c02c284(int a4, int a5, int a6, int a7);
float FUN_8c01ec5c(int a4, int a5);
int FUN_8c257a3c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0c60c4(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c24e5ec(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

float FUN_8c0c6fb4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    t1 = *(int *)(((((a7 << 1) + a7) << 2) + (*(int *)((a6 + 0x0)))));
    t2 = *(int *)((t1 + 0x10));
    t3 = *(int *)((t1 + 0x14));
    t4 = *(int *)((t1 + 0x0));
    t1 = *(int *)(((*(int *)(((((a5 << 1) + a5) << 2) + (*(int *)((a4 + 0x0)))))) + 0x0));
    u0 = f6;
    if (f6 > f4) {
        u0 = f4;
    }
    u1 = FUN_8c013708((u0 * 0.03125f));
    u0 = 0.0f;
    if ((u1 * 32.0f) > 0.0f) {
        u1 = f6;
        if (f6 > f4) {
            u1 = f4;
        }
        u2 = FUN_8c013708((u1 * 0.03125f));
        u0 = (u2 * 32.0f);
    }
    u1 = (float)t2;
    if (0.0f > (float)t2) {
        u1 = ((float)t2 + 4.2949673e+09f);
    }
    if (u1 > u0) {
        u0 = f6;
        if (f6 > f4) {
            u0 = f4;
        }
        u1 = FUN_8c013708((u0 * 0.03125f));
        u0 = 0.0f;
        if ((u1 * 32.0f) > 0.0f) {
            u1 = f6;
            if (f6 > f4) {
                u1 = f4;
            }
            u2 = FUN_8c013708((u1 * 0.03125f));
            u0 = (u2 * 32.0f);
        }
        u1 = u0;
    } else {
        u0 = (float)t2;
        if (0.0f > (float)t2) {
            u0 = ((float)t2 + 4.2949673e+09f);
        }
        u1 = u0;
    }
    u0 = u1;
    if (u1 > 2.14748365e+09f) {
        u0 = (u1 + -4.2949673e+09f);
    }
    u1 = f7;
    if (f7 > f5) {
        u1 = f5;
    }
    u2 = FUN_8c013708((u1 * 0.03125f));
    u1 = 0.0f;
    if ((u2 * 32.0f) > 0.0f) {
        u2 = f7;
        if (f7 > f5) {
            u2 = f5;
        }
        u3 = FUN_8c013708((u2 * 0.03125f));
        u1 = (u3 * 32.0f);
    }
    u2 = (float)t3;
    if (0.0f > (float)t3) {
        u2 = ((float)t3 + 4.2949673e+09f);
    }
    if (u2 > u1) {
        u1 = f7;
        if (f7 > f5) {
            u1 = f5;
        }
        u2 = FUN_8c013708((u1 * 0.03125f));
        u1 = 0.0f;
        if ((u2 * 32.0f) > 0.0f) {
            u2 = f7;
            if (f7 > f5) {
                u2 = f5;
            }
            u3 = FUN_8c013708((u2 * 0.03125f));
            u1 = (u3 * 32.0f);
        }
        u2 = u1;
    } else {
        u1 = (float)t3;
        if (0.0f > (float)t3) {
            u1 = ((float)t3 + 4.2949673e+09f);
        }
        u2 = u1;
    }
    u1 = u2;
    if (u2 > 2.14748365e+09f) {
        u1 = (u2 + -4.2949673e+09f);
    }
    u2 = f6;
    if (f4 > f6) {
        u2 = f4;
    }
    u3 = FUN_8c013668((u2 * 0.03125f));
    u2 = 0.0f;
    if ((u3 * 32.0f) > 0.0f) {
        u3 = f6;
        if (f4 > f6) {
            u3 = f4;
        }
        u4 = FUN_8c013668((u3 * 0.03125f));
        u2 = (u4 * 32.0f);
    }
    u3 = (float)t2;
    if (0.0f > (float)t2) {
        u3 = ((float)t2 + 4.2949673e+09f);
    }
    if (u3 > u2) {
        u2 = f6;
        if (f4 > f6) {
            u2 = f4;
        }
        u3 = FUN_8c013668((u2 * 0.03125f));
        u2 = 0.0f;
        if ((u3 * 32.0f) > 0.0f) {
            u3 = f6;
            if (f4 > f6) {
                u3 = f4;
            }
            u4 = FUN_8c013668((u3 * 0.03125f));
            u2 = (u4 * 32.0f);
        }
        u3 = u2;
    } else {
        u2 = (float)t2;
        if (0.0f > (float)t2) {
            u2 = ((float)t2 + 4.2949673e+09f);
        }
        u3 = u2;
    }
    u2 = u3;
    if (u3 > 2.14748365e+09f) {
        u2 = (u3 + -4.2949673e+09f);
    }
    u3 = f7;
    if (f5 > f7) {
        u3 = f5;
    }
    u4 = FUN_8c013668((u3 * 0.03125f));
    u3 = 0.0f;
    if ((u4 * 32.0f) > 0.0f) {
        u4 = f7;
        if (f5 > f7) {
            u4 = f5;
        }
        u5 = FUN_8c013668((u4 * 0.03125f));
        u3 = (u5 * 32.0f);
    }
    u4 = (float)t3;
    if (0.0f > (float)t3) {
        u4 = ((float)t3 + 4.2949673e+09f);
    }
    if (u4 > u3) {
        u3 = f7;
        if (f5 > f7) {
            u3 = f5;
        }
        u4 = FUN_8c013668((u3 * 0.03125f));
        u3 = 0.0f;
        if ((u4 * 32.0f) > 0.0f) {
            u4 = f7;
            if (f5 > f7) {
                u4 = f5;
            }
            u5 = FUN_8c013668((u4 * 0.03125f));
            u3 = (u5 * 32.0f);
        }
        u4 = u3;
    } else {
        u3 = (float)t3;
        if (0.0f > (float)t3) {
            u3 = ((float)t3 + 4.2949673e+09f);
        }
        u4 = u3;
    }
    u3 = u4;
    if (u4 > 2.14748365e+09f) {
        u3 = (u4 + -4.2949673e+09f);
    }
    u4 = u3;
    if (u3 > 2.14748365e+09f) {
        u4 = (u3 + -4.2949673e+09f);
    }
    if ((unsigned int)(int)u4 > (unsigned int)(int)u1) {
        t3 = (int)u4;
        t5 = t0;
        t0 = ((int)u1 * t2);
        t6 = (int)u1;
        for (;;) {
            if ((unsigned int)(int)u2 > (unsigned int)(int)u0) {
                t5 = (int)u0;
                t5 = (t5 + t0);
                t7 = (int)u0;
                for (;;) {
                    t3 = t5;
                    t3 = (t3 << 1);
                    t8 = (*(short *)((t4 + t3)));
                    if (((unsigned short)t8) != 0) {
                        *(unsigned short *)((t1 + t3)) = t8;
                    }
                    t7 = (t7 + 0x1);
                    t5 = (t5 + 0x1);
                    if ((unsigned int)(int)u2 <= (unsigned int)t7) {
                        break;
                    }
                }
            }
            t6 = (t6 + 0x1);
            t0 = (t0 + t2);
            if ((unsigned int)(int)u3 <= (unsigned int)t6) {
                break;
            }
        }
    }
    return u4;
}

int FUN_8c02edf0(int a4)
{
    register int t0;

    t0 = (((struct o88_int *)(a4))->v);
    if ((int)t0 > (int)0xC6) {
        return 0xC6;
    }
    if ((int)t0 < (int)0xFFFFFFFF) {
        return 0xFFFFFFFF;
    }
    switch (((t0 - 0xFFFFFFFF) << 2)) {
        case 0:
        {
            (((struct o80_uint *)(a4))->v) = 0xFFFFFFFF;
            return 0x80;
        }
        case 4:
        {
            (((struct o80_uint *)(a4))->v) = 0x0;
            return 0x80;
        }
        case 8:
        {
            (((struct o80_uint *)(a4))->v) = 0x1;
            return 0x80;
        }
        case 12:
        case 16:
        case 792:
        {
            (((struct o80_uint *)(a4))->v) = 0x1A;
            return 0x80;
        }
        case 20:
        {
            (((struct o80_uint *)(a4))->v) = 0x1B;
            return 0x80;
        }
        case 24:
        case 32:
        case 40:
        case 48:
        case 56:
        case 64:
        case 72:
        case 80:
        case 88:
        case 96:
        case 104:
        case 112:
        case 120:
        case 128:
        case 484:
        case 492:
        {
            (((struct o80_uint *)(a4))->v) = 0x2;
            return 0x80;
        }
        case 28:
        case 36:
        case 44:
        case 52:
        case 60:
        case 68:
        case 76:
        case 84:
        case 92:
        case 100:
        case 108:
        case 116:
        case 124:
        case 488:
        case 496:
        {
            (((struct o80_uint *)(a4))->v) = 0x3;
            return 0x80;
        }
        case 132:
        case 136:
        case 140:
        case 144:
        case 148:
        case 152:
        case 156:
        case 160:
        case 164:
        case 168:
        case 172:
        case 176:
        case 180:
        case 184:
        case 188:
        case 656:
        case 660:
        case 664:
        case 668:
        case 672:
        case 676:
        case 704:
        case 708:
        case 712:
        case 716:
        case 720:
        case 724:
        case 728:
        case 732:
        case 736:
        case 740:
        case 744:
        case 748:
        case 752:
        case 756:
        case 760:
        case 764:
        case 768:
        case 772:
        case 776:
        case 780:
        case 784:
        case 788:
        {
            (((struct o80_uint *)(a4))->v) = 0x4;
            return 0x80;
        }
        case 192:
        case 196:
        case 200:
        {
            (((struct o80_uint *)(a4))->v) = 0x5;
            return 0x80;
        }
        case 204:
        case 208:
        case 212:
        {
            (((struct o80_uint *)(a4))->v) = 0x6;
            return 0x80;
        }
        case 216:
        case 220:
        case 224:
        {
            (((struct o80_uint *)(a4))->v) = 0x7;
            return 0x80;
        }
        case 228:
        case 232:
        case 236:
        {
            (((struct o80_uint *)(a4))->v) = 0x8;
            return 0x80;
        }
        case 240:
        case 244:
        case 248:
        {
            (((struct o80_uint *)(a4))->v) = 0x9;
            return 0x80;
        }
        case 252:
        case 256:
        case 260:
        {
            (((struct o80_uint *)(a4))->v) = 0xA;
            return 0x80;
        }
        case 264:
        case 268:
        case 272:
        {
            (((struct o80_uint *)(a4))->v) = 0xB;
            return 0x80;
        }
        case 276:
        case 280:
        case 284:
        {
            (((struct o80_uint *)(a4))->v) = 0xC;
            return 0x80;
        }
        case 288:
        case 292:
        case 296:
        {
            (((struct o80_uint *)(a4))->v) = 0xD;
            return 0x80;
        }
        case 300:
        case 304:
        case 308:
        case 796:
        {
            (((struct o80_uint *)(a4))->v) = 0xE;
            return 0x80;
        }
        case 312:
        case 316:
        case 320:
        case 324:
        case 328:
        case 332:
        case 336:
        case 340:
        case 344:
        case 348:
        case 352:
        case 356:
        case 360:
        case 364:
        case 368:
        case 680:
        case 684:
        case 688:
        case 692:
        case 696:
        case 700:
        {
            (((struct o80_uint *)(a4))->v) = 0xF;
            return 0x80;
        }
        case 372:
        case 376:
        case 380:
        {
            (((struct o80_uint *)(a4))->v) = 0x5;
            return 0x80;
        }
        case 384:
        case 388:
        case 392:
        {
            (((struct o80_uint *)(a4))->v) = 0x6;
            return 0x80;
        }
        case 396:
        case 400:
        case 404:
        {
            (((struct o80_uint *)(a4))->v) = 0x7;
            return 0x80;
        }
        case 408:
        case 412:
        case 416:
        {
            (((struct o80_uint *)(a4))->v) = 0x8;
            return 0x80;
        }
        case 420:
        case 424:
        case 428:
        {
            (((struct o80_uint *)(a4))->v) = 0x9;
            return 0x80;
        }
        case 432:
        case 436:
        case 440:
        {
            (((struct o80_uint *)(a4))->v) = 0xA;
            return 0x80;
        }
        case 444:
        case 448:
        case 452:
        {
            (((struct o80_uint *)(a4))->v) = 0xB;
            return 0x80;
        }
        case 456:
        case 460:
        case 464:
        {
            (((struct o80_uint *)(a4))->v) = 0xC;
            return 0x80;
        }
        case 468:
        case 472:
        case 476:
        {
            (((struct o80_uint *)(a4))->v) = 0xD;
            return 0x80;
        }
        case 480:
        {
            (((struct o80_uint *)(a4))->v) = 0x19;
            return 0x80;
        }
        case 500:
        case 504:
        case 508:
        {
            (((struct o80_uint *)(a4))->v) = 0x1C;
            return 0x80;
        }
        case 512:
        case 516:
        case 520:
        {
            (((struct o80_uint *)(a4))->v) = 0x1D;
            return 0x80;
        }
        case 524:
        case 528:
        case 532:
        {
            (((struct o80_uint *)(a4))->v) = 0x1C;
            return 0x80;
        }
        case 536:
        case 540:
        case 544:
        {
            (((struct o80_uint *)(a4))->v) = 0x1D;
            return 0x80;
        }
        case 548:
        {
            (((struct o80_uint *)(a4))->v) = 0x1;
            return 0x80;
        }
        default:
        {
            (((struct o80_uint *)(a4))->v) = 0x20;
            return 0x80;
        }
    }
}

float FUN_8c02c284(int a4, int a5, int a6, int a7)
{
    int stk[28];

    register int R1;
    register int R2;
    register float F0;
    register float F1;
    register float F4;
    register float F5;
    register int T_;
    register int FPUL_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register float w0_0;
    v0_7 = a4;
    v0_2 = a5;
    v0_3 = a6;
    v0_4 = a7;
    v0_8 = (((struct o74_int *)(v0_7))->v);
    v0_6 = (v0_8);
    v0_5 = (v0_7);
    v0_0 = (0x146);
    v0_1 = (0x51);
    if ((v0_8 == 2)) goto L_8C02C2AA;
    if ((v0_6 == 3)) goto L_8C02C2AA;
    L_8C02C458:;
    v0_8 = (((struct o6C_int *)(v0_5))->v);
    v0_6 = (v0_8);
    v0_7 = (v0_8);
    if ((v0_8 == 4)) goto L_8C02C46E;
    if (!(((unsigned int)0x1 < (unsigned int)(v0_7 - 10)))) goto L_8C02C46E;
    if ((v0_6 != 3)) goto L_8C02C4D4;
    v0_2 = *(int *)0x8CF00270;
    (((struct o58_uint *)(((int)stk + 8)))->v) = ((((struct o50_int *)(v0_2))->v));
    (((struct o5C_uint *)(((int)stk + 8)))->v) = ((((struct o54_int *)(v0_2))->v));
    (((struct o60_uint *)(((int)stk + 8)))->v) = ((((struct o58_int *)(v0_2))->v));
    (((struct o64_uint *)(((int)stk + 8)))->v) = ((((struct o5C_int *)(v0_2))->v));
    goto L_8C02C6A0;
    L_8C02C46E:;
    v0_2 = *(int *)0x8CF00270;
    (((struct o58_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x30)));
    (((struct o5C_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x34)));
    (((struct o60_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x38)));
    (((struct o64_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x3C)));
    L_8C02C6A0:;
    FUN_8c0c1d70(0x1);
    v0_2 = (0x0);
    if (((int)0x4 <= (int)0x0)) goto L_8C02C6E0;
    v0_5 = (((((v0_2 << 2) + v0_2) << 2) + v0_0));
    v0_6 = ((v0_2 << 2));
    v0_0 = (0xFF1E0A0A);
    L_8C02C6BC:;
    FUN_8c0c1790(v0_1, v0_5, (*(int *)((v0_6 + (((int)stk + 8) + 0x58)))), v0_0, -0.200000003f, 0.699999988f);
    v0_3 = (int)0x4 > (int)(v0_2 + 0x1);
    v0_5 = ((v0_5 + 0x14));
    v0_6 = ((v0_6 + 0x4));
    v0_2 = ((v0_2 + 0x1));
    if (v0_3) goto L_8C02C6BC;
    L_8C02C6E0:;
    v0_6 = ((FUN_8c0c1d70(0x0)));
    L_8C02C6E6:;
    return F0;
    L_8C02C4D4:;
    v0_8 = (((struct o144_int *)(v0_5))->v);
    v0_6 = (v0_8);
    if ((v0_8 != 2)) goto L_8C02C50C;
    v0_2 = *(int *)0x8CF00270;
    (((struct o5C_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x24)));
    (((struct o58_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x20)));
    (((struct o60_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x28)));
    (((struct o64_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x2C)));
    goto L_8C02C6A0;
    L_8C02C50C:;
    if ((v0_6 != 4)) goto L_8C02C548;
    v0_2 = *(int *)0x8CF00270;
    (((struct o58_uint *)(((int)stk + 8)))->v) = ((((struct o40_int *)(v0_2))->v));
    (((struct o5C_uint *)(((int)stk + 8)))->v) = ((((struct o44_int *)(v0_2))->v));
    (((struct o60_uint *)(((int)stk + 8)))->v) = ((((struct o48_int *)(v0_2))->v));
    (((struct o64_uint *)(((int)stk + 8)))->v) = ((((struct o4C_int *)(v0_2))->v));
    goto L_8C02C6A0;
    L_8C02C548:;
    if ((v0_6 != 6)) goto L_8C02C584;
    v0_2 = *(int *)0x8CF00270;
    (((struct o58_uint *)(((int)stk + 8)))->v) = ((((struct o60_int *)(v0_2))->v));
    (((struct o5C_uint *)(((int)stk + 8)))->v) = ((((struct o64_int *)(v0_2))->v));
    (((struct o60_uint *)(((int)stk + 8)))->v) = ((((struct o68_int *)(v0_2))->v));
    (((struct o64_uint *)(((int)stk + 8)))->v) = ((((struct o6C_int *)(v0_2))->v));
    goto L_8C02C6A0;
    L_8C02C584:;
    if ((v0_6 != 7)) goto L_8C02C624;
    (((struct o58_uint *)(((int)stk + 8)))->v) = ((((struct oC0_int *)((*(int *)0x8CF00270)))->v));
    v0_5 = FUN_8c02bf68(v0_5);
    v0_5 = (buFindExecFile(v0_5, (((int)stk + 8) + 0x8))) == 0;
    if (v0_5) goto L_8C02C5B8;
    FUN_8c013c98((((int)stk + 8) + 0x8), 0x8C174DFF);
    L_8C02C5B8:;
    *(int *)((int)stk + 4) = (((int)stk + 8) + 0x8);
    v0_5 = ((((struct oC4_int *)((*(int *)0x8CF00270)))->v));
    *(int *)((int)stk + 0) = v0_5;
    sprintf((((int)stk + 0) + 0x20), v0_2, v0_3, v0_4, v0_5);
    (((struct o5C_uint *)(((int)stk + 8)))->v) = (((int)stk + 8) + 0x18);
    v0_2 = *(int *)0x8CF00270;
    (((struct o60_uint *)(((int)stk + 8)))->v) = ((((struct oC8_int *)(v0_2))->v));
    (((struct o64_uint *)(((int)stk + 8)))->v) = ((((struct oCC_int *)(v0_2))->v));
    goto L_8C02C6A0;
    L_8C02C624:;
    v0_6 = (v0_7);
    if ((v0_7 != 1)) goto L_8C02C654;
    v0_2 = *(int *)0x8CF00270;
    (((struct o58_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x10)));
    (((struct o5C_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x14)));
    (((struct o60_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x18)));
    (((struct o64_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_2 + 0x1C)));
    goto L_8C02C6A0;
    L_8C02C654:;
    if ((v0_6 != 9)) goto L_8C02C6E6;
    v0_2 = *(int *)0x8CF00270;
    (((struct o58_uint *)(((int)stk + 8)))->v) = ((((struct oA0_int *)(v0_2))->v));
    (((struct o5C_uint *)(((int)stk + 8)))->v) = ((((struct oA4_int *)(v0_2))->v));
    (((struct o60_uint *)(((int)stk + 8)))->v) = ((((struct oA8_int *)(v0_2))->v));
    (((struct o64_uint *)(((int)stk + 8)))->v) = ((((struct oAC_int *)(v0_2))->v));
    goto L_8C02C6A0;
    L_8C02C2AA:;
    v0_7 = (((struct o78_int *)(v0_5))->v);
    v0_6 = (v0_7);
    if ((v0_7 == 2)) goto L_8C02C2BC;
    if ((v0_6 == 3)) goto L_8C02C2BC;
    goto L_8C02C458;
    L_8C02C2BC:;
    v0_7 = *(int *)0x8C110724;
    v0_6 = (v0_7);
    if ((v0_7 == 0)) goto L_8C02C2D8;
    if ((v0_6 == 1)) goto L_8C02C2EC;
    if ((v0_6 == 2)) goto L_8C02C300;
    v0_6 = ((FUN_8c02be74(0x8C174CB4, v0_2, v0_3, v0_4)));
    L_8C02C31E:;
    w0_0 = njDistanceP2P((float)v0_6);
    v0_7 = (FUN_8c013de0((int)w0_0, 0x200)) != 0;
    if (v0_7) goto L_8C02C368;
    w0_0 = njDistanceP2P((float)v0_6);
    (((struct o14C_uint *)(v0_5))->v) = (int)(w0_0 / 512.0f);
    FPUL_ = ((int)(w0_0 / 512.0f));
    L_8C02C380:;
    v0_7 = *(int *)0x8CF00270;
    v0_6 = *(int *)0x8C2EB97C;
    *(unsigned int *)(((int)stk + 96)) = (*(int *)((v0_7 + 0x0)));
    (((struct o5C_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_7 + 0x4)));
    v0_7 = (v0_7);
    if ((v0_6 == 3)) goto L_8C02C400;
    *(int *)((int)stk + 4) = (((((struct o14C_int *)(v0_5))->v)));
    *(int *)((int)stk + 0) = 0x8C174DFC;
    sprintf((((int)stk + 0) + 0x8), v0_2, v0_3, v0_4, 0x8C174DFC);
    *(int *)((int)stk + 4) = ((int)stk + 8);
    v0_2 = (*(int *)(((*(int *)0x8CF00270) + 0x8)));
    *(int *)((int)stk + 0) = v0_2;
    sprintf((((int)stk + 0) + 0x20), 0x0, 0x0, 0x0, v0_2);
    (((struct o60_uint *)(((int)stk + 8)))->v) = (((int)stk + 8) + 0x18);
    (((struct o64_uint *)(((int)stk + 8)))->v) = (*(int *)(((*(int *)0x8CF00270) + 0xC)));
    goto L_8C02C6A0;
    L_8C02C400:;
    (((struct o60_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_7 + 0x8)));
    *(int *)((int)stk + 4) = (((((struct o14C_int *)(v0_5))->v)));
    *(int *)((int)stk + 0) = 0x8C174DFC;
    sprintf((((int)stk + 0) + 0x8), v0_2, v0_3, v0_4, 0x8C174DFC);
    *(int *)((int)stk + 4) = ((int)stk + 8);
    v0_2 = (*(int *)(((*(int *)0x8CF00270) + 0xC)));
    *(int *)((int)stk + 0) = v0_2;
    sprintf((((int)stk + 0) + 0x20), 0x0, 0x0, 0x0, v0_2);
    (((struct o64_uint *)(((int)stk + 8)))->v) = (((int)stk + 8) + 0x18);
    goto L_8C02C6A0;
    L_8C02C368:;
    w0_0 = njDistanceP2P((float)v0_6);
    (((struct o14C_uint *)(v0_5))->v) = ((int)(w0_0 / 512.0f) + 0x1);
    FPUL_ = ((int)(w0_0 / 512.0f));
    goto L_8C02C380;
    L_8C02C300:;
    v0_6 = ((FUN_8c02be74(0x8C174CFC, v0_2, v0_3, v0_4)));
    goto L_8C02C31E;
    L_8C02C2EC:;
    v0_6 = ((FUN_8c02be74(0x8C174CE4, v0_2, v0_3, v0_4)));
    goto L_8C02C31E;
    L_8C02C2D8:;
    v0_6 = ((FUN_8c02be74(0x8C174CCC, v0_2, v0_3, v0_4)));
    goto L_8C02C31E;
}

float FUN_8c01ec5c(int a4, int a5)
{
    int stk[37];
    register int t5;
    register int t8;
    register float t10;
    register int t71;
    register int t74;
    register int t77;
    register float u82;
    register int t85;
    register float u87;
    register float u88;
    register float u96;
    register float u92;
    register float u99;
    register int t101;
    register float u104;
    register float u107;
    register float u109;
    register float u110;
    register float u111;
    register int t117;
    register int t119;
    register int t125;
    register int t128;
    register int t131;
    int t1;
    register int t2;
    register float u145;

    if ((((((struct o70_int *)(a4))->v)) == 4) && (t1 = (((struct o2AC_int *)(a5))->v), t2 = (((struct oB8_int *)(a4))->v), t1 == t2)) {
    } else {
        (((struct oD4_float *)(a4))->v) = 0.0f;
        if (((((struct o38C_int *)(a5))->v)) != 0) {
            t5 = *(int *)(((a5 + 0x390) + 0x4));
            (((struct oE0_uint *)(a4))->v) = ((((struct o390_int *)(a5))->v));
            *(unsigned int *)(((a4 + 0xE0) + 0x4)) = t5;
            *(unsigned int *)(((a4 + 0xE0) + 0x8)) = (*(int *)(((a5 + 0x390) + 0x8)));
            t8 = *(int *)(((a5 + 0x39C) + 0x4));
            (((struct oEC_uint *)(a4))->v) = ((((struct o39C_int *)(a5))->v));
            *(unsigned int *)(((a4 + 0xEC) + 0x4)) = t8;
            *(unsigned int *)(((a4 + 0xEC) + 0x8)) = (*(int *)(((a5 + 0x39C) + 0x8)));
            t10 = FUN_8c0b2f50((a4 + 0xEC), (a4 + 0xE0));
            if (t10 > 200.0f) {
                (((struct o104_uint *)(a4))->v) = 0x71C;
            } else {
                if (20.0f > t10) {
                    (((struct o104_uint *)(a4))->v) = 0x4000;
                } else {
                    (((struct o104_uint *)(a4))->v) = ((int)((1.0f - ((t10 + -20.0f) / 180.0f)) * 14564.0f) + 0x71C);
                }
            }
            (((struct o108_uint *)(a4))->v) = ((((struct o3A8_int *)(a5))->v));
            (((struct oD8_float *)(a4))->v) = 0.0f;
            (((struct oDC_float *)(a4))->v) = (1.0f / (((((struct o3AC_float *)(a5))->v)) * 25.0f));
        }
    }
    if (((((struct o38C_int *)(a5))->v)) == 0) {
        FUN_8c27a9f8();
        njSetMatrix((((int)stk + 0) + 0x40), (a5 + 0x2B0));
        (((struct o70_float *)(((int)stk + 0)))->v) = ((((struct oB8_float *)(a5))->v));
        (((struct o74_float *)(((int)stk + 0)))->v) = ((((struct oBC_float *)(a5))->v));
        (((struct o78_float *)(((int)stk + 0)))->v) = ((((struct oC0_float *)(a5))->v));
        njSetMatrix(0x0, (((int)stk + 0) + 0x40));
        FUN_8c0207b8(((int)stk + 0), (*(int *)(((*(int *)(((((((struct o2AC_int *)(a5))->v)) << 2) + (*(int *)0x8C1843E8)))) + 0x0))));
        FUN_8c0c0004(((int)stk + 0), (*(int *)(((*(int *)(((*(int *)0x8C1843E8) + (((((struct o2AC_int *)(a5))->v)) << 2)))) + 0x4))), (a4 + 0x150), ((((struct oD4_float *)(a4))->v)));
        FUN_8c27a8a0();
        (((struct o88_float *)(a4))->v) = ((((struct o150_float *)(a4))->v));
        (((struct o8C_float *)(a4))->v) = ((((struct o154_float *)(a4))->v));
        (((struct o90_float *)(a4))->v) = ((((struct o158_float *)(a4))->v));
        t71 = *(int *)(((a4 + 0x88) + 0x4));
        (((struct o7C_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x7C) + 0x4)) = t71;
        *(unsigned int *)(((a4 + 0x7C) + 0x8)) = (*(int *)(((a4 + 0x88) + 0x8)));
        t74 = *(int *)(((a5 + 0x844) + 0x4));
        (((struct oA0_uint *)(a4))->v) = ((((struct o844_int *)(a5))->v));
        *(unsigned int *)(((a4 + 0xA0) + 0x4)) = t74;
        *(unsigned int *)(((a4 + 0xA0) + 0x8)) = (*(int *)(((a5 + 0x844) + 0x8)));
        t77 = *(int *)(((a5 + 0x844) + 0x4));
        (((struct o94_uint *)(a4))->v) = ((((struct o844_int *)(a5))->v));
        *(unsigned int *)(((a4 + 0x94) + 0x4)) = t77;
        *(unsigned int *)(((a4 + 0x94) + 0x8)) = (*(int *)(((a5 + 0x844) + 0x8)));
        (((struct oD4_float *)(a4))->v) = (((((struct oD4_float *)(a4))->v)) + 1.0f);
        u82 = (((struct oD4_float *)(a4))->v);
        t85 = *(int *)(((*(int *)(((*(int *)(((*(int *)0x8C1843E8) + (((((struct o2AC_int *)(a5))->v)) << 2)))) + 0x4))) + 0x4));
        u87 = 0.0f;
        u88 = (float)t85;
        if (0.0f > (float)t85) {
            u87 = 4.2949673e+09f;
            u88 = ((float)t85 + 4.2949673e+09f);
        }
        u96 = u87;
        if (!(u88 > u82)) {
            u92 = (float)t85;
            if (0.0f > (float)t85) {
                u92 = ((float)t85 + 4.2949673e+09f);
            }
            (((struct oD4_float *)(a4))->v) = (u92 + -1.0f);
            u96 = -1.0f;
        }
        u145 = u96;
    } else {
        u99 = (((struct oD8_float *)(a4))->v);
        t101 = *(int *)(((a4 + 0xE0) + 0x4));
        (((struct o150_uint *)(a4))->v) = ((((struct oE0_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x150) + 0x4)) = t101;
        *(unsigned int *)(((a4 + 0x150) + 0x8)) = (*(int *)(((a4 + 0xE0) + 0x8)));
        u104 = (((struct oEC_float *)(a4))->v);
        u107 = (((struct oF0_float *)(a4))->v);
        u109 = (((struct oF4_float *)(a4))->v);
        u110 = ((((((struct o848_float *)(a5))->v)) - u107) * u99);
        u111 = (((struct o84C_float *)(a5))->v);
        (((struct o80_float *)(((int)stk + 0)))->v) = (((((((((struct o844_float *)(a5))->v)) - u104) * u99)) + u104) - ((((struct oE0_float *)(a4))->v)));
        (((struct o84_float *)(((int)stk + 0)))->v) = ((u110 + u107) - ((((struct oE4_float *)(a4))->v)));
        (((struct o88_float *)(((int)stk + 0)))->v) = (((((u111 - u109) * u99)) + u109) - ((((struct oE8_float *)(a4))->v)));
        njUnitVector((0x80 + ((int)stk + 0)));
        t117 = *(int *)(((0x80 + ((int)stk + 0)) + 0x4));
        (((struct o15C_uint *)(a4))->v) = ((((struct o80_int *)(((int)stk + 0)))->v));
        *(unsigned int *)(((a4 + 0x15C) + 0x4)) = t117;
        *(unsigned int *)(((a4 + 0x15C) + 0x8)) = (*(int *)(((0x80 + ((int)stk + 0)) + 0x8)));
        t119 = (((struct o104_int *)(a4))->v);
        (((struct o16C_uint *)(a4))->v) = ((int)((float)(((((struct o108_int *)(a4))->v)) - t119) * u99) + t119);
        (((struct o168_uint *)(a4))->v) = 0x0;
        (((struct o88_float *)(a4))->v) = ((((struct o150_float *)(a4))->v));
        (((struct o8C_float *)(a4))->v) = ((((struct o154_float *)(a4))->v));
        (((struct o90_float *)(a4))->v) = ((((struct o158_float *)(a4))->v));
        t125 = *(int *)(((a4 + 0x88) + 0x4));
        (((struct o7C_uint *)(a4))->v) = ((((struct o88_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x7C) + 0x4)) = t125;
        *(unsigned int *)(((a4 + 0x7C) + 0x8)) = (*(int *)(((a4 + 0x88) + 0x8)));
        t128 = *(int *)(((a5 + 0x844) + 0x4));
        (((struct oA0_uint *)(a4))->v) = ((((struct o844_int *)(a5))->v));
        *(unsigned int *)(((a4 + 0xA0) + 0x4)) = t128;
        *(unsigned int *)(((a4 + 0xA0) + 0x8)) = (*(int *)(((a5 + 0x844) + 0x8)));
        t131 = *(int *)(((a5 + 0x844) + 0x4));
        (((struct o94_uint *)(a4))->v) = ((((struct o844_int *)(a5))->v));
        *(unsigned int *)(((a4 + 0x94) + 0x4)) = t131;
        *(unsigned int *)(((a4 + 0x94) + 0x8)) = (*(int *)(((a5 + 0x844) + 0x8)));
        (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + ((((struct oDC_float *)(a4))->v)));
        if (1.0f > ((((struct oD8_float *)(a4))->v))) {
        } else {
            (((struct oD8_float *)(a4))->v) = 1.0f;
        }
        u145 = 1.0f;
    }
    (((struct oB8_uint *)(a4))->v) = ((((struct o2AC_int *)(a5))->v));
    (((struct o70_uint *)(a4))->v) = 0x4;
    return u145;
}

int FUN_8c257a3c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[72];
    int t0;
    register int t211;
    register float u5;
    register float u6;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register float u12;
    register float u19;
    register float u20;
    register float u23;
    register float u24;
    register float u25;
    register float u29;
    register float u31;
    register float u38;
    register float u39;
    register float u42;
    register float u43;
    register float u44;
    register float u49;
    register float u51;
    register float u58;
    register float u59;
    register float u62;
    register float u63;
    register float u64;
    register float u69;
    register float u71;
    register float u72;
    register float u73;
    register float u74;
    register float u75;
    register float u76;
    register float u78;
    register float u79;
    register float u80;
    register float u81;
    register float u84;
    register float u85;
    register float u86;
    register float u87;
    register float u90;
    register int t191;
    register int t91;
    register int t92;
    register int t93;
    register int t94;
    register int t95;
    register int t96;
    register int t97;
    register float u100;
    register float u101;
    register float u102;
    register float u103;
    register float u104;
    register float u105;
    register int t110;
    register float u116;
    register float u118;
    register float u119;
    register float u120;
    register float u124;
    register float u127;
    register float u130;
    register float u133;
    register int t169;
    register int t98;
    register int t99;

    t0 = (((struct o0_int *)0x8C32FDE0)->v);
    t211 = a7;
    if ((0x10000 & t0) != 0) {
    } else {
        u5 = 0.5f;
        u6 = 0.5f;
        if ((t0 & 0x20000) != 0) {
            t92 = 0x8C2AF1A0;
            u5 = (((((struct o0_float *)0x8C2AF1A0)->v)) + 0.5f);
            u6 = (((((struct o4_float *)0x8C2AF1A0)->v)) + 0.5f);
        }
        u8 = (((struct o0_float *)0x8C32FD98)->v);
        u9 = (((struct o38_float *)0x8C32FD98)->v);
        u10 = (((struct o34_float *)0x8C32FD98)->v);
        u11 = (((struct oC_float *)0x8C32FD98)->v);
        u12 = (((struct o10_float *)0x8C32FD98)->v);
        (((struct oA0_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o4_float *)((0xA0 + ((int)stk + 0))))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o8_float *)((0xA0 + ((int)stk + 0))))->v) = ((((struct oC_float *)(a4))->v));
        (((struct o14_float *)((0xA0 + ((int)stk + 0))))->v) = (*(float *)((a4 + 0x0)));
        u19 = ((((((struct o4_float *)(a4))->v)) - u11) * (*(float *)((a4 + 0x0))));
        u20 = (1.0f / (u8 * u10));
        (((struct oC_float *)((0xA0 + ((int)stk + 0))))->v) = (u19 * u20);
        u23 = ((((((struct o8_float *)(a4))->v)) - u12) * (*(float *)((a4 + 0x0))));
        u24 = (1.0f / (u8 * u9));
        (((struct o10_float *)((0xA0 + ((int)stk + 0))))->v) = (u23 * u24);
        u25 = (((struct o10_float *)(a4))->v);
        (((struct o20_float *)((0xA0 + ((int)stk + 0))))->v) = (u25 + f4);
        if (f4 > (u25 + f4)) {
            (((struct o20_float *)((0xA0 + ((int)stk + 0))))->v) = f4;
        }
        (((struct o24_float *)((0xA0 + ((int)stk + 0))))->v) = ((((struct o14_float *)(a4))->v));
        u29 = u5;
        u29 = u29 + 0.5f * ((((struct o18_float *)(a4))->v));
        (((struct o18_float *)((0xA0 + ((int)stk + 0))))->v) = u29;
        u31 = u6;
        u31 = u31 + 0.5f * ((((struct o1C_float *)(a4))->v));
        (((struct o1C_float *)((0xA0 + ((int)stk + 0))))->v) = u31;
        (((struct o28_float *)((0xA0 + ((int)stk + 0))))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v) = ((((struct o8_float *)(a5))->v));
        (((struct o8_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v) = ((((struct oC_float *)(a5))->v));
        (((struct o14_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v) = (*(float *)((a5 + 0x0)));
        u38 = ((((((struct o4_float *)(a5))->v)) - u11) * (*(float *)((a5 + 0x0))));
        u39 = (1.0f / (u8 * u10));
        (((struct oC_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v) = (u38 * u39);
        u42 = ((((((struct o8_float *)(a5))->v)) - u12) * (*(float *)((a5 + 0x0))));
        u43 = (1.0f / (u8 * u9));
        (((struct o10_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v) = (u42 * u43);
        u44 = (((struct o10_float *)(a5))->v);
        (((struct o20_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v) = (u44 + f4);
        if (f4 > (u44 + f4)) {
            (((struct o48_float *)((0xA0 + ((int)stk + 0))))->v) = f4;
        }
        (((struct o24_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v) = ((((struct o14_float *)(a5))->v));
        u49 = u5;
        u49 = u49 + 0.5f * ((((struct o18_float *)(a5))->v));
        (((struct o18_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v) = u49;
        u51 = u6;
        u51 = u51 + 0.5f * ((((struct o1C_float *)(a5))->v));
        (((struct o1C_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v) = u51;
        (((struct o50_float *)((0xA0 + ((int)stk + 0))))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o4_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v) = ((((struct o8_float *)(a6))->v));
        (((struct o8_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v) = ((((struct oC_float *)(a6))->v));
        (((struct o14_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v) = (*(float *)((a6 + 0x0)));
        u58 = ((((((struct o4_float *)(a6))->v)) - u11) * (*(float *)((a6 + 0x0))));
        u59 = (1.0f / (u8 * u10));
        (((struct oC_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v) = (u58 * u59);
        u62 = ((((((struct o8_float *)(a6))->v)) - u12) * (*(float *)((a6 + 0x0))));
        u63 = (1.0f / (u8 * u9));
        (((struct o10_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v) = (u62 * u63);
        u64 = (((struct o10_float *)(a6))->v);
        (((struct o20_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v) = (u64 + f4);
        if (f4 > (u64 + f4)) {
            (((struct o70_float *)((0xA0 + ((int)stk + 0))))->v) = f4;
        }
        (((struct o24_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v) = ((((struct o14_float *)(a6))->v));
        u69 = u5;
        u69 = u69 + 0.5f * ((((struct o18_float *)(a6))->v));
        (((struct o18_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v) = u69;
        u71 = u6;
        u71 = u71 + 0.5f * ((((struct o1C_float *)(a6))->v));
        (((struct o1C_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v) = u71;
        u72 = (((struct o14_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v);
        u73 = (((struct o10_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v);
        u74 = (((struct o10_float *)((0xA0 + ((int)stk + 0))))->v);
        u75 = (((struct o14_float *)((0xA0 + ((int)stk + 0))))->v);
        u76 = (((struct oC_float *)(((0xA0 + ((int)stk + 0)) + 0x28)))->v);
        u78 = (u73 * u75);
        u79 = (((struct oC_float *)((0xA0 + ((int)stk + 0))))->v);
        u80 = (u76 * u75);
        u81 = (u72 * u79);
        u84 = (((u72 * u74)) - u78);
        u85 = (((((struct o10_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v)) * (u80 - u81));
        u85 = u85 + u84 * ((((struct oC_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v));
        u86 = (u73 * u79);
        u87 = (u76 * u74);
        u90 = u85;
        u90 = u90 + ((u86 - u87)) * ((((struct o14_float *)(((0xA0 + ((int)stk + 0)) + 0x50)))->v));
        t191 = a7;
        if (!(0.0f > (u90 * f5))) {
        } else {
            t91 = 0x14;
            t93 = 0x8C32FDD0;
            t94 = 0x8C32FDCC;
            t95 = 0x0;
            t96 = 0x0;
            t97 = 0x2;
            u100 = (u86 - u87);
            u101 = (u90 * f5);
            u102 = 0.0f;
            u103 = u72;
            u104 = f5;
            u105 = u79;
            for (;;) {
                if ((int)t96 < (int)0x3) {
                    t99 = t97;
                    t99 = (t99 << 2);
                    t94 = t97;
                    t99 = (t99 + t94);
                    t99 = (t99 << 2);
                    t98 = t96;
                    t99 = (t99 << 1);
                    t94 = t96;
                    t98 = (t98 << 2);
                    t91 = 0x14;
                    t99 = (t99 + (0xA0 + ((int)stk + 0)));
                    u102 = (*(float *)((t99 + t91)));
                    t98 = (t98 + t94);
                    t98 = (t98 << 2);
                    t98 = (t98 << 1);
                    t92 = 0x14;
                    t98 = (t98 + (0xA0 + ((int)stk + 0)));
                    t92 = (t92 + t98);
                    t110 = (u102 > 1.0f);
                    u102 = (*(float *)((t92 + 0x0)));
                    t91 = ((t110) ? 1 : 0);
                    t91 = (t91 ^ 0x1);
                    t93 = (((u102 > 1.0f)) ? 1 : 0);
                    t93 = (t93 - 1);
                    t93 = (-t93);
                    t91 = (t91 ^ t93);
                    if (t91 != 0) {
                        t91 = 0x14;
                        t97 = t95;
                        u103 = (*(float *)((t99 + t91)));
                        t97 = (t97 << 2);
                        u101 = (*(float *)((t98 + t91)));
                        t91 = 0xC;
                        u102 = u103;
                        t94 = t95;
                        u102 = (-u102);
                        u102 = (u102 + 1.0f);
                        u101 = (u101 - u103);
                        u104 = (*(float *)((t99 + t91)));
                        u103 = u102;
                        u103 = (u103 / u101);
                        u102 = (*(float *)((t98 + t91)));
                        u101 = u104;
                        t91 = 0x10;
                        u102 = (u102 - u104);
                        u105 = (*(float *)((t99 + t91)));
                        u104 = u11;
                        u100 = u103;
                        u116 = u101;
                        u116 = u116 + u100 * u102;
                        u101 = u116;
                        u102 = (*(float *)((t98 + t91)));
                        u100 = (u8 * u10);
                        u102 = (u102 - u105);
                        u118 = u104;
                        u118 = u118 + u100 * u101;
                        u104 = u118;
                        u101 = u105;
                        u100 = u103;
                        u105 = u12;
                        u119 = u101;
                        u119 = u119 + u100 * u102;
                        u101 = u119;
                        u100 = (u8 * u9);
                        u120 = u105;
                        u120 = u120 + u100 * u101;
                        u105 = u120;
                        t97 = (t97 + t94);
                        u100 = u103;
                        t97 = (t97 << 2);
                        t97 = (t97 << 1);
                        t91 = 0x4;
                        t97 = (t97 + ((int)stk + 0));
                        *(float *)((t97 + 0x0)) = u104;
                        *(float *)((t97 + t91)) = u105;
                        t91 = 0x8;
                        *(float *)((t97 + t91)) = 1.0f;
                        t91 = 0x18;
                        u102 = (*(float *)((t98 + t91)));
                        u104 = (*(float *)((t99 + t91)));
                        u102 = (u102 - u104);
                        u101 = u104;
                        u124 = u101;
                        u124 = u124 + u100 * u102;
                        u101 = u124;
                        *(float *)((t97 + t91)) = u101;
                        t91 = 0x1C;
                        u102 = (*(float *)((t98 + t91)));
                        u104 = (*(float *)((t99 + t91)));
                        u102 = (u102 - u104);
                        u101 = u104;
                        u127 = u101;
                        u127 = u127 + u100 * u102;
                        u101 = u127;
                        *(float *)((t97 + t91)) = u101;
                        t91 = 0x20;
                        u102 = (*(float *)((t98 + t91)));
                        u104 = (*(float *)((t99 + t91)));
                        u102 = (u102 - u104);
                        u101 = u104;
                        u130 = u101;
                        u130 = u130 + u100 * u102;
                        u101 = u130;
                        *(float *)((t97 + t91)) = u101;
                        t91 = 0x24;
                        u102 = (*(float *)((t98 + t91)));
                        t95 = (t95 + 0x1);
                        u104 = (*(float *)((t99 + t91)));
                        u102 = (u102 - u104);
                        u101 = u104;
                        u133 = u101;
                        u133 = u133 + u100 * u102;
                        u101 = u133;
                        *(float *)((t97 + t91)) = u101;
                    }
                    t99 = t96;
                    t99 = (t99 << 2);
                    t94 = t96;
                    t99 = (t99 + t94);
                    t99 = (t99 << 2);
                    t99 = (t99 << 1);
                    t91 = 0x14;
                    t99 = (t99 + (0xA0 + ((int)stk + 0)));
                    u102 = (*(float *)((t99 + t91)));
                    if (u102 > 1.0f) {
                        t97 = t95;
                        t94 = t95;
                        t97 = (t97 << 2);
                        u103 = (*(float *)((t99 + 0x0)));
                        t97 = (t97 + t94);
                        t97 = (t97 << 2);
                        t91 = 0x4;
                        t97 = (t97 << 1);
                        u104 = (*(float *)((t99 + t91)));
                        t97 = (t97 + ((int)stk + 0));
                        t95 = (t95 + 0x1);
                        *(float *)((t97 + 0x0)) = u103;
                        *(float *)((t97 + t91)) = u104;
                        t91 = 0x8;
                        u102 = (*(float *)((t99 + t91)));
                        *(float *)((t97 + t91)) = u102;
                        t91 = 0x18;
                        u102 = (*(float *)((t99 + t91)));
                        *(float *)((t97 + t91)) = u102;
                        t91 = 0x1C;
                        u102 = (*(float *)((t99 + t91)));
                        *(float *)((t97 + t91)) = u102;
                        t91 = 0x20;
                        u102 = (*(float *)((t99 + t91)));
                        *(float *)((t97 + t91)) = u102;
                        t91 = 0x24;
                        u102 = (*(float *)((t99 + t91)));
                        *(float *)((t97 + t91)) = u102;
                    }
                    t97 = t96;
                    t96 = (t96 + 0x1);
                    continue;
                }
                break;
            }
            *(float *)((((a7 + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)(((int)stk + 0)))->v));
            *(float *)(((((a7 + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)(((int)stk + 0)))->v));
            *(float *)((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)(((int)stk + 0)))->v));
            *(float *)(((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)(((int)stk + 0)))->v));
            *(float *)((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)(((int)stk + 0)))->v));
            *(float *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((int)stk + 0)))->v));
            *(float *)((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = (*(float *)((((int)stk + 0) + 0x0)));
            *(unsigned int *)(((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)(((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            *(float *)(((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) + 0x0)) = ((((struct o24_float *)((((int)stk + 0) + 0x28)))->v));
            *(float *)((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)((((int)stk + 0) + 0x28)))->v));
            *(float *)(((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x28)))->v));
            *(float *)((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x28)))->v));
            *(float *)(((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x28)))->v));
            *(float *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x28)))->v));
            *(float *)(((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o28_float *)(((int)stk + 0)))->v));
            *(unsigned int *)((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            t169 = (((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
            if (t95 != 3) {
                *(float *)(((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)((((int)stk + 0) + 0x78)))->v));
                *(float *)((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)((((int)stk + 0) + 0x78)))->v));
                *(float *)(((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x78)))->v));
                *(float *)((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x78)))->v));
                *(float *)(((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x78)))->v));
                *(float *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x78)))->v));
                *(float *)(((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o78_float *)(((int)stk + 0)))->v));
                *(unsigned int *)((((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
                _builtin_prefetch((void *)((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
                t169 = (((((((((((((((((((((((((((((a7 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x40) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
            }
            *(float *)((((t169 + 0x20) - 0x4) + 0x0)) = ((((struct o24_float *)((((int)stk + 0) + 0x50)))->v));
            *(float *)(((((t169 + 0x20) - 0x4) - 0x4) + 0x0)) = ((((struct o20_float *)((((int)stk + 0) + 0x50)))->v));
            *(float *)((((((t169 + 0x20) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0x50)))->v));
            *(float *)(((((((t169 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0x50)))->v));
            *(float *)((((((((t169 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0x50)))->v));
            *(float *)(((((((((t169 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0x50)))->v));
            *(float *)((((((((((t169 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o50_float *)(((int)stk + 0)))->v));
            *(unsigned int *)(((((((((((t169 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
            _builtin_prefetch((void *)(((((((((t169 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4));
            (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t95);
            t191 = ((((((((((t169 + 0x20) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        t211 = t191;
    }
    return t211;
}

int FUN_8c0c60c4(int a4, int a5, float f4, float f5, float f6, float f7)
{
    int stk[18];
    register int t2;
    register int t3;
    register int t4;
    register float u6;
    register float t8;
    register float u13;
    register float u9;
    register float t11;
    register float u19;
    register float u21;
    register float t23;
    register float u28;
    register float u24;
    register float t26;
    register float u33;
    register float u42;
    register float u45;
    register float t47;
    register float u52;
    register float u48;
    register float t50;
    register float u58;
    register float u60;
    register float t62;
    register float u67;
    register float u63;
    register float t65;
    register float u72;
    register float u81;
    register float u84;
    register float t86;
    register float u91;
    register float u87;
    register float t89;
    register float u97;
    register float u99;
    register float t101;
    register float u106;
    register float u102;
    register float t104;
    register float u112;
    register float u122;
    register float u125;
    register float t127;
    register float u132;
    register float u128;
    register float t130;
    register float u138;
    register float u140;
    register float t142;
    register float u147;
    register float u143;
    register float t145;
    register float u153;
    register float u163;
    register float u37;
    register float u76;
    register float u116;
    register float u157;

    t2 = *(int *)(((((a5 << 1) + a5) << 2) + (*(int *)((a4 + 0x0)))));
    t3 = *(int *)((t2 + 0x10));
    t4 = *(int *)((t2 + 0x14));
    *(unsigned int *)(((int)stk + 0)) = (*(int *)((t2 + 0x0)));
    u6 = f6;
    if (f6 > f4) {
        u6 = f4;
    }
    t8 = FUN_8c013708((u6 * 0.03125f));
    u13 = 0.0f;
    if ((t8 * 32.0f) > 0.0f) {
        u9 = f6;
        if (f6 > f4) {
            u9 = f4;
        }
        t11 = FUN_8c013708((u9 * 0.03125f));
        u13 = (t11 * 32.0f);
    }
    u19 = (float)t3;
    if (0.0f > (float)t3) {
        u19 = ((float)t3 + 4.2949673e+09f);
    }
    if (u19 > u13) {
        u21 = f6;
        if (f6 > f4) {
            u21 = f4;
        }
        t23 = FUN_8c013708((u21 * 0.03125f));
        u28 = 0.0f;
        if ((t23 * 32.0f) > 0.0f) {
            u24 = f6;
            if (f6 > f4) {
                u24 = f4;
            }
            t26 = FUN_8c013708((u24 * 0.03125f));
            u28 = (t26 * 32.0f);
        }
        u37 = u28;
    } else {
        u33 = (float)t3;
        if (0.0f > (float)t3) {
            u33 = ((float)t3 + 4.2949673e+09f);
        }
        u37 = u33;
    }
    u42 = u37;
    if (u37 > 2.14748365e+09f) {
        u42 = (u37 + -4.2949673e+09f);
    }
    u45 = f7;
    if (f7 > f5) {
        u45 = f5;
    }
    t47 = FUN_8c013708((u45 * 0.03125f));
    u52 = 0.0f;
    if ((t47 * 32.0f) > 0.0f) {
        u48 = f7;
        if (f7 > f5) {
            u48 = f5;
        }
        t50 = FUN_8c013708((u48 * 0.03125f));
        u52 = (t50 * 32.0f);
    }
    u58 = (float)t4;
    if (0.0f > (float)t4) {
        u58 = ((float)t4 + 4.2949673e+09f);
    }
    if (u58 > u52) {
        u60 = f7;
        if (f7 > f5) {
            u60 = f5;
        }
        t62 = FUN_8c013708((u60 * 0.03125f));
        u67 = 0.0f;
        if ((t62 * 32.0f) > 0.0f) {
            u63 = f7;
            if (f7 > f5) {
                u63 = f5;
            }
            t65 = FUN_8c013708((u63 * 0.03125f));
            u67 = (t65 * 32.0f);
        }
        u76 = u67;
    } else {
        u72 = (float)t4;
        if (0.0f > (float)t4) {
            u72 = ((float)t4 + 4.2949673e+09f);
        }
        u76 = u72;
    }
    u81 = u76;
    if (u76 > 2.14748365e+09f) {
        u81 = (u76 + -4.2949673e+09f);
    }
    u84 = f6;
    if (f4 > f6) {
        u84 = f4;
    }
    t86 = FUN_8c013668((u84 * 0.03125f));
    u91 = 0.0f;
    if ((t86 * 32.0f) > 0.0f) {
        u87 = f6;
        if (f4 > f6) {
            u87 = f4;
        }
        t89 = FUN_8c013668((u87 * 0.03125f));
        u91 = (t89 * 32.0f);
    }
    u97 = (float)t3;
    if (0.0f > (float)t3) {
        u97 = ((float)t3 + 4.2949673e+09f);
    }
    if (u97 > u91) {
        u99 = f6;
        if (f4 > f6) {
            u99 = f4;
        }
        t101 = FUN_8c013668((u99 * 0.03125f));
        u106 = 0.0f;
        if ((t101 * 32.0f) > 0.0f) {
            u102 = f6;
            if (f4 > f6) {
                u102 = f4;
            }
            t104 = FUN_8c013668((u102 * 0.03125f));
            u106 = (t104 * 32.0f);
        }
        u116 = u106;
    } else {
        u112 = (float)t3;
        if (0.0f > (float)t3) {
            u112 = ((float)t3 + 4.2949673e+09f);
        }
        u116 = u112;
    }
    u122 = u116;
    if (u116 > 2.14748365e+09f) {
        u122 = (u116 + -4.2949673e+09f);
    }
    u125 = f7;
    if (f5 > f7) {
        u125 = f5;
    }
    t127 = FUN_8c013668((u125 * 0.03125f));
    u132 = 0.0f;
    if ((t127 * 32.0f) > 0.0f) {
        u128 = f7;
        if (f5 > f7) {
            u128 = f5;
        }
        t130 = FUN_8c013668((u128 * 0.03125f));
        u132 = (t130 * 32.0f);
    }
    u138 = (float)t4;
    if (0.0f > (float)t4) {
        u138 = ((float)t4 + 4.2949673e+09f);
    }
    if (u138 > u132) {
        u140 = f7;
        if (f5 > f7) {
            u140 = f5;
        }
        t142 = FUN_8c013668((u140 * 0.03125f));
        u147 = 0.0f;
        if ((t142 * 32.0f) > 0.0f) {
            u143 = f7;
            if (f5 > f7) {
                u143 = f5;
            }
            t145 = FUN_8c013668((u143 * 0.03125f));
            u147 = (t145 * 32.0f);
        }
        u157 = u147;
    } else {
        u153 = (float)t4;
        if (0.0f > (float)t4) {
            u153 = ((float)t4 + 4.2949673e+09f);
        }
        u157 = u153;
    }
    *(unsigned int *)(((int)stk + 4)) = ((int)u122 - (int)u42);
    u163 = u157;
    if (u157 > 2.14748365e+09f) {
        u163 = (u157 + -4.2949673e+09f);
    }
    *(unsigned int *)(((int)stk + 8)) = ((int)u163 - (int)u81);
    *(unsigned int *)(((int)stk + 12)) = (int)u42;
    *(unsigned int *)(((int)stk + 16)) = (int)u81;
    *(unsigned int *)(((int)stk + 20)) = (int)u42;
    *(unsigned int *)(((int)stk + 24)) = (int)u81;
    *(unsigned int *)(((int)stk + 28)) = t3;
    njSetTexture(a4);
    return (FUN_8c27b292(a5, (*(int *)(((int)stk + 0))), 0x40000000, (((int)stk + 0) + 0x4)));
}

int FUN_8c24e5ec(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[54];
    register int t215;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u12;
    register float u13;
    register float u16;
    register float u17;
    register float u25;
    register float u26;
    register float u29;
    register float u30;
    register float u38;
    register float u39;
    register float u42;
    register float u43;
    register float u45;
    register float u46;
    register float u47;
    register float u48;
    register float u49;
    register float u50;
    register float u52;
    register float u53;
    register float u54;
    register float u57;
    register float u58;
    register float u59;
    register float u60;
    register float u61;
    register float u63;
    register int t189;
    register int t64;
    register int t65;
    int t66;
    int t67;
    register int t68;
    register int t69;
    register int t70;
    register int t72;
    register float u73;
    register float u74;
    register float u75;
    register float u76;
    register float u77;
    register float u78;
    register float u79;
    register float u80;
    register float u81;
    register float u82;
    register float u83;
    register int t86;
    register float u92;
    register float u94;
    register float u95;
    register float u96;
    register float u97;
    register float u98;
    register float u130;
    register float u131;
    register float u132;
    register float u134;
    register int t170;
    register int t71;

    t215 = a7;
    if ((((((struct o0_int *)0x8C32FDE0)->v)) & 0x10000) != 0) {
    } else {
        u1 = (((struct o0_float *)0x8C32FD98)->v);
        u2 = (((struct o38_float *)0x8C32FD98)->v);
        u3 = (((struct o34_float *)0x8C32FD98)->v);
        u4 = (((struct oC_float *)0x8C32FD98)->v);
        u5 = (((struct o10_float *)0x8C32FD98)->v);
        (((struct o7C_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o4_float *)((((int)stk + 0) + 0x7C)))->v) = ((((struct o8_float *)(a4))->v));
        (((struct o8_float *)((((int)stk + 0) + 0x7C)))->v) = ((((struct oC_float *)(a4))->v));
        (((struct o14_float *)((((int)stk + 0) + 0x7C)))->v) = (*(float *)((a4 + 0x0)));
        u12 = ((((((struct o4_float *)(a4))->v)) - u4) * (*(float *)((a4 + 0x0))));
        u13 = (1.0f / (u1 * u3));
        (((struct oC_float *)((((int)stk + 0) + 0x7C)))->v) = (u12 * u13);
        u16 = ((((((struct o8_float *)(a4))->v)) - u5) * (*(float *)((a4 + 0x0))));
        u17 = (1.0f / (u1 * u2));
        (((struct o10_float *)((((int)stk + 0) + 0x7C)))->v) = (u16 * u17);
        (((struct o18_float *)((((int)stk + 0) + 0x7C)))->v) = ((((struct o10_float *)(a4))->v));
        (((struct o1C_float *)((((int)stk + 0) + 0x7C)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = ((((struct o8_float *)(a5))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = ((((struct oC_float *)(a5))->v));
        (((struct o14_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = (*(float *)((a5 + 0x0)));
        u25 = ((((((struct o4_float *)(a5))->v)) - u4) * (*(float *)((a5 + 0x0))));
        u26 = (1.0f / (u1 * u3));
        (((struct oC_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = (u25 * u26);
        u29 = ((((((struct o8_float *)(a5))->v)) - u5) * (*(float *)((a5 + 0x0))));
        u30 = (1.0f / (u1 * u2));
        (((struct o10_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = (u29 * u30);
        (((struct o18_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v) = ((((struct o10_float *)(a5))->v));
        (((struct o38_float *)((((int)stk + 0) + 0x7C)))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o4_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = ((((struct o8_float *)(a6))->v));
        (((struct o8_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = ((((struct oC_float *)(a6))->v));
        (((struct o14_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = (*(float *)((a6 + 0x0)));
        u38 = ((((((struct o4_float *)(a6))->v)) - u4) * (*(float *)((a6 + 0x0))));
        u39 = (1.0f / (u1 * u3));
        (((struct oC_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = (u38 * u39);
        u42 = ((((((struct o8_float *)(a6))->v)) - u5) * (*(float *)((a6 + 0x0))));
        u43 = (1.0f / (u1 * u2));
        (((struct o10_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = (u42 * u43);
        (((struct o18_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v) = ((((struct o10_float *)(a6))->v));
        u45 = (((struct o14_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v);
        u46 = (((struct o10_float *)((((int)stk + 0) + 0x7C)))->v);
        u47 = (((struct o10_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v);
        u48 = (((struct o14_float *)((((int)stk + 0) + 0x7C)))->v);
        u49 = (((struct oC_float *)(((((int)stk + 0) + 0x7C) + 0x1C)))->v);
        u50 = (((struct oC_float *)((((int)stk + 0) + 0x7C)))->v);
        u52 = (u47 * u48);
        u53 = (u49 * u48);
        u54 = (u45 * u50);
        u57 = (((u45 * u46)) - u52);
        u58 = (((((struct o10_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v)) * (u53 - u54));
        u58 = u58 + u57 * ((((struct oC_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v));
        u59 = (u47 * u50);
        u60 = (u49 * u46);
        u61 = (((struct o14_float *)(((((int)stk + 0) + 0x7C) + 0x38)))->v);
        u63 = u58;
        u63 = u63 + ((u59 - u60)) * u61;
        t189 = a7;
        if (!(0.0f > (u63 * f4))) {
        } else {
            t64 = 0x14;
            t65 = 0x8C32FDE0;
            t66 = 0x8C32FDD0;
            t67 = 0x8C32FDCC;
            t68 = 0x2;
            t69 = 0x0;
            t70 = 0x0;
            t72 = (((int)stk + 0) + 0x7C);
            u73 = (u59 - u60);
            u74 = u61;
            u75 = (u63 * f4);
            u76 = 0.0f;
            u77 = f4;
            u78 = u49;
            u79 = u50;
            u80 = u46;
            u81 = u47;
            u82 = u45;
            u83 = u48;
            for (;;) {
                if ((int)t70 < (int)0x3) {
                    t64 = 0x14;
                    u76 = 1.0f;
                    t65 = 0x14;
                    t72 = (t68 * 0x1C);
                    t72 = (t72 + (((int)stk + 0) + 0x7C));
                    u75 = (*(float *)((t72 + t64)));
                    t71 = (t70 * 0x1C);
                    t71 = (t71 + (((int)stk + 0) + 0x7C));
                    t65 = (t65 + t71);
                    t86 = (u75 > u76);
                    u75 = (*(float *)((t65 + 0x0)));
                    t64 = ((t86) ? 1 : 0);
                    t64 = (t64 ^ 0x1);
                    t66 = (((u75 > u76)) ? 1 : 0);
                    t66 = (t66 - 1);
                    t66 = (-t66);
                    t64 = (t64 ^ t66);
                    if (t64 == 0) {
                    } else {
                        t64 = 0x14;
                        u75 = 1.0f;
                        u77 = (*(float *)((t72 + t64)));
                        u74 = (*(float *)((t71 + t64)));
                        t64 = 0xC;
                        u76 = u77;
                        u76 = (-u76);
                        u76 = (u76 + u75);
                        u74 = (u74 - u77);
                        u77 = (*(float *)((t72 + t64)));
                        u79 = u76;
                        u79 = (u79 / u74);
                        u76 = (*(float *)((t71 + t64)));
                        u74 = u77;
                        t64 = 0x10;
                        u76 = (u76 - u77);
                        u78 = (*(float *)((t72 + t64)));
                        t65 = (t69 * 0x1C);
                        t65 = (t65 + (((int)stk + 0) + 0xC));
                        u73 = u79;
                        u92 = u74;
                        u92 = u92 + u73 * u76;
                        u74 = u92;
                        u76 = (*(float *)((t71 + t64)));
                        u76 = (u76 - u78);
                        u77 = u74;
                        u74 = u78;
                        u94 = u74;
                        u94 = u94 + u73 * u76;
                        u74 = u94;
                        u73 = u77;
                        u76 = u4;
                        u95 = (u1 * u3);
                        u96 = u76;
                        u96 = u96 + u73 * u95;
                        u76 = u96;
                        u78 = u74;
                        *(float *)((t65 + 0x0)) = u76;
                        t68 = t72;
                        u73 = u78;
                        u74 = u5;
                        u97 = (u1 * u2);
                        u98 = u74;
                        u98 = u98 + u73 * u97;
                        u74 = u98;
                        t64 = 0x4;
                        *(float *)((t65 + t64)) = u74;
                        t64 = 0x8;
                        *(float *)((t65 + t64)) = u75;
                        t68 = (*(int *)((t68 + 0x18)));
                        u75 = 0.0f;
                        t67 = t68;
                        t67 = ((unsigned int)t67 >> 16);
                        t67 = ((unsigned int)t67 >> 8);
                        t67 = (unsigned char)t67;
                        u76 = (float)t67;
                        u77 = u76;
                        if (u75 > u76) {
                            t64 = 0x8C24E8C8;
                            u76 = (*(float *)((t64 + 0x0)));
                            u77 = (u77 + u76);
                        }
                        t66 = t68;
                        t66 = ((unsigned int)t66 >> 16);
                        t66 = (unsigned char)t66;
                        u75 = 0.0f;
                        u76 = (float)t66;
                        u78 = u76;
                        if (u75 > u76) {
                            t64 = 0x8C24E8C8;
                            u76 = (*(float *)((t64 + 0x0)));
                            u78 = (u78 + u76);
                        }
                        t66 = t68;
                        t66 = ((unsigned int)t66 >> 8);
                        t66 = (unsigned char)t66;
                        u75 = 0.0f;
                        u76 = (float)t66;
                        u80 = u76;
                        if (u75 > u76) {
                            t64 = 0x8C24E8C8;
                            u76 = (*(float *)((t64 + 0x0)));
                            u80 = (u80 + u76);
                        }
                        t68 = (unsigned char)t68;
                        u75 = 0.0f;
                        u76 = (float)t68;
                        u83 = u76;
                        if (u75 > u76) {
                            t64 = 0x8C24E8C8;
                            u76 = (*(float *)((t64 + 0x0)));
                            u83 = (u83 + u76);
                        }
                        t68 = t71;
                        t68 = (*(int *)((t68 + 0x18)));
                        u75 = 0.0f;
                        t67 = t68;
                        t67 = ((unsigned int)t67 >> 16);
                        t67 = ((unsigned int)t67 >> 8);
                        t67 = (unsigned char)t67;
                        u76 = (float)t67;
                        u82 = u76;
                        if (u75 > u76) {
                            t64 = 0x8C24E8C8;
                            u76 = (*(float *)((t64 + 0x0)));
                            u82 = (u82 + u76);
                        }
                        t66 = t68;
                        t66 = ((unsigned int)t66 >> 16);
                        t66 = (unsigned char)t66;
                        u75 = 0.0f;
                        u76 = (float)t66;
                        u81 = u76;
                        if (u75 > u76) {
                            t64 = 0x8C24E8C8;
                            u76 = (*(float *)((t64 + 0x0)));
                            u81 = (u81 + u76);
                        }
                        t66 = t68;
                        t66 = ((unsigned int)t66 >> 8);
                        t66 = (unsigned char)t66;
                        u75 = 0.0f;
                        u76 = (float)t66;
                        u74 = u76;
                        if (u75 > u76) {
                            t64 = 0x8C24E8C8;
                            u76 = (*(float *)((t64 + 0x0)));
                            u74 = (u74 + u76);
                        }
                        t68 = (unsigned char)t68;
                        u76 = 0.0f;
                        u75 = (float)t68;
                        *(float *)(((int)stk + 0)) = u75;
                        if (u76 > u75) {
                            t64 = 0x8C24E8C8;
                            u76 = (*(float *)(((int)stk + 0)));
                            u75 = (*(float *)((t64 + 0x0)));
                            u76 = (u76 + u75);
                        } else {
                            u76 = (*(float *)(((int)stk + 0)));
                        }
                        u82 = (u82 - u77);
                        t64 = 0x4;
                        *(float *)((((int)stk + 0) + t64)) = u76;
                        u74 = (u74 - u80);
                        u76 = (u76 - u83);
                        t67 = 0x4F000000;
                        u73 = u79;
                        u81 = (u81 - u78);
                        u75 = u77;
                        u130 = u75;
                        u130 = u130 + u73 * u82;
                        u75 = u130;
                        t64 = 0x8;
                        u82 = u78;
                        u77 = u83;
                        u131 = u77;
                        u131 = u131 + u73 * u76;
                        u77 = u131;
                        u78 = u80;
                        u132 = u78;
                        u132 = u132 + u73 * u74;
                        u78 = u132;
                        u74 = (*(float *)&(t67));
                        u76 = u75;
                        *(float *)((((int)stk + 0) + t64)) = u75;
                        u134 = u82;
                        u134 = u134 + u73 * u81;
                        u82 = u134;
                        if (!(u74 > u76)) {
                            u74 = (u74 + u74);
                            u76 = (u76 - u74);
                        }
                        t66 = 0x4F000000;
                        t68 = (int)u76;
                        t68 = (t68 << 16);
                        u76 = (*(float *)&(t66));
                        t68 = (t68 << 8);
                        if (!(u76 > u82)) {
                            u76 = (u76 + u76);
                            u82 = (u82 - u76);
                        }
                        t66 = 0x4F000000;
                        t67 = (int)u82;
                        t67 = (t67 << 16);
                        u76 = (*(float *)&(t66));
                        t68 = (t68 | t67);
                        if (!(u76 > u78)) {
                            u76 = (u76 + u76);
                            u78 = (u78 - u76);
                        }
                        t66 = 0x4F000000;
                        t67 = (int)u78;
                        t67 = (t67 << 8);
                        u76 = (*(float *)&(t66));
                        t68 = (t68 | t67);
                        if (!(u76 > u77)) {
                            u76 = (u76 + u76);
                            u77 = (u77 - u76);
                        }
                        t69 = (t69 + 0x1);
                        t67 = (int)u77;
                        t68 = (t68 | t67);
                        t67 = t65;
                        t67 = (t67 + 0x18);
                        *(unsigned int *)((t67 + 0x0)) = t68;
                    }
                    t64 = 0x14;
                    u76 = 1.0f;
                    t72 = (t70 * 0x1C);
                    t72 = (t72 + (((int)stk + 0) + 0x7C));
                    u75 = (*(float *)((t72 + t64)));
                    if (u75 > u76) {
                        t64 = 0x4;
                        u75 = (*(float *)((t72 + 0x0)));
                        t68 = (t69 * 0x1C);
                        t69 = (t69 + 0x1);
                        t68 = (t68 + (((int)stk + 0) + 0xC));
                        *(float *)((t68 + 0x0)) = u75;
                        u74 = (*(float *)((t72 + t64)));
                        *(float *)((t68 + t64)) = u74;
                        t64 = 0x8;
                        u75 = (*(float *)((t72 + t64)));
                        *(float *)((t68 + t64)) = u75;
                        t64 = 0x18;
                        u75 = (*(float *)((t72 + t64)));
                        *(float *)((t68 + t64)) = u75;
                    }
                    t68 = t70;
                    t70 = (t70 + 0x1);
                    continue;
                }
                break;
            }
            *(float *)((((a7 + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)((((int)stk + 0) + 0xC)))->v));
            *(float *)((((((a7 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)((((int)stk + 0) + 0xC)))->v));
            *(float *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)((((int)stk + 0) + 0xC)))->v));
            *(float *)((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct oC_float *)(((int)stk + 0)))->v));
            *(unsigned int *)(((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)(((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
            *(float *)(((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0xC) + 0x1C)))->v));
            *(float *)(((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x1C)))->v));
            *(float *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x1C)))->v));
            *(float *)(((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o1C_float *)((((int)stk + 0) + 0xC)))->v));
            *(unsigned int *)((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
            _builtin_prefetch((void *)((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
            t170 = (((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
            if (t69 != 3) {
                *(float *)(((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0xC) + 0x54)))->v));
                *(float *)(((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x54)))->v));
                *(float *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x54)))->v));
                *(float *)(((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o54_float *)((((int)stk + 0) + 0xC)))->v));
                *(unsigned int *)((((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xE0000000;
                _builtin_prefetch((void *)((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
                t170 = (((((((((((((((((((((((a7 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x3C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20) + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
            }
            *(float *)((((t170 + 0x1C) - 0x4) + 0x0)) = ((((struct o18_float *)(((((int)stk + 0) + 0xC) + 0x38)))->v));
            *(float *)((((((t170 + 0x1C) - 0x4) - 8) - 0x4) + 0x0)) = ((((struct o8_float *)(((((int)stk + 0) + 0xC) + 0x38)))->v));
            *(float *)(((((((t170 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) + 0x0)) = ((((struct o4_float *)(((((int)stk + 0) + 0xC) + 0x38)))->v));
            *(float *)((((((((t170 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) + 0x0)) = ((((struct o38_float *)((((int)stk + 0) + 0xC)))->v));
            *(unsigned int *)(((((((((t170 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x0)) = 0xF0000000;
            _builtin_prefetch((void *)(((((((t170 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4));
            (((struct o30_uint *)0x8C32FDE0)->v) = (((((struct o30_int *)0x8C32FDE0)->v)) + t69);
            t189 = ((((((((t170 + 0x1C) - 0x4) - 8) - 0x4) - 0x4) - 0x4) - 0x4) + 0x20);
        }
        t215 = t189;
    }
    return t215;
}
