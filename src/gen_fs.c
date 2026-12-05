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
int game_sprintf(int, int, int, int, int);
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
    game_sprintf((((int)stk + 0) + 0x20), v0_2, v0_3, v0_4, v0_5);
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
    game_sprintf((((int)stk + 0) + 0x8), v0_2, v0_3, v0_4, 0x8C174DFC);
    *(int *)((int)stk + 4) = ((int)stk + 8);
    v0_2 = (*(int *)(((*(int *)0x8CF00270) + 0x8)));
    *(int *)((int)stk + 0) = v0_2;
    game_sprintf((((int)stk + 0) + 0x20), 0x0, 0x0, 0x0, v0_2);
    (((struct o60_uint *)(((int)stk + 8)))->v) = (((int)stk + 8) + 0x18);
    (((struct o64_uint *)(((int)stk + 8)))->v) = (*(int *)(((*(int *)0x8CF00270) + 0xC)));
    goto L_8C02C6A0;
    L_8C02C400:;
    (((struct o60_uint *)(((int)stk + 8)))->v) = (*(int *)((v0_7 + 0x8)));
    *(int *)((int)stk + 4) = (((((struct o14C_int *)(v0_5))->v)));
    *(int *)((int)stk + 0) = 0x8C174DFC;
    game_sprintf((((int)stk + 0) + 0x8), v0_2, v0_3, v0_4, 0x8C174DFC);
    *(int *)((int)stk + 4) = ((int)stk + 8);
    v0_2 = (*(int *)(((*(int *)0x8CF00270) + 0xC)));
    *(int *)((int)stk + 0) = v0_2;
    game_sprintf((((int)stk + 0) + 0x20), 0x0, 0x0, 0x0, v0_2);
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

