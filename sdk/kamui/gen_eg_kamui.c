/* Straight-line functions with calls and guards (batch gen_eg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10A8_int { char p[0x10A8]; int v; };
struct o10A8_uint { char p[0x10A8]; unsigned int v; };
struct o10AC_uint { char p[0x10AC]; unsigned int v; };
struct o10B4_int { char p[0x10B4]; int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10C4_int { char p[0x10C4]; int v; };
struct o10CC_int { char p[0x10CC]; int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o134_int { char p[0x134]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o170_int { char p[0x170]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o4C_float { char p[0x4C]; float v; };
struct o50_float { char p[0x50]; float v; };
struct o54_float { char p[0x54]; float v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o60_float { char p[0x60]; float v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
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
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_float { char p[0xF4]; float v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC4_uint { char p[0xFC4]; unsigned int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFC8_uint { char p[0xFC8]; unsigned int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c06b4e0(int);
int FUN_8c06e4b0(int);
float FUN_8c0b2f50(int, int);
int FUN_8c0b2f70(int, int, int);
int FUN_8c0b35d4(int, int);
extern int FUN_8c0b3fb4();
int FUN_8c0b4484(int, int, int, int);
int FUN_8c0b44d4(void);
int FUN_8c0c25c8(void);
int FUN_8c0c25e4(void);
int FUN_8c0c52f4(void);
int FUN_8c0c5318(void);
int FUN_8c0c79c4(void);
int FUN_8c0c79d8(void);
int FUN_8c0c967c(void);
int FUN_8c0c9690(void);
int FUN_8c0c9848(int);
int FUN_8c0c9e50(void);
int FUN_8c0c9e6c(void);
int FUN_8c0d9fec(void);
int FUN_8c0d9ff8(void);
int FUN_8c0df9e8(void);
int FUN_8c0df9f4(void);
int FUN_8c101e30(int, int, int);
int FUN_8c1045a0(int);
int FUN_8c1045f8(int);
float FUN_8c104fbc(int, int);
int FUN_8c1056c0(void);
int FUN_8c2235ea(int, int, int);
float FUN_8c273cc0(int, int, int, int, float);
int FUN_8c2767a8(void);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27d8f8(void);
int FUN_8c280c60(int);
int FUN_8c28a9e6(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int jtArcTan(float, float);
int jtCalcPoint(int, int);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int kmSetSystemConfiguration(int);
int kmiCreateRegionArray(int, int, int, int, int, int);
int kmytex_FBAllocEntry(void);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int kmytex_FBFreeEntry(int);
int mpdrv_init_globals(void);
int mpdrv_insertnop(int);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_end_ns(void);
int njCalcTexture(int);
int njDrawPolygon(int, int, int);
int njDrawTexture(int, int, int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njSetTexture(int);
int njUnitMatrix(int);
int njUnitVector(int);
int syFree(void);
int syMalloc(int, int, int, int, float);
int syTmrCountToMicro(int);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int kmiFBgetfreemem(int a4, int a5, int a6, int a7);
int FBCompQueue(int a4, int a5, int a6, int a7);
int FUN_8c27e33a(int a4, int a5, int a6, int a7, int a8);
int adxb_DecodeInfoAuSub(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
int FUN_8c01f620(int a4, int a5);
int FUN_8c0b3308(void);
int FUN_8c224dea(void);
int FUN_8c04cb88(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c06b218(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, float f4);
int FUN_8c09cea0(int a4, int a5, int a6);
int mpdrv_init_ex(int a4, int a5, int a6, int a7);
int mpdrv_setcmd_force(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0b7de8(int a4, int a5, int a6, int a7, int a8, float f4);

int kmiFBgetfreemem(int a4, int a5, int a6, int a7)
{
    int stk[8];
    register int t1;
    register int t7;
    register int t8;
    register int t34;
    register int t15;
    register int t16;
    register int t17;
    register int t28;
    register int t47;
    register int t36;
    register int t43;
    register int t50;
    register int t51;
    register int t52;
    register int t71;
    register int t72;
    register int t73;
    register int t102;
    register int t103;
    register int t105;
    register int t106;
    register int t128;
    register int t131;
    register int t31;
    register int t14;

    *(unsigned int *)(((int)stk + 28)) = 0x0;
    *(unsigned int *)(((int)stk + 16)) = 0x0;
    *(unsigned int *)(((int)stk + 24)) = 0x0;
    *(unsigned int *)(((int)stk + 20)) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned int *)(((int)stk + 12)) = 0x0;
    t1 = (((struct o8_int *)0x8C2AAA40)->v);
    if (t1 != 0) {
        for (;;) {
            if ((int)(*(int *)((t1 + 0x10))) > (int)(*(int *)(((int)stk + 4)))) {
                *(unsigned int *)(((int)stk + 4)) = (*(int *)((t1 + 0x10)));
            }
            t7 = *(int *)(((int)stk + 20));
            t8 = *(int *)((t1 + 0x10));
            *(unsigned int *)(((int)stk + 20)) = (t7 + t8);
            t1 = (*(int *)((t1 + 0x8)));
            if (t1 == 0) {
                break;
            }
        }
        t15 = (t7 + t8);
        t34 = t8;
    }
    t16 = (((struct o0_int *)0x8C2AAA40)->v);
    if (t16 != 0) {
        for (;;) {
            t17 = *(short *)((t16 + 0x0));
            t28 = (unsigned short)t17;
            if (((unsigned short)t17 & 0x4) == 0) {
                t15 = (*(int *)((t16 + 0x10)));
                t14 = (*(int *)(((int)stk + 4)));
                if ((int)t15 > (int)t14) {
                    *(unsigned int *)(((int)stk + 4)) = (*(int *)((t16 + 0x10)));
                }
                t15 = (*(int *)(((int)stk + 16)));
                t28 = *(int *)((t16 + 0x10));
                t15 = (t15 + t28);
                *(unsigned int *)(((int)stk + 16)) = t15;
            }
            t16 = (*(int *)((t16 + 0x8)));
            if (t16 == 0) {
                break;
            }
        }
        t31 = t14;
        t34 = t28;
    }
    *(unsigned int *)(((int)stk + 0)) = 0x8C2AAA54;
    t36 = (((struct o1C_int *)0x8C2AAA40)->v);
    t47 = t34;
    if (t36 != 0) {
        for (;;) {
            if ((int)(*(int *)((t36 + 0x10))) > (int)(*(int *)(((int)stk + 8)))) {
                *(unsigned int *)(((int)stk + 8)) = (*(int *)((t36 + 0x10)));
            }
            t43 = *(int *)((t36 + 0x10));
            *(unsigned int *)(((int)stk + 24)) = ((*(int *)(((int)stk + 24))) + t43);
            t36 = (*(int *)((t36 + 0x8)));
            if (t36 == 0) {
                break;
            }
        }
        t47 = t43;
    }
    t52 = *(int *)(((*(int *)(((int)stk + 0))) + 0x0));
    if (t52 != 0) {
        t50 = t31;
        t51 = t47;
        for (;;) {
            if (((unsigned short)(*(short *)((t52 + 0x0))) & 0x4) == 0) {
                t51 = (*(int *)((t52 + 0x10)));
                t50 = (*(int *)(((int)stk + 8)));
                if ((int)t51 > (int)t50) {
                    t51 = (*(int *)((t52 + 0x10)));
                    *(unsigned int *)(((int)stk + 8)) = t51;
                }
                t51 = (*(int *)((t52 + 0x10)));
                *(unsigned int *)(((int)stk + 28)) = ((*(int *)(((int)stk + 28))) + t51);
            }
            t52 = (*(int *)((t52 + 0x8)));
            if (t52 == 0) {
                break;
            }
        }
    }
    t72 = (((struct o28_int *)0x8C2AAA40)->v);
    if (t72 != 0) {
        t71 = 0x8C2AAA68;
        for (;;) {
            t73 = *(short *)((t72 + 0x0));
            t102 = 0x90;
            t103 = 0x10;
            if (((unsigned short)t73 & 0xF000) != 0x1000) {
                t102 = 0xA0;
                t103 = 0x10;
                if (((unsigned short)t73 & 0xF000) != 0x2000) {
                    t102 = 0xC0;
                    t103 = 0x10;
                    if (((unsigned short)t73 & 0xF000) != 0x3000) {
                        t102 = 0xE0;
                        t103 = 0x10;
                        if (((unsigned short)t73 & 0xF000) != 0x4000) {
                            t102 = 0x200;
                            t103 = 0x8;
                            if (((unsigned short)t73 & 0xF000) != 0x5000) {
                                t102 = 0x360;
                                t103 = 0x4;
                                if (((unsigned short)t73 & 0xF000) != 0x6000) {
                                    t102 = 0x800;
                                    t103 = 0x2;
                                    if (((unsigned short)t73 & 0xF000) != 0x7000) {
                                        t102 = 0xD60;
                                        t103 = 0x1;
                                        if (((unsigned short)t73 & 0xF000) != 0x8000) {
                                            t102 = 0x0;
                                            t103 = 0x0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            if ((int)t103 > 0) {
                t105 = (t72 + 0xC);
                t106 = 0xF000;
                for (;;) {
                    t71 = (*(int *)((t105 + 0x0)));
                    if (t71 == 0) {
                        t106 = (*(int *)(((int)stk + 12)));
                        t106 = (t106 + t102);
                        *(unsigned int *)(((int)stk + 12)) = t106;
                    }
                    t71 = (*(int *)(((int)stk + 0)));
                    t71 = (t71 + 0x1);
                    *(unsigned int *)(((int)stk + 0)) = t71;
                    t105 = (t105 + 0x4);
                    if ((int)t71 >= (int)t103) {
                        break;
                    }
                }
            }
            t72 = (*(int *)((t72 + 0x4)));
            if (t72 != 0) continue;
            break;
        }
    }
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)(((int)stk + 20))) + (*(int *)(((int)stk + 16))));
    *(unsigned int *)((a5 + 0x0)) = ((*(int *)(((int)stk + 24))) + (*(int *)(((int)stk + 28))));
    *(unsigned int *)((a6 + 0x0)) = (*(int *)(((int)stk + 12)));
    t128 = *(int *)(((int)stk + 8));
    t131 = t128;
    if ((int)(*(int *)(((int)stk + 4))) < (int)t128) {
    } else {
        t131 = (*(int *)(((int)stk + 4)));
    }
    *(unsigned int *)((a7 + 0x0)) = t131;
    return 0x0;
}

int FBCompQueue(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    int t6;
    register int t7;
    int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;

    t8 = *(int *)((a4 + 0x0));
    t9 = *(int *)((a6 + 0x0));
    t10 = 0x0;
    if (t8 != 0) {
        t11 = 0x0;
        if (t9 == 0) {
        } else {
            t12 = a5;
            t13 = a6;
            t14 = a7;
            t15 = t8;
            t8 = t9;
            for (;;) {
                t9 = *(short *)((t8 + 0x0));
                t16 = 0x1;
                if (((0x20 & (unsigned short)t9) == 0) && ((t0 = 0x40, (t0 & (unsigned short)t9) == 0) && (((0x2 & (unsigned short)t9) != 0) || ((t0 = 0x80, (t0 & (unsigned short)t9) == 0) && (((0x2 & (unsigned short)t9) != 0) || (t0 = 0x100, (t0 & (unsigned short)t9) == 0)))))) {
                    t16 = 0x0;
                }
                t9 = *(short *)((t8 + 0x0));
                t17 = 0x2;
                if (((0x200 & (unsigned short)t9) == 0) && ((t0 = 0x400, (t0 & (unsigned short)t9) == 0) && (((0x2 & (unsigned short)t9) != 0) || ((t0 = 0x800, (t0 & (unsigned short)t9) == 0) && (((0x2 & (unsigned short)t9) != 0) || (t0 = 0x1000, (t0 & (unsigned short)t9) == 0)))))) {
                    t17 = t16;
                }
                if (t17 == 0) {
                    if (t15 != 0) {
                        if ((int)(*(int *)((t15 + 0xC))) < (int)(*(int *)((t8 + 0xC)))) {
                            for (;;) {
                                t15 = (*(int *)((t15 + 0x8)));
                                if (t15 != 0) {
                                    if ((int)(*(int *)((t15 + 0xC))) >= (int)(*(int *)((t8 + 0xC)))) {
                                        break;
                                    }
                                    continue;
                                }
                                return 0x0;
                            }
                        }
                        if ((t15 != 0) && (t8 != 0)) {
                            if ((int)(*(int *)((t15 + 0xC))) > (int)(*(int *)((t8 + 0xC)))) {
                                for (;;) {
                                    t8 = (*(int *)((t8 + 0x8)));
                                    if (t8 != 0) {
                                        if ((int)(*(int *)((t15 + 0xC))) <= (int)(*(int *)((t8 + 0xC)))) {
                                            break;
                                        }
                                        continue;
                                    }
                                    return 0x0;
                                }
                            }
                            if (t8 != 0) {
                                if (t15 != 0) continue;
                                return 0x0;
                            }
                            return 0x0;
                        }
                        return 0x0;
                    }
                    return 0x0;
                }
                t0 = (*(int *)((t8 + 0xC)));
                if (((*(int *)((t15 + 0xC))) + (*(int *)((t15 + 0x10)))) != t0) {
                    t9 = t12;
                    t16 = t13;
                    t18 = t14;
                } else {
                    t19 = *(int *)((t15 + 0xC));
                    t20 = (t19 % 0x20);
                    if (t20 != 0) {
                        t19 = kmytex_FBAllocEntry();
                        if (t19 == 0) {
                            break;
                        }
                        *(unsigned int *)((t19 + 0xC)) = (*(int *)((t15 + 0xC)));
                        *(unsigned int *)((t15 + 0xC)) = (((*(int *)((t15 + 0xC))) + 0x1F) & 0xFFFFFFE0);
                        t0 = (*(int *)((t15 + 0xC)));
                        t0 = (t0 - (*(int *)((t19 + 0xC))));
                        *(unsigned int *)((t19 + 0x10)) = t0;
                        *(unsigned int *)((t15 + 0x10)) = ((*(int *)((t15 + 0x10))) - t0);
                        t13 = (*(int *)((t15 + 0x4)));
                        if (t13 == 0) {
                            t12 = a5;
                            t13 = t19;
                            kmytex_FBEnQueueTop(a4, t12, t13);
                        } else {
                            t12 = t19;
                            kmytex_FBEnQueueEntry(a5, t12, t13);
                        }
                    } else {
                        t19 = t13;
                        t20 = t14;
                    }
                    t12 = (*(int *)((t8 + 0xC)));
                    t13 = t19;
                    t14 = t20;
                    t13 = (*(int *)((t8 + 0x10)));
                    FUN_8c2235ea((*(int *)((t15 + 0xC))), t12, t13);
                    t13 = (*(int *)((t8 + 0xC)));
                    t19 = *(int *)((t15 + 0xC));
                    *(unsigned int *)((t8 + 0xC)) = t19;
                    t13 = (t13 - t19);
                    *(unsigned int *)((t15 + 0xC)) = ((*(int *)((t15 + 0xC))) + (*(int *)((t8 + 0x10))));
                    if (t17 == 1) {
                        *(unsigned int *)(((*(int *)((t8 + 0x14))) + 0x1C)) = (*(int *)((t8 + 0xC)));
                    } else {
                        t13 = ((unsigned int)t13 >> 2);
                        t0 = (*(int *)((t8 + 0x14)));
                        t14 = t13;
                        t14 = (t14 << 2);
                        t12 = 0x0;
                        *(unsigned int *)((t0 + 0x8)) = (*(int *)((t8 + 0xC)));
                        t17 = 0x0;
                        for (;;) {
                            if ((*(int *)(((((*(int *)((t8 + 0x14))) + 0xC) + t17) + 0x0))) != 0) {
                                t19 = *(int *)(((((*(int *)((t8 + 0x14))) + 0xC) + t12) + 0x0));
                                t0 = (*(int *)((t19 + 0x1C)));
                                t0 = (t0 - t14);
                                *(unsigned int *)((t19 + 0x1C)) = t0;
                            }
                            t17 = (t17 + 0x4);
                            t12 = (t12 + 0x4);
                            if ((unsigned int)t17 >= (unsigned int)0x40) {
                                break;
                            }
                        }
                        t17 = t0;
                        t19 = t12;
                        t20 = t14;
                    }
                    t21 = *(int *)((t15 + 0x8));
                    t0 = t17;
                    t12 = t19;
                    t14 = t20;
                    if ((t21 != 0) && (t1 = *(int *)((t15 + 0xC)), t2 = *(int *)((t15 + 0x10)), t3 = *(int *)((t21 + 0xC)), t0 = t3, (t1 + t2) == t0)) {
                        t12 = a5;
                        t13 = t21;
                        *(unsigned int *)((t15 + 0x10)) = ((*(int *)((t15 + 0x10))) + (*(int *)((t21 + 0x10))));
                        kmytex_FBDeQueueEntry(a4, t12, t13);
                        kmytex_FBFreeEntry(t21);
                    } else {
                        t9 = t12;
                        t16 = t13;
                        t18 = t14;
                    }
                }
                t12 = t9;
                t13 = t16;
                t14 = t18;
                if ((t8 != 0) && (t16 = *(int *)((t15 + 0xC)), t9 = *(int *)((t8 + 0xC)), (int)t16 > (int)t9)) {
                    for (;;) {
                        t8 = (*(int *)((t8 + 0x8)));
                        if ((t8 != 0) && (t6 = *(int *)((t15 + 0xC)), t16 = t6, t7 = *(int *)((t8 + 0xC)), t9 = t7, (int)t16 > (int)t9)) continue;
                        break;
                    }
                }
                if (t8 == 0) {
                    return 0x0;
                }
                if (t15 != 0) continue;
                return 0x0;
            }
            t11 = 0x3;
        }
        t10 = t11;
    }
    return t10;
}


int FUN_8c224dea(void)
{
    register int t0;
    register int t1;
    register int t2;

    t1 = 0x0;
    for (;;) {
        t2 = *(int *)((0x8C32F828 + (t1 << 2)));
        if (t2 != 3) {
            t1 = (t1 + 0x1);
            if ((int)t1 < (int)0x4) continue;
            return t2;
        }
        if (((*(int *)(((0x8C32F6E4) + 0x0)))) != 0) {
            t1 = (t1 + 0x1);
            if ((int)t1 < (int)0x4) continue;
            return t2;
        }
        break;
    }
    if ((((t1 & 0x1) + 0x1) & ((((struct o10_int *)0x8C32F68C)->v))) != 0) {
        kmiCreateRegionArray(((((struct o0_int *)0x8C32F938)->v)), ((((struct o4_int *)0x8C32F938)->v)), 0x0, 0x1, (t1 & 0x1), ((~(*(int *)0x8C32F544)) & 0x1));
        (((struct o10_uint *)0x8C32F68C)->v) = (((~((t1 & 0x1) + 0x1)) & ((((struct o10_int *)0x8C32F68C)->v))) & 0x3);
    }
    *(unsigned int *)0x8C32F6E4 = 0x1;
    *(unsigned int *)(((t1 << 2) + 0x8C32F828)) = 0x4;
    if ((((((struct o0_int *)0x8C32F4E0)->v)) & 16) != 0) {
        *(volatile unsigned int *)0xA05F8008 = 0x2;
        *(volatile unsigned int *)0xA05F8008 = 0x0;
    }
    *(volatile unsigned int *)0xA05F802C = (*(int *)((((((t1 & 0x1) << 2) << 2) << 1) + 0x8C32F94C)));
    *(volatile unsigned int *)0xA05F8020 = (*(int *)((((((t1 & 0x1) << 2) << 2) << 1) + 0x8C32F960)));
    if (((((struct o30_int *)0x8C32F4E0)->v)) != 1) {
        if (((((((struct o1C_int *)0x8C32F4E0)->v)) & 0x1) != 1) && ((t0 = (((struct o1C_int *)0x8C32F4E0)->v), (t0 & 0x2C) == 32) && (0x1 != 0))) {
            t0 = (*(int *)(((((((struct o18_int *)0x8C32FA24)->v)) << 2) + 0x8C32F810)));
        } else {
            t0 = (*(int *)((((t1 & 0x1) << 2) + 0x8C32F810)));
        }
        *(volatile unsigned int *)0xA05F8060 = t0;
    }
    *(volatile unsigned int *)0xA05F808C = ((((struct o4_int *)0x8C32F68C)->v));
    *(volatile unsigned int *)0xA05F8088 = (((((struct o0_int *)0x8C32F68C)->v)) & 0xFFFFFFF0);
    *(volatile unsigned int *)0xA05F8068 = ((((struct o0_int *)0x8C32F790)->v));
    *(volatile unsigned int *)0xA05F806C = ((((struct o4_int *)0x8C32F790)->v));
    *(volatile unsigned int *)0xA05F804C = ((((struct o10_int *)0x8C32F790)->v));
    *(volatile unsigned int *)0xA05F8048 = ((((struct o18_int *)0x8C32F790)->v));
    *(unsigned int *)0x8C32F9E4 = 0x0;
    if ((((((struct o1C_int *)0x8C32F4E0)->v)) & 0xFFFFFFED) == 32) {
        if (((((struct o18_int *)0x8C32FA24)->v)) == 0) {
            t0 = (*(int *)0x8C32F7DC);
            t2 = 0x20000;
        } else {
            t0 = (*(int *)0x8C32F7DC);
            t2 = 0x60000;
        }
        *(volatile unsigned int *)0xA05F80F4 = (t0 | t2);
    }
    t0 = *(volatile int *)0xFFD8000C;
    (((struct o0_uint *)0x8C32FA24)->v) = t0;
    *(unsigned int *)0x8C32F83C = t1;
    (((struct o14_uint *)0x8C32FA24)->v) = 0x1;
    *(volatile unsigned int *)0xA05F8014 = 0xFFFFFFFF;
    return 0x8C32F83C;
}


