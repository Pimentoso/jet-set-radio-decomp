/* Straight-line functions with calls and guards (batch gen_fy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10C_ushort { char p[0x10C]; unsigned short v; };
struct o10E_ushort { char p[0x10E]; unsigned short v; };
struct o110_ushort { char p[0x110]; unsigned short v; };
struct o112_ushort { char p[0x112]; unsigned short v; };
struct o114_ushort { char p[0x114]; unsigned short v; };
struct o116_ushort { char p[0x116]; unsigned short v; };
struct o118_ushort { char p[0x118]; unsigned short v; };
struct o11A_ushort { char p[0x11A]; unsigned short v; };
struct o11C_ushort { char p[0x11C]; unsigned short v; };
struct o11E_ushort { char p[0x11E]; unsigned short v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o58_float { char p[0x58]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_float { char p[0x94]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF8_float { char p[0xF8]; float v; };
struct oFC_float { char p[0xFC]; float v; };
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0c5f70(int, int);
int FUN_8c0c6088(int, int);
int FUN_8c0c60c4(int, int, float, float, float, float);
int FUN_8c0c6538(int, int, int, float, float, float);
int FUN_8c0c6c34(int, int, int, int, float, float, float, float);
extern int FUN_8c0c6f20();
int FUN_8c0c6fb4(int, int, int, int, float, float, float, float);
int FUN_8c0c743c(int, int, int, int, float, float, float, float);
int FUN_8c0c78fc(int, int, float, float, float, float, float);
int FUN_8c231e6c(int, int, int, int);
float FUN_8c274194(int, int);
int FUN_8c27655c(int, int, int);
int FUN_8c276628(int, int, int);
int FUN_8c27c894(int);
float FUN_8c27d824(float);
int late_DrawSprite2D(int, int, int, float);
int njControl3D(int);
int njTextureFilterMode(int);
int sprintf(int, int, int, int, int);
int drSoundEx(int a4, int a5, int a6, int a7);
int FUN_8c067264(int a4);
int FUN_8c2711ec(int a4, int a5);

int drSoundEx(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = (((struct o78_int *)(a4))->v);
    if ((int)t0 > (int)0xC4) {
        t1 = (sprintf(a5, a5, a6, a7, 0x8C1FB61C));
    } else {
        if ((int)t0 < (int)0xFFFFFFFF) {
            t2 = (sprintf(a5, a5, a6, a7, 0x8C1FB61C));
        } else {
            switch (((t0 - 0xFFFFFFFF) << 2)) {
                case 0:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB27F));
                }
                    break;
                case 4:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB28A));
                }
                    break;
                case 8:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB290));
                }
                    break;
                case 12:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB297));
                }
                    break;
                case 16:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB2A0));
                }
                    break;
                case 20:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB2A9));
                }
                    break;
                case 24:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB2B0));
                }
                    break;
                case 28:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB2BB));
                }
                    break;
                case 32:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB2C6));
                }
                    break;
                case 36:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB2D1));
                }
                    break;
                case 40:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB2DC));
                }
                    break;
                case 44:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB2E7));
                }
                    break;
                case 48:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB2F2));
                }
                    break;
                case 52:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB2FD));
                }
                    break;
                case 56:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB308));
                }
                    break;
                case 60:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB313));
                }
                    break;
                case 64:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB31E));
                }
                    break;
                case 68:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB329));
                }
                    break;
                case 72:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB334));
                }
                    break;
                case 76:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB33F));
                }
                    break;
                case 80:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB34A));
                }
                    break;
                case 84:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB355));
                }
                    break;
                case 88:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB360));
                }
                    break;
                case 92:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB36B));
                }
                    break;
                case 96:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB376));
                }
                    break;
                case 100:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB381));
                }
                    break;
                case 104:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB38C));
                }
                    break;
                case 108:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB397));
                }
                    break;
                case 112:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB3A2));
                }
                    break;
                case 116:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB3AD));
                }
                    break;
                case 120:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB3B8));
                }
                    break;
                case 124:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB3C3));
                }
                    break;
                case 128:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB3CE));
                }
                    break;
                case 132:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB3D9));
                }
                    break;
                case 136:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB3E2));
                }
                    break;
                case 140:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB3EB));
                }
                    break;
                case 144:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB3F4));
                }
                    break;
                case 148:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB3FD));
                }
                    break;
                case 152:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB406));
                }
                    break;
                case 156:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB40F));
                }
                    break;
                case 160:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB418));
                }
                    break;
                case 164:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB421));
                }
                    break;
                case 168:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB42A));
                }
                    break;
                case 172:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB433));
                }
                    break;
                case 176:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB43C));
                }
                    break;
                case 180:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB445));
                }
                    break;
                case 184:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB44E));
                }
                    break;
                case 188:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB457));
                }
                    break;
                case 192:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB55C));
                }
                    break;
                case 196:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB563));
                }
                    break;
                case 200:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB56A));
                }
                    break;
                case 204:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB571));
                }
                    break;
                case 208:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB579));
                }
                    break;
                case 212:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB581));
                }
                    break;
                case 216:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB589));
                }
                    break;
                case 220:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB591));
                }
                    break;
                case 224:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB599));
                }
                    break;
                case 228:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5A1));
                }
                    break;
                case 232:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5A8));
                }
                    break;
                case 236:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5AF));
                }
                    break;
                case 240:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5B6));
                }
                    break;
                case 244:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5BD));
                }
                    break;
                case 248:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5C4));
                }
                    break;
                case 252:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5CB));
                }
                    break;
                case 256:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5D1));
                }
                    break;
                case 260:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5D7));
                }
                    break;
                case 264:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5DD));
                }
                    break;
                case 268:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5E4));
                }
                    break;
                case 272:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5EB));
                }
                    break;
                case 276:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5F2));
                }
                    break;
                case 280:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5F8));
                }
                    break;
                case 284:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB5FE));
                }
                    break;
                case 288:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB604));
                }
                    break;
                case 292:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB60C));
                }
                    break;
                case 296:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB614));
                }
                    break;
                case 300:
                case 304:
                case 308:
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
                case 372:
                case 376:
                case 380:
                case 384:
                case 388:
                case 392:
                case 396:
                case 400:
                case 404:
                case 408:
                case 412:
                case 416:
                case 420:
                case 424:
                case 428:
                case 432:
                case 436:
                case 440:
                case 444:
                case 448:
                case 452:
                case 456:
                case 460:
                case 464:
                case 468:
                case 472:
                case 476:
                case 480:
                case 484:
                case 488:
                case 492:
                case 496:
                case 500:
                case 504:
                case 508:
                case 512:
                case 516:
                case 520:
                case 524:
                case 528:
                case 532:
                case 536:
                case 540:
                case 544:
                case 548:
                case 552:
                case 556:
                case 560:
                case 564:
                case 568:
                case 572:
                case 576:
                case 580:
                case 584:
                case 588:
                case 592:
                case 596:
                case 600:
                case 604:
                case 608:
                case 612:
                case 616:
                case 620:
                case 624:
                case 628:
                case 632:
                case 636:
                case 640:
                case 644:
                case 648:
                case 652:
                case 680:
                case 684:
                case 688:
                case 692:
                case 696:
                case 700:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB61C));
                }
                    break;
                case 656:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB460));
                }
                    break;
                case 660:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB469));
                }
                    break;
                case 664:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB472));
                }
                    break;
                case 668:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB47B));
                }
                    break;
                case 672:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB484));
                }
                    break;
                case 676:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB48D));
                }
                    break;
                case 704:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB496));
                }
                    break;
                case 708:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB49F));
                }
                    break;
                case 712:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB4A8));
                }
                    break;
                case 716:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB4B1));
                }
                    break;
                case 720:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB4BA));
                }
                    break;
                case 724:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB4C3));
                }
                    break;
                case 728:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB4CC));
                }
                    break;
                case 732:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB4D5));
                }
                    break;
                case 736:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB4DE));
                }
                    break;
                case 740:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB4E7));
                }
                    break;
                case 744:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB4F0));
                }
                    break;
                case 748:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB4F9));
                }
                    break;
                case 752:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB502));
                }
                    break;
                case 756:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB50B));
                }
                    break;
                case 760:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB514));
                }
                    break;
                case 764:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB51D));
                }
                    break;
                case 768:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB526));
                }
                    break;
                case 772:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB52F));
                }
                    break;
                case 776:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB538));
                }
                    break;
                case 780:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB541));
                }
                    break;
                case 784:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB54A));
                }
                    break;
                default:
                {
                    t0 = (sprintf(a5, a5, a6, a7, 0x8C1FB553));
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c067264(int a4)
{
    int stk[82];
    register int t1;
    register int t3;
    register int t6;
    register float u7;
    register int t8;
    register int t9;
    register float u10;
    register int t17;
    register int t19;
    register float u25;
    register float u27;
    register float u28;
    register float u31;
    register float u32;
    register float u33;
    register float u36;
    register float u50;
    register float u56;
    register float u51;
    register float u59;
    register float u74;
    register float u61;
    register float u62;
    register float u65;
    register float u66;
    register float u78;
    register float u84;
    register float u79;
    register float u87;
    register float u102;
    register float u89;
    register float u90;
    register float u93;
    register float u94;
    register float u110;
    register float u111;
    register float u119;
    register float u114;
    register float u115;
    register float u121;
    register float u122;
    register float u123;
    register float u131;
    register float u126;
    register float u127;
    register float u133;
    register float u134;
    register float u138;
    register float u136;
    register float u140;
    register float u141;
    register float u145;
    register float u143;
    register int t150;
    register int t153;
    register int t169;
    register float u170;
    register float u171;
    register float u172;
    register float u173;
    float u174;
    register float u175;
    register int t181;
    register int t206;
    register int t227;
    register float u233;
    register float u234;
    register int t236;
    register int t238;
    register float u240;
    register float u241;
    register int t243;
    register int t246;
    register int t248;
    register int t251;
    register int t253;
    register int t255;
    register int t256;
    register int t257;
    register float u258;
    register float u259;
    register float u260;
    register float u261;
    register int t262;
    register float u279;
    register float u280;
    register float u290;
    register float u291;
    register int t305;
    register int t307;
    register int t309;
    register float u311;
    register float u322;
    register float u380;
    register int t390;
    register int t391;
    register float u392;
    register int t403;
    register float u414;
    register int t424;
    register float u425;
    register float u450;
    register float u451;
    register float u452;
    register float u453;
    register float u454;
    register int t464;
    float u267;
    register float u268;

    t1 = (((struct o4_int *)0x8C1B61B4)->v);
    (((struct o120_uint *)(((int)stk + 8)))->v) = ((((struct o0_int *)0x8C1B61B4)->v));
    *(unsigned int *)(((0x120 + ((int)stk + 8)) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1B61B4)->v);
    *(unsigned int *)(((0x120 + ((int)stk + 8)) + 0x8)) = ((((struct o8_int *)0x8C1B61B4)->v));
    *(unsigned int *)(((0x120 + ((int)stk + 8)) + 0xC)) = t3;
    *(unsigned int *)(((0x120 + ((int)stk + 8)) + 0x10)) = ((((struct o10_int *)0x8C1B61B4)->v));
    t6 = (((struct o78_int *)(a4))->v);
    u7 = *(float *)((((((((struct oC4_int *)(a4))->v)) << 2) + 0x8C1B61A8) + 0x0));
    t8 = *(int *)(((t6 << 2) + 0x8C180E98));
    *(float *)(((int)stk + 96)) = u7;
    t9 = *(int *)(((t6 << 2) + 0x8C180EA4));
    *(float *)(((int)stk + 12)) = 512.0f;
    u10 = *(float *)(((int)stk + 96));
    if (512.0f > (u7 * (float)t8)) {
        *(float *)(((int)stk + 12)) = (u7 * (float)t8);
    }
    *(float *)(((int)stk + 8)) = 256.0f;
    if (256.0f > (u10 * (float)t9)) {
        *(float *)(((int)stk + 8)) = (u10 * (float)t9);
    }
    *(float *)(((int)stk + 28)) = (*(float *)(((int)stk + 12)));
    *(float *)(((int)stk + 24)) = (*(float *)(((int)stk + 8)));
    *(float *)(((int)stk + 92)) = 320.0f;
    *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 28))) * 0.5f);
    *(float *)(((int)stk + 88)) = 192.0f;
    t17 = *(int *)(((t6 << 2) + 0x8C180E80));
    *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 24))) * 0.5f);
    t19 = *(int *)(((t6 << 2) + 0x8C180E8C));
    (((struct o44_float *)(((int)stk + 8)))->v) = (float)t17;
    (((struct o40_float *)(((int)stk + 8)))->v) = (float)t19;
    (((struct o38_float *)(((int)stk + 8)))->v) = 256.0f;
    (((struct o3C_float *)(((int)stk + 8)))->v) = 256.0f;
    (((struct o4C_float *)(((int)stk + 8)))->v) = ((((struct o84_float *)(a4))->v));
    u25 = (((((struct o44_float *)(((int)stk + 8)))->v)) / ((u7 * (float)t8) / ((((struct o4_float *)(((int)stk + 8)))->v))));
    (((struct o4C_float *)(((int)stk + 8)))->v) = (((((struct o4C_float *)(((int)stk + 8)))->v)) - (*(float *)((((t6 << 2) + 0x8C180EB0) + 0x0))));
    (((struct o48_float *)(((int)stk + 8)))->v) = ((((struct o88_float *)(a4))->v));
    u27 = (((struct o40_float *)(((int)stk + 8)))->v);
    u28 = *(float *)(((int)stk + 8));
    (((struct o48_float *)(((int)stk + 8)))->v) = (((((struct o48_float *)(((int)stk + 8)))->v)) - (*(float *)((((t6 << 2) + 0x8C180EBC) + 0x0))));
    u31 = (u27 / ((u10 * (float)t9) / u28));
    u32 = (((struct o4C_float *)(((int)stk + 8)))->v);
    (((struct oC_float *)(((int)stk + 8)))->v) = u32;
    u33 = (((struct o48_float *)(((int)stk + 8)))->v);
    (((struct o8_float *)(((int)stk + 8)))->v) = u33;
    u36 = (u31 * 0.5f);
    (((struct o54_float *)(((int)stk + 8)))->v) = (((((struct o54_float *)(((int)stk + 8)))->v)) - ((((struct o14_float *)(((int)stk + 8)))->v)));
    (((struct o50_float *)(((int)stk + 8)))->v) = (((((struct o50_float *)(((int)stk + 8)))->v)) - ((((struct o10_float *)(((int)stk + 8)))->v)));
    (((struct oC_float *)(((int)stk + 8)))->v) = (((((struct oC_float *)(((int)stk + 8)))->v)) - ((u25 * 0.5f)));
    (((struct o8_float *)(((int)stk + 8)))->v) = (((((struct o8_float *)(((int)stk + 8)))->v)) - ((u31 * 0.5f)));
    (((struct o3C_float *)(((int)stk + 8)))->v) = (((((struct o3C_float *)(((int)stk + 8)))->v)) / ((((struct o44_float *)(((int)stk + 8)))->v)));
    (((struct o38_float *)(((int)stk + 8)))->v) = (((((struct o38_float *)(((int)stk + 8)))->v)) / ((((struct o40_float *)(((int)stk + 8)))->v)));
    njTextureFilterMode(0x0);
    FUN_8c27c894((0x120 + ((int)stk + 8)));
    u50 = *(float *)(((int)stk + 84));
    u56 = (u32 + ((u25 * 0.5f)));
    if ((u25 * 0.5f) > u50) {
        u51 = (u25 * 0.5f);
        *(float *)(((int)stk + 28)) = (u50 * (*(float *)(((int)stk + 96))));
        *(float *)(((int)stk + 20)) = 0.0f;
        u56 = (u51 * 2.0f);
    }
    u59 = *(float *)(((int)stk + 84));
    u74 = u56;
    if (u59 > ((*(float *)(((int)stk + 76))) - ((u25 * 0.5f)))) {
        u61 = *(float *)(((int)stk + 76));
        u62 = (u25 * 0.5f);
        *(float *)(((int)stk + 20)) = (*(float *)(((int)stk + 76)));
        *(float *)(((int)stk + 28)) = (*(float *)(((int)stk + 12)));
        u65 = *(float *)(((int)stk + 96));
        u66 = *(float *)(((int)stk + 76));
        *(float *)(((int)stk + 20)) = ((*(float *)(((int)stk + 20))) - ((u62 * 2.0f)));
        *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 28))) - (((u61 - u59) * u65)));
        u74 = u66;
    }
    u78 = *(float *)(((int)stk + 80));
    u84 = (u33 + u36);
    if ((u31 * 0.5f) > u78) {
        u79 = (u31 * 0.5f);
        *(float *)(((int)stk + 24)) = (u78 * (*(float *)(((int)stk + 96))));
        *(float *)(((int)stk + 16)) = 0.0f;
        u84 = (u79 * 2.0f);
    }
    u87 = *(float *)(((int)stk + 80));
    u102 = u84;
    if (u87 > ((*(float *)(((int)stk + 72))) - ((u31 * 0.5f)))) {
        u89 = *(float *)(((int)stk + 72));
        u90 = (u31 * 0.5f);
        *(float *)(((int)stk + 16)) = (*(float *)(((int)stk + 72)));
        *(float *)(((int)stk + 24)) = (*(float *)(((int)stk + 8)));
        u93 = *(float *)(((int)stk + 96));
        u94 = *(float *)(((int)stk + 72));
        *(float *)(((int)stk + 16)) = ((*(float *)(((int)stk + 16))) - ((u90 * 2.0f)));
        *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 24))) - (((u89 - u87) * u93)));
        u102 = u94;
    }
    (((struct o10C_ushort *)(((int)stk + 8)))->v) = (int)(*(float *)(((int)stk + 12)));
    (((struct oC_float *)(((int)stk + 8)))->v) = (((((struct oC_float *)(((int)stk + 8)))->v)) * ((((struct o3C_float *)(((int)stk + 8)))->v)));
    (((struct o10E_ushort *)(((int)stk + 8)))->v) = (int)(*(float *)(((int)stk + 8)));
    (((struct o110_ushort *)(((int)stk + 8)))->v) = 0x0;
    u110 = (((struct oC_float *)(((int)stk + 8)))->v);
    (((struct o112_ushort *)(((int)stk + 8)))->v) = 0x0;
    u111 = u110;
    if (0.0f > u110) {
        u111 = 0.0f;
    }
    u119 = 256.0f;
    if (256.0f > u111) {
        u114 = *(float *)(((int)stk + 20));
        u115 = u114;
        if (0.0f > u114) {
            u115 = 0.0f;
        }
        u119 = u115;
    }
    (((struct o114_ushort *)(((int)stk + 8)))->v) = (int)u119;
    u121 = (((struct o38_float *)(((int)stk + 8)))->v);
    u122 = (((struct o8_float *)(((int)stk + 8)))->v);
    (((struct o8_float *)(((int)stk + 8)))->v) = (u122 * u121);
    u123 = (u122 * u121);
    if (0.0f > (u122 * u121)) {
        u123 = 0.0f;
    }
    u131 = 256.0f;
    if (256.0f > u123) {
        u126 = *(float *)(((int)stk + 16));
        u127 = u126;
        if (0.0f > u126) {
            u127 = 0.0f;
        }
        u131 = u127;
    }
    (((struct o116_ushort *)(((int)stk + 8)))->v) = (int)u131;
    u133 = (((struct o3C_float *)(((int)stk + 8)))->v);
    u134 = (u74 * u133);
    if (0.0f > (u74 * u133)) {
        u134 = 0.0f;
    }
    u138 = 256.0f;
    if (256.0f > u134) {
        u136 = (u74 * u133);
        if (0.0f > (u74 * u133)) {
            u136 = 0.0f;
        }
        u138 = u136;
    }
    (((struct o118_ushort *)(((int)stk + 8)))->v) = (int)u138;
    u140 = (((struct o38_float *)(((int)stk + 8)))->v);
    u141 = (u102 * u140);
    if (0.0f > (u102 * u140)) {
        u141 = 0.0f;
    }
    u145 = 256.0f;
    if (256.0f > u141) {
        u143 = (u102 * u140);
        if (0.0f > (u102 * u140)) {
            u143 = 0.0f;
        }
        u145 = u143;
    }
    (((struct o11A_ushort *)(((int)stk + 8)))->v) = (int)u145;
    (((struct o11E_ushort *)(((int)stk + 8)))->v) = 0x0;
    (((struct o104_uint *)(((int)stk + 8)))->v) = ((((struct o74_int *)(a4))->v));
    (((struct o108_uint *)(((int)stk + 8)))->v) = (0x10C + ((int)stk + 8));
    (((struct o100_uint *)(((int)stk + 8)))->v) = 0x0;
    (((struct oF8_float *)(((int)stk + 8)))->v) = 1.0f;
    (((struct oFC_float *)(((int)stk + 8)))->v) = 1.0f;
    (((struct oEC_float *)(((int)stk + 8)))->v) = ((((struct o54_float *)(((int)stk + 8)))->v));
    (((struct oF0_float *)(((int)stk + 8)))->v) = ((((struct o50_float *)(((int)stk + 8)))->v));
    t150 = (((struct o90_int *)(a4))->v);
    if (t150 != 2) {
        if (t150 == 4) {
            if (((((struct oBC_int *)(a4))->v)) == 1) {
                t153 = (((struct o74_int *)(a4))->v);
                FUN_8c0c743c(t153, ((((struct o80_int *)(a4))->v)), t153, 0x2, 0.0f, 0.0f, (*(float *)(((int)stk + 76))), (*(float *)(((int)stk + 72))));
                FUN_8c0c6088(((((struct o74_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)));
            }
            t169 = (((struct oBC_int *)(a4))->v);
            if ((unsigned int)t169 < (unsigned int)0x1) {
            } else {
                u170 = (((struct o4_float *)((a4 + 0x94)))->v);
                u171 = (((struct o94_float *)(a4))->v);
                u172 = (((struct o8_float *)((a4 + 0x94)))->v);
                u173 = (((struct o80_float *)(((((t169 << 2) + t169) << 2) + a4)))->v);
                u174 = (((struct o4_float *)((((((t169 << 2) + t169) << 2) + a4) + 0x80)))->v);
                u175 = (((struct o8_float *)((((((t169 << 2) + t169) << 2) + a4) + 0x80)))->v);
                if ((u173 == u171) && (u174 == u170)) {
                    FUN_8c0c6c34(((((struct o74_int *)(a4))->v)), 0x2, 0x0, 0xFFFF, (u171 - u172), (u170 - u172), (u171 + u172), (u170 + u172));
                } else {
                    if (u171 > u173) {
                        *(float *)(((int)stk + 100)) = (u173 - u175);
                        *(float *)(((int)stk + 104)) = (u174 - u175);
                        *(float *)(((int)stk + 116)) = (u171 + u172);
                        *(float *)(((int)stk + 120)) = (u170 - u172);
                        *(float *)(((int)stk + 124)) = (u171 + u172);
                        *(float *)(((int)stk + 128)) = (u170 + u172);
                        *(float *)(((int)stk + 140)) = (u173 - u175);
                        *(float *)(((int)stk + 144)) = (u174 + u175);
                        if (u170 > u174) {
                            *(float *)(((int)stk + 108)) = (u173 + u175);
                            *(float *)(((int)stk + 112)) = (u174 - u175);
                            *(float *)(((int)stk + 132)) = (u171 - u172);
                            *(float *)(((int)stk + 136)) = (u170 + u172);
                        } else {
                            *(float *)(((int)stk + 108)) = (u171 - u172);
                            *(float *)(((int)stk + 112)) = (u170 - u172);
                            *(float *)(((int)stk + 132)) = (u173 + u175);
                            *(float *)(((int)stk + 136)) = (u174 + u175);
                        }
                    } else {
                        *(float *)(((int)stk + 100)) = (u171 - u172);
                        *(float *)(((int)stk + 104)) = (u170 - u172);
                        *(float *)(((int)stk + 116)) = (u173 + u175);
                        *(float *)(((int)stk + 120)) = (u174 - u175);
                        *(float *)(((int)stk + 124)) = (u173 + u175);
                        *(float *)(((int)stk + 128)) = (u174 + u175);
                        *(float *)(((int)stk + 140)) = (u171 - u172);
                        *(float *)(((int)stk + 144)) = (u170 + u172);
                        if (u170 > u174) {
                            *(float *)(((int)stk + 108)) = (u173 - u175);
                            *(float *)(((int)stk + 112)) = (u174 - u175);
                            *(float *)(((int)stk + 132)) = (u171 + u172);
                            *(float *)(((int)stk + 136)) = (u170 + u172);
                        } else {
                            *(float *)(((int)stk + 108)) = (u171 + u172);
                            *(float *)(((int)stk + 112)) = (u170 - u172);
                            *(float *)(((int)stk + 132)) = (u173 - u175);
                            *(float *)(((int)stk + 136)) = (u174 + u175);
                        }
                    }
                    *(int *)((int)stk + 4) = 0xFFFF;
                    *(int *)((int)stk + 0) = 0x0;
                    t181 = ((int (*)(int, int, int, int, int, int))(FUN_8c0c6f20))(((((struct o74_int *)(a4))->v)), 0x2, (((int)stk + 0) + 0x64), 0x6, 0x0, 0xFFFF);
                }
            }
            FUN_8c0c6088(((((struct o74_int *)(a4))->v)), 0x2);
        }
    } else {
        if (((((struct oBC_int *)(a4))->v)) == 1) {
            t206 = (((struct o74_int *)(a4))->v);
            FUN_8c0c6fb4(t206, ((((struct o80_int *)(a4))->v)), t206, 0x2, 0.0f, 0.0f, (*(float *)(((int)stk + 76))), (*(float *)(((int)stk + 72))));
            FUN_8c0c6088(((((struct o74_int *)(a4))->v)), ((((struct o80_int *)(a4))->v)));
            FUN_8c0c6c34(((((struct o74_int *)(a4))->v)), 0x2, 0x0, 0xFFFF, 0.0f, 0.0f, (*(float *)(((int)stk + 76))), (*(float *)(((int)stk + 72))));
            (((struct o80_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
        }
        t227 = (((struct oBC_int *)(a4))->v);
        if ((unsigned int)t227 < (unsigned int)0x1) {
        } else {
            *(float *)(((int)stk + 60)) = ((((struct o80_float *)(((((t227 << 2) + t227) << 2) + a4)))->v));
            (((struct o30_float *)(((int)stk + 8)))->v) = ((((struct o4_float *)((((((t227 << 2) + t227) << 2) + a4) + 0x80)))->v));
            (((struct o2C_float *)(((int)stk + 8)))->v) = ((((struct o94_float *)(a4))->v));
            (((struct o28_float *)(((int)stk + 8)))->v) = ((((struct o4_float *)((a4 + 0x94)))->v));
            u233 = (((struct o8_float *)((((((t227 << 2) + t227) << 2) + a4) + 0x80)))->v);
            u234 = (((struct o8_float *)((a4 + 0x94)))->v);
            (((struct o24_float *)(((int)stk + 8)))->v) = ((((struct o34_float *)(((int)stk + 8)))->v));
            t236 = (((struct o14_int *)0x8C1B61B4)->v);
            (((struct o20_float *)(((int)stk + 8)))->v) = ((((struct o30_float *)(((int)stk + 8)))->v));
            t238 = (((struct o18_int *)0x8C1B61B4)->v);
            (((struct o1C_float *)(((int)stk + 8)))->v) = ((((struct o34_float *)(((int)stk + 8)))->v));
            (((struct o18_float *)(((int)stk + 8)))->v) = ((((struct o30_float *)(((int)stk + 8)))->v));
            (((struct oBC_uint *)(((int)stk + 8)))->v) = t236;
            u240 = (((struct o2C_float *)(((int)stk + 8)))->v);
            *(unsigned int *)(((0xBC + ((int)stk + 8)) + 0x4)) = t238;
            u241 = (((struct o28_float *)(((int)stk + 8)))->v);
            t243 = (((struct o20_int *)0x8C1B61B4)->v);
            *(unsigned int *)(((0xBC + ((int)stk + 8)) + 0x8)) = ((((struct o1C_int *)0x8C1B61B4)->v));
            *(unsigned int *)(((0xBC + ((int)stk + 8)) + 0xC)) = t243;
            (((struct o24_float *)(((int)stk + 8)))->v) = (((((struct o24_float *)(((int)stk + 8)))->v)) - u233);
            t246 = (((struct o24_int *)0x8C1B61B4)->v);
            (((struct o20_float *)(((int)stk + 8)))->v) = (((((struct o20_float *)(((int)stk + 8)))->v)) - u233);
            t248 = (((struct o28_int *)0x8C1B61B4)->v);
            (((struct o1C_float *)(((int)stk + 8)))->v) = (((((struct o1C_float *)(((int)stk + 8)))->v)) + u233);
            (((struct o18_float *)(((int)stk + 8)))->v) = (((((struct o18_float *)(((int)stk + 8)))->v)) + u233);
            *(unsigned int *)(((0xBC + ((int)stk + 8)) + 0x10)) = t246;
            *(unsigned int *)(((0xBC + ((int)stk + 8)) + 0x14)) = t248;
            t251 = (((struct o30_int *)0x8C1B61B4)->v);
            *(unsigned int *)(((0xBC + ((int)stk + 8)) + 0x18)) = ((((struct o2C_int *)0x8C1B61B4)->v));
            *(unsigned int *)(((0xBC + ((int)stk + 8)) + 0x1C)) = t251;
            t253 = (((struct o38_int *)0x8C1B61B4)->v);
            *(unsigned int *)(((0xBC + ((int)stk + 8)) + 0x20)) = ((((struct o34_int *)0x8C1B61B4)->v));
            *(unsigned int *)(((0xBC + ((int)stk + 8)) + 0x24)) = t253;
            t255 = *(int *)0x8C1B61F4;
            *(unsigned int *)(((0xBC + ((int)stk + 8)) + 0x28)) = ((((struct o3C_int *)0x8C1B61B4)->v));
            *(unsigned int *)(((0xBC + ((int)stk + 8)) + 0x2C)) = t255;
            t256 = 0x0;
            t257 = 0x0;
            u258 = (u241 + u234);
            u259 = (u240 + u234);
            u260 = (u240 - u234);
            u261 = (u241 - u234);
            for (;;) {
                t262 = *(int *)(((a4 + 0x94) + 0x10));
                t305 = *(int *)((((((t262 << 1) + t262) << 2) + (0xBC + ((int)stk + 8))) + t256));
                if (((*(float *)(((int)stk + 60))) == (*(float *)(((int)stk + 52)))) && (u267 = *(float *)(((int)stk + 48)), u268 = *(float *)(((int)stk + 56)), u268 == u267)) {
                    FUN_8c0c6c34(((((struct o74_int *)(a4))->v)), 0x2, (*(int *)(((a4 + 0x94) + 0xC))), t305, u260, u261, u259, u258);
                } else {
                    if ((*(float *)(((int)stk + 52))) > (*(float *)(((int)stk + 60)))) {
                        *(float *)(((int)stk + 148)) = (*(float *)(((int)stk + 44)));
                        u279 = *(float *)(((int)stk + 56));
                        u280 = *(float *)(((int)stk + 48));
                        *(float *)(((int)stk + 152)) = (*(float *)(((int)stk + 40)));
                        *(float *)(((int)stk + 164)) = u259;
                        *(float *)(((int)stk + 168)) = u261;
                        *(float *)(((int)stk + 172)) = u259;
                        *(float *)(((int)stk + 176)) = u258;
                        *(float *)(((int)stk + 188)) = (*(float *)(((int)stk + 44)));
                        *(float *)(((int)stk + 192)) = (*(float *)(((int)stk + 32)));
                        if (u280 > u279) {
                            *(float *)(((int)stk + 156)) = (*(float *)(((int)stk + 36)));
                            *(float *)(((int)stk + 160)) = (*(float *)(((int)stk + 40)));
                            *(float *)(((int)stk + 180)) = u260;
                            *(float *)(((int)stk + 184)) = u258;
                        } else {
                            *(float *)(((int)stk + 156)) = u260;
                            *(float *)(((int)stk + 160)) = u261;
                            *(float *)(((int)stk + 180)) = (*(float *)(((int)stk + 36)));
                            *(float *)(((int)stk + 184)) = (*(float *)(((int)stk + 32)));
                        }
                    } else {
                        *(float *)(((int)stk + 148)) = u260;
                        u290 = *(float *)(((int)stk + 56));
                        u291 = *(float *)(((int)stk + 48));
                        *(float *)(((int)stk + 152)) = u261;
                        *(float *)(((int)stk + 164)) = (*(float *)(((int)stk + 36)));
                        *(float *)(((int)stk + 168)) = (*(float *)(((int)stk + 40)));
                        *(float *)(((int)stk + 172)) = (*(float *)(((int)stk + 36)));
                        *(float *)(((int)stk + 176)) = (*(float *)(((int)stk + 32)));
                        *(float *)(((int)stk + 188)) = u260;
                        *(float *)(((int)stk + 192)) = u258;
                        if (u291 > u290) {
                            *(float *)(((int)stk + 156)) = (*(float *)(((int)stk + 44)));
                            *(float *)(((int)stk + 160)) = (*(float *)(((int)stk + 40)));
                            *(float *)(((int)stk + 180)) = u259;
                            *(float *)(((int)stk + 184)) = u258;
                        } else {
                            *(float *)(((int)stk + 156)) = u259;
                            *(float *)(((int)stk + 160)) = u261;
                            *(float *)(((int)stk + 180)) = (*(float *)(((int)stk + 44)));
                            *(float *)(((int)stk + 184)) = (*(float *)(((int)stk + 32)));
                        }
                    }
                    *(int *)((int)stk + 4) = t305;
                    t307 = (*(int *)(((a4 + 0x94) + 0xC)));
                    *(int *)((int)stk + 0) = t307;
                    t309 = ((int (*)(int, int, int, int, int, int))(FUN_8c0c6f20))(((((struct o74_int *)(a4))->v)), 0x2, (0x94 + ((int)stk + 0)), 0x6, t307, t305);
                }
                u311 = *(float *)(((int)stk + 44));
                if ((*(float *)(((int)stk + 36))) > (u311 + 1.0f)) {
                    *(float *)(((int)stk + 44)) = (u311 + 1.0f);
                }
                if (((*(float *)(((int)stk + 36))) + -1.0f) > (*(float *)(((int)stk + 44)))) {
                    *(float *)(((int)stk + 36)) = ((*(float *)(((int)stk + 36))) - 1.0f);
                }
                u322 = *(float *)(((int)stk + 40));
                if ((*(float *)(((int)stk + 32))) > (u322 + 1.0f)) {
                    *(float *)(((int)stk + 40)) = (u322 + 1.0f);
                }
                if (((*(float *)(((int)stk + 32))) + -1.0f) > (*(float *)(((int)stk + 40)))) {
                    *(float *)(((int)stk + 32)) = ((*(float *)(((int)stk + 32))) - 1.0f);
                }
                if (u259 > (u260 + 1.0f)) {
                    u260 = (u260 + 1.0f);
                }
                if ((u259 + -1.0f) > u260) {
                    u259 = (u259 - 1.0f);
                }
                if (u258 > (u261 + 1.0f)) {
                    u261 = (u261 + 1.0f);
                }
                if ((u258 + -1.0f) > u261) {
                    u258 = (u258 - 1.0f);
                }
                t257 = (t257 + 0x1);
                t256 = (t256 + 0x4);
                if ((unsigned int)0x3 > (unsigned int)t257) continue;
                break;
            }
        }
        FUN_8c0c6088(((((struct o74_int *)(a4))->v)), 0x2);
    }
    if (((((struct o6C_int *)(a4))->v)) != 2) {
        if (((((struct o90_int *)(a4))->v)) == 3) {
            FUN_8c0c5f70(((((struct o74_int *)(a4))->v)), 0x2);
        } else {
            u380 = *(float *)((((((((struct o80_int *)(a4))->v)) << 2) + 0x8C180EC8) + 0x0));
            if (((((struct o58_float *)(((int)stk + 8)))->v)) == 1.0f) {
                FUN_8c0c6538(((((struct o74_int *)(a4))->v)), 0x2, 0x20, (*(float *)(((int)stk + 92))), (*(float *)(((int)stk + 88))), (u380 + 0.5f));
            } else {
                (((struct o11C_ushort *)(((int)stk + 8)))->v) = 0x2;
                late_DrawSprite2D((0xEC + ((int)stk + 8)), 0x0, 0x20, (u380 + 0.5f));
            }
        }
        t390 = 0x0;
        t391 = 0x0;
        for (;;) {
            u392 = *(float *)(((t390 + 0x8C180EC8) + 0x0));
            njControl3D(0x0);
            if ((*(float *)(((int)stk + 96))) == 1.0f) {
                FUN_8c0c6538(((((struct o74_int *)(a4))->v)), t391, 0x20, (*(float *)(((int)stk + 92))), (*(float *)(((int)stk + 88))), u392);
            } else {
                (((struct o11C_ushort *)(((int)stk + 8)))->v) = t391;
                late_DrawSprite2D((0xEC + ((int)stk + 8)), 0x0, 0x20, u392);
            }
            t391 = (t391 + 0x1);
            t390 = (t390 + 0x4);
            if ((unsigned int)0x2 <= (unsigned int)t391) {
                break;
            }
        }
    } else {
        if (((((struct o90_int *)(a4))->v)) == 3) {
            t403 = (((struct o74_int *)(a4))->v);
            FUN_8c0c743c(t403, 0x2, t403, ((((struct o80_int *)(a4))->v)), 0.0f, 0.0f, (*(float *)(((int)stk + 76))), (*(float *)(((int)stk + 72))));
            FUN_8c0c60c4(((((struct o74_int *)(a4))->v)), 0x2, 0.0f, 0.0f, (*(float *)(((int)stk + 76))), (*(float *)(((int)stk + 72))));
        } else {
            u414 = *(float *)((((((((struct o80_int *)(a4))->v)) << 2) + 0x8C180EC8) + 0x0));
            if (((((struct o58_float *)(((int)stk + 8)))->v)) == 1.0f) {
                FUN_8c0c6538(((((struct o74_int *)(a4))->v)), 0x2, 0x20, (*(float *)(((int)stk + 92))), (*(float *)(((int)stk + 88))), (u414 + 0.5f));
            } else {
                (((struct o11C_ushort *)(((int)stk + 8)))->v) = 0x2;
                late_DrawSprite2D((0xEC + ((int)stk + 8)), 0x0, 0x20, (u414 + 0.5f));
            }
        }
        t424 = (((struct o80_int *)(a4))->v);
        u425 = *(float *)(((((((t424 == 0)) ? 1 : 0) << 2) + 0x8C180EC8) + 0x0));
        njControl3D(0x0);
        if ((*(float *)(((int)stk + 96))) == 1.0f) {
            FUN_8c0c6538(((((struct o74_int *)(a4))->v)), (((t424 == 0)) ? 1 : 0), 0x20, (*(float *)(((int)stk + 92))), (*(float *)(((int)stk + 88))), u425);
        } else {
            (((struct o11C_ushort *)(((int)stk + 8)))->v) = (((t424 == 0)) ? 1 : 0);
            late_DrawSprite2D((0xEC + ((int)stk + 8)), 0x0, 0x20, u425);
        }
    }
    if ((*(float *)(((int)stk + 96))) == 1.0f) {
        FUN_8c0c6538(((((struct o74_int *)(a4))->v)), 0x3, 0x20, ((((struct o54_float *)(((int)stk + 8)))->v)), ((((struct o50_float *)(((int)stk + 8)))->v)), (*(float *)0x8C180ED4));
    } else {
        (((struct o11C_ushort *)(((int)stk + 8)))->v) = 0x3;
        late_DrawSprite2D((0xEC + ((int)stk + 8)), 0x0, 0x20, (*(float *)0x8C180ED4));
    }
    if ((*(float *)(((int)stk + 96))) > 0.0f) {
        u450 = *(float *)(((int)stk + 88));
        u451 = *(float *)(((int)stk + 8));
        u452 = *(float *)(((int)stk + 92));
        u453 = *(float *)(((int)stk + 12));
        u454 = 0.0f;
        for (;;) {
            FUN_8c0c78fc(0xFF787878, 0x0, ((*(float *)(((int)stk + 92))) + u454), ((*(float *)(((int)stk + 88))) + u454), ((u452 + u453) - u454), ((u450 + u451) - u454), -2.5f);
            u454 = (u454 + 1.0f);
            if (!((*(float *)(((int)stk + 96))) > u454)) {
                break;
            }
        }
    }
    t464 = (((struct o6C_int *)(a4))->v);
    if (t464 == 2) {
        if ((*(float *)(((int)stk + 96))) == 1.0f) {
            *(float *)(((int)stk + 28)) = ((((struct o84_float *)(a4))->v));
            *(float *)(((int)stk + 24)) = ((((struct o88_float *)(a4))->v));
        } else {
            *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 28))) + (*(float *)(((int)stk + 92))));
            *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 24))) + (*(float *)(((int)stk + 88))));
        }
        FUN_8c0b1288(((((struct o4_int *)0x8C9000E8)->v)), (*(float *)(((int)stk + 28))), (*(float *)(((int)stk + 24))), -2.0f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o4_int *)0x8C9000E8)->v)));
    } else {
        if (t464 == 1) {
            if ((*(float *)(((int)stk + 96))) == 1.0f) {
                *(float *)(((int)stk + 28)) = ((((struct o84_float *)(a4))->v));
                *(float *)(((int)stk + 24)) = ((((struct o88_float *)(a4))->v));
            } else {
                *(float *)(((int)stk + 28)) = ((*(float *)(((int)stk + 28))) + (*(float *)(((int)stk + 92))));
                *(float *)(((int)stk + 24)) = ((*(float *)(((int)stk + 24))) + (*(float *)(((int)stk + 88))));
            }
            FUN_8c0b1288(((((struct o0_int *)0x8C9000E8)->v)), (*(float *)(((int)stk + 28))), (*(float *)(((int)stk + 24))), -2.0f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C9000E8)->v)));
        }
    }
    return (njTextureFilterMode(0x1));
}

int FUN_8c2711ec(int a4, int a5)
{
    int stk[165];
    register int t10;
    register int t14;

    register int R1;
    register int R2;
    register int R6;
    register int R7;
    register float F9;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_10;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    register float w0_8;
    register float w0_9;
    v0_6 = a4;
    v0_7 = a5;
    FUN_8c27655c(v0_6, (0x284 + ((int)stk + 4)), (0x278 + ((int)stk + 4)));
    FUN_8c276628(v0_7, (0x26C + ((int)stk + 4)), (0x260 + ((int)stk + 4)));
    v0_2 = (FUN_8c231e6c((0x284 + ((int)stk + 4)), (0x278 + ((int)stk + 4)), (0x26C + ((int)stk + 4)), (0x260 + ((int)stk + 4)))) != 0;
    v0_0 = (v0_7);
    v0_1 = (v0_6);
    if (v0_2) goto L_8C271242;
    L_8C271F70:;
    v0_6 = (0x0);
    L_8C271F72:;
    return v0_6;
    L_8C271242:;
    v0_2 = 0x8C2A6700;
    v0_3 = (0x200 + ((int)stk + 4));
    for (;;) { t10 = *(int *)v0_2; v0_2 = (v0_2 + 4); if ((unsigned int)((0x8C2A6700 + 96)) < (unsigned int)v0_2) break; *(unsigned int *)v0_3 = t10; v0_3 = (v0_3 + 4); }
    v0_2 = 0x8C2A6760;
    v0_3 = (0x158 + ((int)stk + 4));
    for (;;) { t14 = *(int *)v0_2; v0_2 = (v0_2 + 4); if ((unsigned int)((0x8C2A6760 + 96)) < (unsigned int)v0_2) break; *(unsigned int *)v0_3 = t14; v0_3 = (v0_3 + 4); }
    *(unsigned int *)(((int)stk + 228)) = 0x1;
    *(unsigned int *)(((int)stk + 224)) = 0x1;
    *(unsigned int *)(((int)stk + 76)) = 0x0;
    *(unsigned int *)(((int)stk + 72)) = 0x0;
    *(unsigned int *)(((int)stk + 220)) = 0x0;
    *(unsigned int *)(((int)stk + 216)) = 0x0;
    *(float *)(((int)stk + 88)) = 0.0f;
    *(float *)(((int)stk + 84)) = 0.0f;
    *(float *)(((int)stk + 264)) = (FUN_8c274194(v0_0, (v0_0 + 0xC)));
    *(float *)(((int)stk + 336)) = (((((struct oC_float *)(v0_0))->v)) - (*(float *)((v0_0 + 0x0))));
    *(float *)(((int)stk + 340)) = (((((struct o10_float *)(v0_0))->v)) - ((((struct o4_float *)(v0_0))->v)));
    w0_0 = (((struct o8_float *)(v0_0))->v);
    w0_1 = (((struct o14_float *)(v0_0))->v);
    *(float *)(((int)stk + 344)) = (w0_1 - w0_0);
    w0_2 = *(float *)(((int)stk + 336));
    w0_3 = *(float *)(((int)stk + 340));
    w0_3 = (w0_3 * w0_3);
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_2 = w0_3;
    w0_2 = w0_2 + ((w0_1 - w0_0)) * ((w0_1 - w0_0));
    w0_0 = FUN_8c27d824(w0_2);
    *(float *)(((int)stk + 336)) = ((*(float *)(((int)stk + 336))) * (1.0f / w0_0));
    *(float *)(((int)stk + 340)) = ((*(float *)(((int)stk + 340))) * (1.0f / w0_0));
    *(float *)(((int)stk + 344)) = ((*(float *)(((int)stk + 344))) * (1.0f / w0_0));
    *(unsigned int *)(((int)stk + 12)) = (0x200 + ((int)stk + 4));
    v0_2 = (((0x1B8 + ((int)stk + 4)) + 0x48));
    v0_3 = (0x8C27D824);
    v0_3 = ((0x1B8 + ((int)stk + 4)));
    v0_4 = ((0x1B8 + ((int)stk + 4)));
    w0_4 = (w0_0);
    w0_0 = (1.0f);
    L_8C27147E:;
    if (((unsigned int)v0_3 >= (unsigned int)v0_2)) goto L_8C271486;
    v0_5 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (v0_5 + 0x10);
    v0_7 = *(int *)(((((v0_5 + 0x10) - 16) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 16)) = ((((v0_7 << 1) + v0_7) << 2) + v0_1);
    v0_8 = *(int *)((((v0_5 + 0x10) - 16) + 0x0));
    *(unsigned int *)(((int)stk + 8)) = ((((v0_8 << 1) + v0_8) << 2) + v0_1);
    v0_6 = *(int *)(((((v0_5 + 0x10) - 16) + 0x8) + 0x0));
    w0_1 = (((struct o4_float *)(((((v0_8 << 1) + v0_8) << 2) + v0_1)))->v);
    w0_2 = (((struct o8_float *)(((((v0_8 << 1) + v0_8) << 2) + v0_1)))->v);
    w0_3 = ((((((struct o4_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_1)))->v)) - w0_1) * (((((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_1)))->v)) - w0_2));
    w0_3 = -w0_3;
    w0_3 = w0_3;
    w0_3 = w0_3 + ((((((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_1)))->v)) - w0_1)) * ((((((struct o8_float *)((*(int *)(((int)stk + 16)))))->v)) - w0_2));
    *(float *)((v0_3 + 0x0)) = w0_3;
    v0_6 = *(int *)(((((v0_5 + 0x10) - 16) + 0x4) + 0x0));
    v0_7 = *(int *)((((v0_5 + 0x10) - 16) + 0x0));
    *(unsigned int *)(((int)stk + 8)) = ((((v0_7 << 1) + v0_7) << 2) + v0_1);
    w0_1 = (((struct o8_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_1)))->v);
    v0_7 = *(int *)(((((v0_5 + 0x10) - 16) + 0x8) + 0x0));
    w0_3 = (((struct o8_float *)((v0_1 + (((v0_6 << 1) + v0_6) << 2))))->v);
    *(unsigned int *)(((int)stk + 16)) = ((((v0_7 << 1) + v0_7) << 2) + v0_1);
    w0_2 = *(float *)(((*(int *)(((int)stk + 8))) + 0x0));
    w0_3 = ((w0_3 - w0_1) * ((*(float *)((((((v0_7 << 1) + v0_7) << 2) + v0_1) + 0x0))) - w0_2));
    w0_3 = -w0_3;
    w0_3 = w0_3;
    w0_3 = w0_3 + ((((((struct o8_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_1)))->v)) - w0_1)) * (((*(float *)(((v0_1 + (((v0_6 << 1) + v0_6) << 2)) + 0x0))) - w0_2));
    (((struct o4_float *)(v0_3))->v) = w0_3;
    v0_7 = *(int *)(((((v0_5 + 0x10) - 16) + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 16)) = ((((v0_7 << 1) + v0_7) << 2) + v0_1);
    v0_6 = *(int *)((((v0_5 + 0x10) - 16) + 0x0));
    w0_2 = *(float *)((((((v0_7 << 1) + v0_7) << 2) + v0_1) + 0x0));
    v0_5 = *(int *)(((((v0_5 + 0x10) - 16) + 0x8) + 0x0));
    w0_1 = *(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_1) + 0x0));
    *(unsigned int *)(((int)stk + 8)) = ((((v0_5 << 1) + v0_5) << 2) + v0_1);
    w0_3 = (((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_1)))->v);
    w0_2 = ((w0_2 - w0_1) * (((((struct o4_float *)(((((v0_5 << 1) + v0_5) << 2) + v0_1)))->v)) - w0_3));
    w0_2 = -w0_2;
    w0_2 = w0_2;
    w0_2 = w0_2 + (((*(float *)(((*(int *)(((int)stk + 8))) + 0x0))) - w0_1)) * ((((((struct o4_float *)((*(int *)(((int)stk + 16)))))->v)) - w0_3));
    (((struct o8_float *)(v0_3))->v) = w0_2;
    w0_2 = *(float *)((v0_3 + 0x0));
    w0_3 = (((struct o4_float *)(v0_3))->v);
    w0_1 = (((struct o8_float *)(v0_3))->v);
    w0_3 = (w0_3 * w0_3);
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_2 = w0_3;
    w0_2 = w0_2 + w0_1 * w0_1;
    w0_1 = FUN_8c27d824(w0_2);
    *(float *)((v0_3 + 0x0)) = ((*(float *)((v0_3 + 0x0))) * (w0_0 / w0_1));
    (((struct o4_float *)(v0_3))->v) = (((((struct o4_float *)(v0_3))->v)) * (w0_0 / w0_1));
    (((struct o8_float *)(v0_3))->v) = (((((struct o8_float *)(v0_3))->v)) * (w0_0 / w0_1));
    v0_3 = ((v0_3 + 0xC));
    w0_4 = (w0_1);
    goto L_8C27147E;
    L_8C271486:;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    *(unsigned int *)(((int)stk + 212)) = (0x118 + ((int)stk + 4));
    *(unsigned int *)(((int)stk + 260)) = (0x108 + ((int)stk + 4));
    v0_2 = ((0x128 + ((int)stk + 4)));
    v0_5 = ((0x134 + ((int)stk + 4)));
    v0_3 = ((0x140 + ((int)stk + 4)));
    w0_1 = (0.0250000004f);
    L_8C271EDE:;
    if (((int)(*(int *)(((int)stk + 12))) >= (int)0x6)) goto L_8C271EEA;
    *(unsigned int *)(((int)stk + 80)) = 0x1;
    *(unsigned int *)(((int)stk + 68)) = 0x0;
    *(unsigned int *)(((int)stk + 64)) = 0x0;
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    v0_7 = *(int *)(((int)stk + 12));
    v0_6 = *(int *)(((int)stk + 12));
    w0_2 = ((*(float *)(((int)stk + 340))) * ((((struct o4_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_4)))->v)));
    w0_2 = w0_2 + (*(float *)((((((v0_7 << 1) + v0_7) << 2) + v0_4) + 0x0))) * (*(float *)(((int)stk + 336)));
    w0_2 = w0_2;
    w0_2 = w0_2 + ((((struct o8_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_4)))->v)) * (*(float *)(((int)stk + 344)));
    v0_7 = _builtin_fabsf(w0_2) > w0_1;
    *(unsigned int *)(((int)stk + 28)) = ((v0_6 << 2) << 2);
    if (!(v0_7)) goto L_8C271B76;
    v0_7 = *(int *)(((int)stk + 12));
    v0_6 = *(int *)((((*(int *)(((int)stk + 28))) + (0x200 + ((int)stk + 4))) + 0x0));
    w0_5 = *(float *)((((((v0_7 << 1) + v0_7) << 2) + v0_4) + 0x0));
    w0_6 = (((struct o4_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_4)))->v);
    w0_3 = (((struct o8_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_4)))->v);
    w0_7 = (w0_6 * ((((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_1)))->v)));
    w0_4 = *(float *)((v0_0 + 0x0));
    w0_8 = (w0_3 * ((((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_1)))->v)));
    w0_9 = (w0_6 * ((((struct o4_float *)(v0_0))->v)));
    w0_9 = w0_9 + w0_5 * w0_4;
    w0_2 = *(float *)(((int)stk + 336));
    w0_9 = w0_9;
    w0_9 = w0_9 + w0_3 * ((((struct o8_float *)(v0_0))->v));
    w0_6 = (w0_6 * (*(float *)(((int)stk + 340))));
    w0_6 = w0_6 + w0_5 * w0_2;
    w0_5 = (w0_9 + ((((-(w0_5 * (*(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_1) + 0x0)))))) - w0_7) - w0_8));
    w0_5 = -w0_5;
    w0_6 = w0_6;
    w0_6 = w0_6 + w0_3 * (*(float *)(((int)stk + 344)));
    w0_3 = w0_4;
    w0_3 = w0_3 + ((w0_5 / w0_6)) * w0_2;
    *(float *)((v0_3 + 0x0)) = w0_3;
    w0_2 = ((((struct o4_float *)(v0_0))->v));
    w0_2 = w0_2 + ((w0_5 / w0_6)) * (*(float *)(((int)stk + 340)));
    (((struct o4_float *)(v0_3))->v) = w0_2;
    w0_2 = ((((struct o8_float *)(v0_0))->v));
    w0_2 = w0_2 + ((w0_5 / w0_6)) * (*(float *)(((int)stk + 344)));
    (((struct o8_float *)(v0_3))->v) = w0_2;
    w0_2 = *(float *)((v0_0 + 0x0));
    w0_3 = *(float *)((v0_3 + 0x0));
    w0_4 = (((struct o4_float *)(v0_0))->v);
    w0_5 = (((struct o4_float *)(v0_3))->v);
    *(float *)(((int)stk + 248)) = (w0_5 - w0_4);
    w0_4 = ((w0_5 - w0_4) * (w0_5 - w0_4));
    w0_4 = w0_4 + ((w0_3 - w0_2)) * ((w0_3 - w0_2));
    w0_2 = (((struct o8_float *)(v0_3))->v);
    w0_3 = (((struct o8_float *)(v0_0))->v);
    w0_4 = w0_4;
    w0_4 = w0_4 + ((w0_2 - w0_3)) * ((w0_2 - w0_3));
    w0_3 = FUN_8c27d824(w0_4);
    w0_5 = *(float *)((v0_3 + 0x0));
    w0_6 = (((struct oC_float *)(v0_0))->v);
    *(float *)(((int)stk + 252)) = (w0_5 - w0_6);
    *(float *)(((int)stk + 0)) = (w0_5 - w0_6);
    w0_7 = (((struct o10_float *)(v0_0))->v);
    w0_8 = (((struct o4_float *)(v0_3))->v);
    *(float *)(((int)stk + 256)) = (w0_8 - w0_7);
    w0_2 = (((struct o14_float *)(v0_0))->v);
    w0_4 = (((struct o8_float *)(v0_3))->v);
    w0_7 = ((w0_8 - w0_7) * (w0_8 - w0_7));
    w0_7 = w0_7 + ((w0_5 - w0_6)) * ((w0_5 - w0_6));
    w0_5 = w0_7;
    w0_5 = w0_5 + ((w0_4 - w0_2)) * ((w0_4 - w0_2));
    w0_2 = FUN_8c27d824(w0_5);
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 260)));
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 28))) + (0x200 + ((int)stk + 4)));
    *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 28))) + (0x158 + ((int)stk + 4)));
    *(float *)(((int)stk + 208)) = ((w0_3 - (*(float *)(((int)stk + 264)))) + w0_2);
    w0_4 = (w0_2);
    w0_2 = (w0_2);
    w0_3 = (w0_3);
    goto L_8C271B40;
    L_8C271B76:;
    v0_6 = *(int *)(((int)stk + 12));
    v0_7 = *(int *)((((*(int *)(((int)stk + 28))) + (0x200 + ((int)stk + 4))) + 0x0));
    w0_9 = *(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_4) + 0x0));
    w0_6 = (((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_4)))->v);
    w0_7 = (((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_4)))->v);
    w0_2 = (-(w0_9 * (*(float *)((((((v0_7 << 1) + v0_7) << 2) + v0_1) + 0x0)))));
    w0_3 = (w0_6 * ((((struct o4_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_1)))->v)));
    w0_8 = *(float *)((v0_0 + 0x0));
    w0_4 = (w0_7 * ((((struct o8_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_1)))->v)));
    w0_5 = (w0_6 * ((((struct o4_float *)(v0_0))->v)));
    w0_5 = w0_5 + w0_9 * w0_8;
    w0_5 = w0_5;
    w0_5 = w0_5 + w0_7 * ((((struct o8_float *)(v0_0))->v));
    w0_6 = (w0_6 * w0_6);
    w0_6 = w0_6 + w0_9 * w0_9;
    w0_6 = w0_6;
    w0_6 = w0_6 + w0_7 * w0_7;
    w0_7 = (w0_5 + ((w0_2 - w0_3) - w0_4));
    w0_7 = -w0_7;
    w0_8 = w0_8;
    w0_8 = w0_8 + w0_9 * ((w0_7 / w0_6));
    *(float *)(((int)stk + 324)) = w0_8;
    w0_9 = ((((struct o4_float *)(v0_0))->v));
    w0_9 = w0_9 + ((w0_7 / w0_6)) * ((((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_4)))->v));
    *(float *)(((int)stk + 328)) = w0_9;
    w0_9 = ((((struct o8_float *)(v0_0))->v));
    w0_9 = w0_9 + ((w0_7 / w0_6)) * ((((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_4)))->v));
    v0_6 = (((((v0_6 << 1) + v0_6) << 2) + v0_4));
    v0_7 = (((((v0_7 << 1) + v0_7) << 2) + v0_1));
    w0_10 = (w0_9);
    w0_9 = ((w0_7 / w0_6));
    w0_6 = ((w0_7 / w0_6));
    w0_7 = (w0_8);
    w0_2 = ((w0_5 + ((w0_2 - w0_3) - w0_4)));
    *(float *)(((int)stk + 332)) = w0_10;
    w0_2 = ((((struct oC_float *)(v0_0))->v));
    w0_2 = w0_2 + w0_6 * (*(float *)((v0_6 + 0x0)));
    *(float *)(((int)stk + 312)) = w0_2;
    w0_2 = ((((struct o10_float *)(v0_0))->v));
    w0_2 = w0_2 + w0_6 * ((((struct o4_float *)(v0_6))->v));
    *(float *)(((int)stk + 316)) = w0_2;
    w0_2 = ((((struct o14_float *)(v0_0))->v));
    w0_2 = w0_2 + w0_6 * ((((struct o8_float *)(v0_6))->v));
    *(float *)(((int)stk + 320)) = w0_2;
    *(float *)(((int)stk + 300)) = ((*(float *)(((int)stk + 324))) - (*(float *)((v0_0 + 0x0))));
    *(float *)(((int)stk + 304)) = ((*(float *)(((int)stk + 328))) - ((((struct o4_float *)(v0_0))->v)));
    w0_2 = (((struct o8_float *)(v0_0))->v);
    w0_3 = *(float *)(((int)stk + 332));
    *(float *)(((int)stk + 308)) = (w0_3 - w0_2);
    w0_4 = *(float *)(((int)stk + 300));
    w0_5 = *(float *)(((int)stk + 304));
    *(float *)(((int)stk + 232)) = (w0_3 - w0_2);
    w0_5 = (w0_5 * w0_5);
    w0_5 = w0_5 + w0_4 * w0_4;
    w0_4 = w0_5;
    w0_4 = w0_4 + ((w0_3 - w0_2)) * ((w0_3 - w0_2));
    w0_2 = FUN_8c27d824(w0_4);
    *(float *)(((int)stk + 300)) = ((*(float *)(((int)stk + 300))) * (w0_0 / w0_2));
    *(float *)(((int)stk + 304)) = ((*(float *)(((int)stk + 304))) * (w0_0 / w0_2));
    *(float *)(((int)stk + 308)) = ((*(float *)(((int)stk + 308))) * (w0_0 / w0_2));
    *(float *)(((int)stk + 288)) = ((*(float *)(((int)stk + 312))) - ((((struct oC_float *)(v0_0))->v)));
    *(float *)(((int)stk + 292)) = ((*(float *)(((int)stk + 316))) - ((((struct o10_float *)(v0_0))->v)));
    *(float *)(((int)stk + 296)) = ((*(float *)(((int)stk + 320))) - ((((struct o14_float *)(v0_0))->v)));
    w0_3 = *(float *)(((int)stk + 288));
    *(float *)(((int)stk + 236)) = w0_3;
    w0_4 = *(float *)(((int)stk + 292));
    w0_2 = *(float *)(((int)stk + 296));
    w0_4 = (w0_4 * w0_4);
    w0_4 = w0_4 + w0_3 * w0_3;
    w0_3 = w0_4;
    w0_3 = w0_3 + w0_2 * w0_2;
    w0_2 = FUN_8c27d824(w0_3);
    *(float *)(((int)stk + 288)) = ((*(float *)(((int)stk + 288))) * (w0_0 / w0_2));
    *(float *)(((int)stk + 292)) = ((*(float *)(((int)stk + 292))) * (w0_0 / w0_2));
    *(float *)(((int)stk + 296)) = ((*(float *)(((int)stk + 296))) * (w0_0 / w0_2));
    v0_6 = *(int *)(((int)stk + 12));
    w0_4 = (w0_2);
    if ((_builtin_fabsf(((*(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_4) + 0x0))) - (*(float *)(((int)stk + 300))))) > w0_1)) goto L_8C271DA8;
    v0_6 = *(int *)(((int)stk + 12));
    if ((_builtin_fabsf((((((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_4)))->v)) - (*(float *)(((int)stk + 304))))) > w0_1)) goto L_8C271DA8;
    v0_6 = *(int *)(((int)stk + 12));
    if ((_builtin_fabsf((((((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_4)))->v)) - (*(float *)(((int)stk + 308))))) > w0_1)) goto L_8C271DA8;
    (((struct oE0_uint *)(((int)stk + 4)))->v) = ((*(int *)(((int)stk + 228))) & 0x1);
    *(unsigned int *)(((int)stk + 220)) = ((*(int *)(((int)stk + 220))) + 0x1);
    L_8C271E00:;
    v0_6 = *(int *)(((int)stk + 12));
    if ((_builtin_fabsf(((*(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_4) + 0x0))) - (*(float *)(((int)stk + 288))))) > w0_1)) goto L_8C271E7E;
    v0_6 = *(int *)(((int)stk + 12));
    if ((_builtin_fabsf((((((struct o4_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_4)))->v)) - (*(float *)(((int)stk + 292))))) > w0_1)) goto L_8C271E7E;
    v0_6 = *(int *)(((int)stk + 12));
    if ((_builtin_fabsf((((((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_4)))->v)) - (*(float *)(((int)stk + 296))))) > w0_1)) goto L_8C271E7E;
    (((struct oDC_uint *)(((int)stk + 4)))->v) = ((*(int *)(((int)stk + 224))) & 0x1);
    *(unsigned int *)(((int)stk + 216)) = ((*(int *)(((int)stk + 216))) + 0x1);
    L_8C271ED8:;
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) + 0x1);
    goto L_8C271EDE;
    L_8C271E7E:;
    *(unsigned int *)(((int)stk + 224)) = 0x0;
    w0_2 = *(float *)(((int)stk + 312));
    w0_3 = (((struct oC_float *)(v0_0))->v);
    *(float *)(((int)stk + 244)) = (w0_3 - w0_2);
    w0_4 = *(float *)(((int)stk + 316));
    w0_5 = (((struct o10_float *)(v0_0))->v);
    w0_4 = ((w0_5 - w0_4) * (w0_5 - w0_4));
    w0_4 = w0_4 + ((w0_3 - w0_2)) * ((w0_3 - w0_2));
    w0_2 = *(float *)(((int)stk + 320));
    w0_3 = (((struct o14_float *)(v0_0))->v);
    w0_4 = w0_4;
    w0_4 = w0_4 + ((w0_3 - w0_2)) * ((w0_3 - w0_2));
    w0_2 = FUN_8c27d824(w0_4);
    w0_4 = (w0_2);
    w0_4 = (w0_2);
    if ((w0_2 > ((((struct o18_float *)(v0_0))->v)))) goto L_8C271ECE;
    *(unsigned int *)(((int)stk + 72)) = ((*(int *)(((int)stk + 72))) + 0x1);
    L_8C271ECE:;
    *(float *)(((int)stk + 84)) = ((*(float *)(((int)stk + 84))) + w0_4);
    goto L_8C271ED8;
    L_8C271DA8:;
    *(unsigned int *)(((int)stk + 228)) = 0x0;
    w0_2 = *(float *)((v0_0 + 0x0));
    w0_3 = *(float *)(((int)stk + 324));
    *(float *)(((int)stk + 240)) = (w0_2 - w0_3);
    w0_4 = *(float *)(((int)stk + 328));
    w0_5 = (((struct o4_float *)(v0_0))->v);
    w0_4 = ((w0_5 - w0_4) * (w0_5 - w0_4));
    w0_4 = w0_4 + ((w0_2 - w0_3)) * ((w0_2 - w0_3));
    w0_2 = *(float *)(((int)stk + 332));
    w0_3 = (((struct o8_float *)(v0_0))->v);
    w0_4 = w0_4;
    w0_4 = w0_4 + ((w0_3 - w0_2)) * ((w0_3 - w0_2));
    w0_2 = FUN_8c27d824(w0_4);
    w0_4 = (w0_2);
    w0_4 = (w0_2);
    if ((w0_2 > ((((struct o18_float *)(v0_0))->v)))) goto L_8C271DF6;
    *(unsigned int *)(((int)stk + 76)) = ((*(int *)(((int)stk + 76))) + 0x1);
    L_8C271DF6:;
    *(float *)(((int)stk + 88)) = ((*(float *)(((int)stk + 88))) + w0_4);
    goto L_8C271E00;
    L_8C271B40:;
    if (((unsigned int)(*(int *)(((int)stk + 16))) >= (unsigned int)(*(int *)(((int)stk + 212))))) goto L_8C271B4E;
    { struct mv5 { int w[5]; }; *(struct mv5 *)((0x108 + ((int)stk + 4))) = *(struct mv5 *)(0x8C2A67C0); }
    v0_6 = *(int *)(((*(int *)(((int)stk + 16))) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = v0_6;
    v0_8 = *(int *)(((*(int *)(((int)stk + 16))) + 0x4));
    *(unsigned int *)(((int)stk + 60)) = (v0_6 << 2);
    v0_7 = *(int *)(((int)stk + 8));
    v0_10 = *(int *)((((v0_6 << 2) + v0_7) + 0x0));
    *(unsigned int *)(((int)stk + 56)) = (v0_8 << 2);
    v0_9 = *(int *)(((int)stk + 8));
    v0_11 = *(int *)((((v0_8 << 2) + v0_9) + 0x0));
    *(float *)(((int)stk + 288)) = ((*(float *)((((((v0_10 << 1) + v0_10) << 2) + v0_1) + 0x0))) - (*(float *)((((((v0_11 << 1) + v0_11) << 2) + v0_1) + 0x0))));
    v0_10 = *(int *)((((v0_6 << 2) + v0_7) + 0x0));
    v0_11 = *(int *)((((v0_8 << 2) + v0_9) + 0x0));
    *(float *)(((int)stk + 292)) = (((((struct o4_float *)(((((v0_10 << 1) + v0_10) << 2) + v0_1)))->v)) - ((((struct o4_float *)(((((v0_11 << 1) + v0_11) << 2) + v0_1)))->v)));
    v0_10 = *(int *)((((v0_6 << 2) + v0_7) + 0x0));
    v0_8 = *(int *)((((v0_8 << 2) + v0_9) + 0x0));
    *(float *)(((int)stk + 296)) = (((((struct o8_float *)(((((v0_10 << 1) + v0_10) << 2) + v0_1)))->v)) - ((((struct o8_float *)(((((v0_8 << 1) + v0_8) << 2) + v0_1)))->v)));
    v0_8 = *(int *)((((v0_6 << 2) + v0_7) + 0x0));
    w0_5 = *(float *)(((int)stk + 288));
    w0_6 = *(float *)(((int)stk + 292));
    w0_7 = *(float *)((((((v0_8 << 1) + v0_8) << 2) + v0_1) + 0x0));
    w0_8 = *(float *)(((int)stk + 296));
    w0_4 = (w0_6 * (((((struct o4_float *)(v0_3))->v)) - ((((struct o4_float *)(((((v0_8 << 1) + v0_8) << 2) + v0_1)))->v))));
    w0_4 = w0_4 + w0_5 * (((*(float *)((v0_3 + 0x0))) - w0_7));
    w0_4 = w0_4;
    w0_4 = w0_4 + w0_8 * ((((((struct o8_float *)(v0_3))->v)) - ((((struct o8_float *)(((((v0_8 << 1) + v0_8) << 2) + v0_1)))->v))));
    w0_6 = (w0_6 * w0_6);
    w0_6 = w0_6 + w0_5 * w0_5;
    w0_6 = w0_6;
    w0_6 = w0_6 + w0_8 * w0_8;
    w0_7 = w0_7;
    w0_7 = w0_7 + w0_5 * ((w0_4 / w0_6));
    *(float *)((v0_5 + 0x0)) = w0_7;
    v0_8 = *(int *)((((v0_6 << 2) + v0_7) + 0x0));
    w0_5 = ((((struct o4_float *)(((((v0_8 << 1) + v0_8) << 2) + v0_1)))->v));
    w0_5 = w0_5 + ((w0_4 / w0_6)) * (*(float *)(((int)stk + 292)));
    (((struct o4_float *)(v0_5))->v) = w0_5;
    v0_6 = *(int *)((((v0_6 << 2) + v0_7) + 0x0));
    w0_5 = ((((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_1)))->v));
    w0_5 = w0_5 + ((w0_4 / w0_6)) * (*(float *)(((int)stk + 296)));
    (((struct o8_float *)(v0_5))->v) = w0_5;
    *(float *)((v0_2 + 0x0)) = ((*(float *)((v0_5 + 0x0))) - (*(float *)((v0_3 + 0x0))));
    (((struct o4_float *)(v0_2))->v) = (((((struct o4_float *)(v0_5))->v)) - ((((struct o4_float *)(v0_3))->v)));
    (((struct o8_float *)(v0_2))->v) = (((((struct o8_float *)(v0_5))->v)) - ((((struct o8_float *)(v0_3))->v)));
    w0_5 = *(float *)((v0_2 + 0x0));
    *(float *)(((int)stk + 128)) = w0_5;
    w0_6 = (((struct o4_float *)(v0_2))->v);
    *(float *)(((int)stk + 148)) = w0_6;
    w0_4 = (((struct o8_float *)(v0_2))->v);
    w0_6 = (w0_6 * w0_6);
    w0_6 = w0_6 + w0_5 * (*(float *)(((int)stk + 128)));
    *(float *)(((int)stk + 140)) = w0_4;
    w0_5 = w0_6;
    w0_5 = w0_5 + w0_4 * w0_4;
    w0_4 = FUN_8c27d824(w0_5);
    *(float *)((v0_2 + 0x0)) = ((*(float *)((v0_2 + 0x0))) * (w0_0 / w0_4));
    (((struct o4_float *)(v0_2))->v) = (((((struct o4_float *)(v0_2))->v)) * (w0_0 / w0_4));
    (((struct o8_float *)(v0_2))->v) = (((((struct o8_float *)(v0_2))->v)) * (w0_0 / w0_4));
    v0_6 = *(int *)((((*(int *)(((int)stk + 4))) << 2) + (*(int *)(((int)stk + 20)))));
    v0_7 = *(int *)((((*(int *)(((int)stk + 4))) << 2) + (*(int *)(((int)stk + 20)))));
    w0_5 = (((struct o4_float *)(v0_2))->v);
    w0_6 = (((struct o4_float *)(((((v0_7 << 1) + v0_7) << 2) + v0_4)))->v);
    w0_4 = (w0_4);
    w0_4 = (_builtin_fabsf(((*(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_4) + 0x0))) - (*(float *)((v0_2 + 0x0))))));
    w0_9 = (_builtin_fabsf((w0_6 - w0_5)));
    v0_6 = *(int *)((((*(int *)(((int)stk + 4))) << 2) + (*(int *)(((int)stk + 20)))));
    w0_5 = *(float *)(((int)stk + 208));
    w0_6 = (_builtin_fabsf((((((struct o8_float *)(((((v0_6 << 1) + v0_6) << 2) + v0_4)))->v)) - ((((struct o8_float *)(v0_2))->v)))));
    w0_7 = (_builtin_fabsf(w0_5));
    if ((w0_4 > w0_1)) goto L_8C271880;
    if ((w0_9 > w0_1)) goto L_8C271880;
    if ((w0_6 > w0_1)) goto L_8C271880;
    v0_6 = (0x18);
    if ((!(w0_3 > ((((struct o18_float *)(v0_0))->v))))) goto L_8C27186A;
    if ((!(w0_2 > (*(float *)((v0_0 + v0_6)))))) goto L_8C27186A;
    if ((w0_7 > w0_1)) goto L_8C271880;
    L_8C27186A:;
    (((struct o4C_uint *)(((int)stk + 4)))->v) = ((*(int *)(((int)stk + 80))) & 0x1);
    *(unsigned int *)(((int)stk + 32)) = ((*(int *)(((int)stk + 32))) + 0x1);
    L_8C271B3A:;
    *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + 0x4);
    goto L_8C271B40;
    L_8C271880:;
    *(unsigned int *)(((int)stk + 80)) = 0x0;
    v0_6 = *(int *)(((int)stk + 8));
    v0_7 = *(int *)(((int)stk + 60));
    *(unsigned int *)(((int)stk + 200)) = (v0_6 + v0_7);
    v0_6 = *(int *)(((v0_6 + v0_7) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((((v0_6 << 1) + v0_6) << 2) + v0_1);
    w0_5 = *(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_1) + 0x0));
    w0_6 = *(float *)((v0_5 + 0x0));
    *(float *)(((int)stk + 156)) = (w0_5 - w0_6);
    *(float *)(((int)stk + 0)) = (w0_5 - w0_6);
    w0_7 = (((struct o4_float *)(v0_5))->v);
    w0_8 = (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v);
    *(float *)(((int)stk + 92)) = (w0_8 - w0_7);
    w0_4 = (((struct o8_float *)(v0_5))->v);
    w0_7 = ((w0_8 - w0_7) * (w0_8 - w0_7));
    w0_7 = w0_7 + ((w0_5 - w0_6)) * ((w0_5 - w0_6));
    w0_5 = (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v);
    w0_6 = w0_7;
    w0_6 = w0_6 + ((w0_5 - w0_4)) * ((w0_5 - w0_4));
    *(float *)(((int)stk + 96)) = (w0_5 - w0_4);
    *(float *)(((int)stk + 204)) = (FUN_8c27d824(w0_6));
    v0_6 = *(int *)(((int)stk + 56));
    v0_7 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 196)) = (v0_6 + v0_7);
    v0_6 = *(int *)(((v0_6 + v0_7) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((((v0_6 << 1) + v0_6) << 2) + v0_1);
    w0_4 = *(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_1) + 0x0));
    w0_5 = *(float *)((v0_5 + 0x0));
    *(float *)(((int)stk + 160)) = (w0_4 - w0_5);
    *(float *)(((int)stk + 0)) = (w0_4 - w0_5);
    w0_6 = (((struct o4_float *)(v0_5))->v);
    w0_7 = (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v);
    *(float *)(((int)stk + 164)) = (w0_7 - w0_6);
    w0_6 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_6 = w0_6 + ((w0_4 - w0_5)) * ((w0_4 - w0_5));
    w0_4 = (((struct o8_float *)(v0_5))->v);
    w0_5 = (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v);
    w0_6 = w0_6;
    w0_6 = w0_6 + ((w0_5 - w0_4)) * ((w0_5 - w0_4));
    *(float *)(((int)stk + 168)) = (w0_5 - w0_4);
    *(float *)(((int)stk + 192)) = (FUN_8c27d824(w0_6));
    *(unsigned int *)(((int)stk + 172)) = v0_1;
    v0_6 = *(int *)(((*(int *)(((int)stk + 200))) + 0x0));
    *(unsigned int *)(((int)stk + 40)) = (v0_1 + (((v0_6 << 1) + v0_6) << 2));
    v0_7 = *(int *)(((*(int *)(((int)stk + 196))) + 0x0));
    v0_8 = *(int *)(((int)stk + 172));
    *(unsigned int *)(((int)stk + 4)) = ((((v0_7 << 1) + v0_7) << 2) + v0_8);
    w0_4 = *(float *)((((((v0_7 << 1) + v0_7) << 2) + v0_8) + 0x0));
    w0_5 = *(float *)(((v0_1 + (((v0_6 << 1) + v0_6) << 2)) + 0x0));
    *(float *)(((int)stk + 176)) = (w0_5 - w0_4);
    *(float *)(((int)stk + 0)) = (w0_5 - w0_4);
    w0_6 = (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v);
    w0_7 = (((struct o4_float *)((*(int *)(((int)stk + 40)))))->v);
    *(float *)(((int)stk + 184)) = (w0_7 - w0_6);
    w0_6 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_6 = w0_6 + ((w0_5 - w0_4)) * ((w0_5 - w0_4));
    w0_4 = (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v);
    w0_5 = (((struct o8_float *)((*(int *)(((int)stk + 40)))))->v);
    w0_6 = w0_6;
    w0_6 = w0_6 + ((w0_5 - w0_4)) * ((w0_5 - w0_4));
    *(float *)(((int)stk + 188)) = (w0_5 - w0_4);
    *(float *)(((int)stk + 180)) = (FUN_8c27d824(w0_6));
    if ((!(w0_2 > w0_3))) goto L_8C2719C4;
    w0_10 = (w0_3);
    L_8C2719C6:;
    *(float *)(((int)stk + 36)) = w0_10;
    w0_4 = (((struct o18_float *)(v0_0))->v);
    *(float *)(((int)stk + 100)) = w0_4;
    w0_5 = *(float *)(((int)stk + 36));
    w0_5 = (w0_5 * w0_5);
    *(float *)(((int)stk + 24)) = (FUN_8c27d824((((w0_4 * w0_4)) - w0_5)));
    *(float *)(((int)stk + 48)) = (*(float *)((v0_3 + 0x0)));
    *(float *)(((int)stk + 44)) = ((((struct o4_float *)(v0_3))->v));
    *(float *)(((int)stk + 52)) = ((((struct o8_float *)(v0_3))->v));
    if (((((*(float *)(((int)stk + 204))) + (*(float *)(((int)stk + 192)))) + -0.0250000004f) > ((*(float *)(((int)stk + 180))) + w0_1))) goto L_8C271A7C;
    w0_5 = *(float *)((v0_5 + 0x0));
    w0_6 = *(float *)(((int)stk + 48));
    *(float *)(((int)stk + 136)) = (w0_6 - w0_5);
    *(float *)(((int)stk + 0)) = (w0_6 - w0_5);
    w0_7 = (((struct o4_float *)(v0_5))->v);
    w0_8 = *(float *)(((int)stk + 44));
    *(float *)(((int)stk + 144)) = (w0_8 - w0_7);
    w0_4 = (((struct o8_float *)(v0_5))->v);
    w0_7 = ((w0_8 - w0_7) * (w0_8 - w0_7));
    w0_7 = w0_7 + ((w0_6 - w0_5)) * ((w0_6 - w0_5));
    w0_5 = *(float *)(((int)stk + 52));
    w0_6 = w0_7;
    w0_6 = w0_6 + ((w0_5 - w0_4)) * ((w0_5 - w0_4));
    *(float *)(((int)stk + 152)) = (w0_5 - w0_4);
    w0_5 = FUN_8c27d824(w0_6);
    w0_4 = (w0_5);
    if ((!((*(float *)(((int)stk + 24))) > w0_5))) goto L_8C271B3A;
    *(unsigned int *)(((int)stk + 68)) = ((*(int *)(((int)stk + 68))) + 0x1);
    goto L_8C271B3A;
    L_8C271A7C:;
    v0_6 = *(int *)(((*(int *)(((int)stk + 60))) + (*(int *)(((int)stk + 8)))));
    *(unsigned int *)(((int)stk + 4)) = ((((v0_6 << 1) + v0_6) << 2) + v0_1);
    w0_4 = *(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_1) + 0x0));
    w0_5 = *(float *)(((int)stk + 48));
    *(float *)(((int)stk + 132)) = (w0_4 - w0_5);
    *(float *)(((int)stk + 0)) = (w0_4 - w0_5);
    w0_6 = *(float *)(((int)stk + 44));
    w0_7 = (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v);
    *(float *)(((int)stk + 124)) = (w0_7 - w0_6);
    w0_6 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_6 = w0_6 + ((w0_4 - w0_5)) * ((w0_4 - w0_5));
    w0_4 = *(float *)(((int)stk + 52));
    w0_5 = (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v);
    w0_6 = w0_6;
    w0_6 = w0_6 + ((w0_5 - w0_4)) * ((w0_5 - w0_4));
    *(float *)(((int)stk + 120)) = (w0_5 - w0_4);
    *(float *)(((int)stk + 104)) = (FUN_8c27d824(w0_6));
    v0_6 = *(int *)(((*(int *)(((int)stk + 8))) + (*(int *)(((int)stk + 56)))));
    *(unsigned int *)(((int)stk + 4)) = ((((v0_6 << 1) + v0_6) << 2) + v0_1);
    w0_4 = *(float *)((((((v0_6 << 1) + v0_6) << 2) + v0_1) + 0x0));
    w0_5 = *(float *)((v0_3 + 0x0));
    *(float *)(((int)stk + 116)) = (w0_4 - w0_5);
    *(float *)(((int)stk + 0)) = (w0_4 - w0_5);
    w0_6 = (((struct o4_float *)(v0_3))->v);
    w0_7 = (((struct o4_float *)((*(int *)(((int)stk + 4)))))->v);
    *(float *)(((int)stk + 112)) = (w0_7 - w0_6);
    w0_6 = ((w0_7 - w0_6) * (w0_7 - w0_6));
    w0_6 = w0_6 + ((w0_4 - w0_5)) * ((w0_4 - w0_5));
    w0_4 = (((struct o8_float *)((*(int *)(((int)stk + 4)))))->v);
    w0_5 = (((struct o8_float *)(v0_3))->v);
    w0_6 = w0_6;
    w0_6 = w0_6 + ((w0_4 - w0_5)) * ((w0_4 - w0_5));
    *(float *)(((int)stk + 108)) = (w0_4 - w0_5);
    w0_6 = FUN_8c27d824(w0_6);
    w0_5 = *(float *)(((int)stk + 24));
    w0_4 = (w0_6);
    w0_7 = (w0_5);
    w0_4 = (w0_6);
    if ((!((*(float *)(((int)stk + 104))) > w0_5))) goto L_8C271B34;
    if ((w0_4 > w0_7)) goto L_8C271B3A;
    L_8C271B34:;
    *(unsigned int *)(((int)stk + 64)) = ((*(int *)(((int)stk + 64))) + 0x1);
    goto L_8C271B3A;
    L_8C2719C4:;
    w0_10 = (w0_2);
    goto L_8C2719C6;
    L_8C271B4E:;
    if (!(((*(int *)(((int)stk + 80))) == 0))) goto L_8C271F6C;
    v0_6 = *(int *)(((int)stk + 32));
    v0_7 = (v0_6);
    if ((((*(int *)(((int)stk + 68))) + v0_6) != 4)) goto L_8C271B6A;
    goto L_8C271F6C;
    L_8C271F6C:;
    v0_6 = (0x1);
    goto L_8C271F72;
    L_8C271B6A:;
    if ((((*(int *)(((int)stk + 64))) + v0_7) != 4)) goto L_8C271B76;
    goto L_8C271F6C;
    L_8C271EEA:;
    if (((*(int *)(((int)stk + 228))) != 0)) goto L_8C271F16;
    if (((*(int *)(((int)stk + 224))) != 0)) goto L_8C271F16;
    if ((((*(int *)(((int)stk + 76))) + (*(int *)(((int)stk + 220)))) == 6)) goto L_8C271F16;
    if ((((*(int *)(((int)stk + 72))) + (*(int *)(((int)stk + 216)))) != 6)) goto L_8C271F70;
    L_8C271F16:;
    if (((*(int *)(((int)stk + 76))) != 2)) goto L_8C271F38;
    w0_1 = *(float *)(((int)stk + 88));
    w0_0 = (((struct o18_float *)(v0_0))->v);
    w0_2 = (w0_0 * w0_0);
    w0_0 = ((w0_2 * (1.0f + 1.0f)));
    if (((w0_2 * (1.0f + 1.0f)) > (w0_1 * w0_1))) goto L_8C271F6C;
    L_8C271F38:;
    if (((*(int *)(((int)stk + 72))) != 2)) goto L_8C271F5A;
    w0_1 = *(float *)(((int)stk + 84));
    w0_0 = (((struct o18_float *)(v0_0))->v);
    w0_2 = (w0_0 * w0_0);
    w0_0 = ((w0_2 * (1.0f + 1.0f)));
    if (((w0_2 * (1.0f + 1.0f)) > (w0_1 * w0_1))) goto L_8C271F6C;
    L_8C271F5A:;
    v0_6 = (0x2);
    if (((int)(*(int *)(((int)stk + 76))) < (int)0x2)) goto L_8C271F6C;
    if (((int)(*(int *)(((int)stk + 72))) >= (int)v0_6)) goto L_8C271F70;
    goto L_8C271F6C;
}
