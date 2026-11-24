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

int FUN_8c27e33a(int a4, int a5, int a6, int a7, int a8)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register float u0;
    register float u1;
    register float u2;

    *(unsigned int *)0x8C2AF294 = 0x0;
    if ((int)a4 < 0) {
        (((struct o0_uint *)0x8C3305B0)->v) = 0x100010;
        *(unsigned int *)0x8C330608 = 0x20;
        *(unsigned int *)0x8C2AF294 = 0x1;
        t0 = a6;
        t1 = a8;
        t2 = 0x64;
    } else {
        if ((int)a6 < 0) {
            (((struct o0_uint *)0x8C3305B0)->v) = 0x100010;
            *(unsigned int *)0x8C330608 = 0x22;
            *(unsigned int *)0x8C2AF294 = 0x2;
            t3 = 0x64;
            t4 = a8;
        } else {
            if ((int)a8 < 0) {
                (((struct o0_uint *)0x8C3305B0)->v) = 0x100010;
                *(unsigned int *)0x8C330608 = 0x24;
                *(unsigned int *)0x8C2AF294 = 0x2;
                t5 = 0x64;
            } else {
                (((struct o0_uint *)0x8C3305B0)->v) = 0x100000;
                *(unsigned int *)0x8C330608 = 0x0;
                t5 = a8;
            }
            t3 = a6;
            t4 = t5;
        }
        t0 = t3;
        t1 = t4;
        t2 = a4;
    }
    (((struct o0_uint *)0x8C2AF178)->v) = t2;
    (((struct o4_uint *)0x8C2AF178)->v) = a5;
    (((struct o8_uint *)0x8C2AF178)->v) = t0;
    (((struct oC_uint *)0x8C2AF178)->v) = a7;
    (((struct o10_uint *)0x8C2AF178)->v) = t1;
    (((struct o0_uint *)0x8C2AF1D4)->v) = ((((a5 + t2) + t0) + a7) + t1);
    t3 = (((struct o4_int *)0x8C2AF1D4)->v);
    if (t3 == 0) {
        t4 = (((struct o20_int *)0x8C3305B0)->v);
        if (t4 != 0) {
            syFree();
        } else {
            t4 = 0x100010;
            t5 = 0x8C2AF294;
            t6 = a7;
        }
        t7 = (((struct o0_int *)0x8C2AF1D4)->v);
        u0 = (float)t7;
        if (0.0f > (float)t7) {
            u0 = ((float)t7 + 4.2949673e+09f);
        }
        (((struct o20_uint *)0x8C3305B0)->v) = ((syMalloc(((((((struct o0_int *)0x8C2AF1D4)->v)) << 2) + 0x160), t4, t5, t6, (float)t7)) | 0x20000000);
        (((struct o24_uint *)0x8C3305B0)->v) = (((((struct o0_int *)0x8C2AF1D4)->v)) + 0x58);
        u1 = u0;
    } else {
        if ((unsigned int)((((struct o8_int *)0x8C2AF1D4)->v)) >= (unsigned int)((((((struct o0_int *)0x8C2AF1D4)->v)) << 2) + 0x160)) {
            t4 = (((struct o0_int *)0x8C2AF1D4)->v);
            u0 = (float)t4;
            if (0.0f > (float)t4) {
                u0 = ((float)t4 + 4.2949673e+09f);
            }
            (((struct o20_uint *)0x8C3305B0)->v) = t3;
            (((struct o24_uint *)0x8C3305B0)->v) = (((((struct o0_int *)0x8C2AF1D4)->v)) + 0x58);
            u2 = u0;
        } else {
            t3 = (((struct o0_int *)0x8C2AF1D4)->v);
            u0 = (float)t3;
            if (0.0f > (float)t3) {
                u0 = ((float)t3 + 4.2949673e+09f);
            }
            (((struct o20_uint *)0x8C3305B0)->v) = 0x0;
            (((struct o24_uint *)0x8C3305B0)->v) = 0x0;
            u2 = u0;
        }
        u1 = u2;
    }
    u0 = *(float *)0x8C27E62C;
    (((struct o28_float *)0x8C3305B0)->v) = (((float)t2 * u0) / u1);
    (((struct o2C_float *)0x8C3305B0)->v) = (((float)a5 * u0) / u1);
    (((struct o30_float *)0x8C3305B0)->v) = (((float)t0 * u0) / u1);
    (((struct o34_float *)0x8C3305B0)->v) = (((float)a7 * u0) / u1);
    (((struct o38_float *)0x8C3305B0)->v) = (((float)t1 * u0) / u1);
    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    FUN_8c27d8f8();
    kmSetSystemConfiguration(0x8C3305AC);
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    t0 = njCalcTexture(0x0);
    *(unsigned int *)0x8C32FF98 = t0;
    return t0;
}

int adxb_DecodeInfoAuSub(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;

    t1 = *(signed char *)((a4 + 0x1));
    t2 = *(signed char *)((a4 + 0x0));
    t3 = *(signed char *)((a4 + 0x2));
    t4 = *(signed char *)((a4 + 0x3));
    t5 = 0x0;
    if (((((((unsigned char)t1 << 8) | ((unsigned char)t3 << 16)) | (((unsigned char)t4 << 16) << 8)) | (unsigned char)t2) == 0x64732E) || ((((((unsigned char)t1 << 8) | ((unsigned char)t3 << 16)) | (((unsigned char)t4 << 16) << 8)) | (unsigned char)t2) == 0x646E732E)) {
        t1 = *(signed char *)(((a4 + 0x4) + 0x1));
        t2 = *(signed char *)(((a4 + 0x4) + 0x0));
        t3 = *(signed char *)(((a4 + 0x4) + 0x2));
        t4 = *(signed char *)(((a4 + 0x4) + 0x3));
        t5 = 0x0;
        if ((int)((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t1 << 8) | ((unsigned char)t3 << 16)) | (((unsigned char)t4 << 16) << 8)) | (unsigned char)t2) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t1 << 8) | ((unsigned char)t3 << 16)) | (((unsigned char)t4 << 16) << 8)) | (unsigned char)t2) >> 8) & 0xFF00)) | (((((((unsigned char)t1 << 8) | ((unsigned char)t3 << 16)) | (((unsigned char)t4 << 16) << 8)) | (unsigned char)t2) << 8) & 0xFF0000)) | (((((((unsigned char)t1 << 8) | ((unsigned char)t3 << 16)) | (((unsigned char)t4 << 16) << 8)) | (unsigned char)t2) << 16) << 8)) <= (int)a5) {
            t7 = *(signed char *)((((a4 + 0x4) + 0x4) + 0x1));
            t8 = *(signed char *)((((a4 + 0x4) + 0x4) + 0x0));
            t9 = *(signed char *)((((a4 + 0x4) + 0x4) + 0x2));
            t10 = *(signed char *)((((a4 + 0x4) + 0x4) + 0x3));
            t11 = *(signed char *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x1));
            t12 = *(signed char *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x0));
            t13 = *(signed char *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x2));
            t14 = *(signed char *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x3));
            t15 = 0;
            if (((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) >> 8) & 0xFF00)) | (((((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) << 8) & 0xFF0000)) | (((((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) << 16) << 8)) != 1) {
                if (((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) >> 8) & 0xFF00)) | (((((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) << 8) & 0xFF0000)) | (((((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) << 16) << 8)) != 2) {
                    if (((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) >> 8) & 0xFF00)) | (((((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) << 8) & 0xFF0000)) | (((((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) << 16) << 8)) == 3) {
                        *(unsigned int *)((a10 + 0x0)) = 0x0;
                        *(unsigned int *)((a8 + 0x0)) = 0x10;
                        t15 = 1;
                    }
                } else {
                    *(unsigned int *)((a10 + 0x0)) = 0x1;
                    *(unsigned int *)((a8 + 0x0)) = 0x8;
                    t15 = 1;
                }
            } else {
                *(unsigned int *)((a10 + 0x0)) = 0x2;
                *(unsigned int *)((a8 + 0x0)) = 0x8;
                t15 = 1;
            }
            if (t15) {
                t11 = *(signed char *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x1));
                t12 = *(signed char *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
                t13 = *(signed char *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x2));
                t14 = *(signed char *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x3));
                *(unsigned int *)((a6 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) >> 16) >> 8) | (((int)(((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) >> 8) & 0xFF00)) | (((((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) << 8) & 0xFF0000)) | (((((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) << 16) << 8));
                t11 = *(signed char *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x1));
                t12 = *(signed char *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x0));
                t13 = *(signed char *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x2));
                t14 = *(signed char *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x3));
                *(unsigned int *)((a7 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) >> 16) >> 8) | (((int)(((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) >> 8) & 0xFF00)) | (((((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) << 8) & 0xFF0000)) | (((((((unsigned char)t11 << 8) | ((unsigned char)t13 << 16)) | (((unsigned char)t14 << 16) << 8)) | (unsigned char)t12) << 16) << 8));
                if (((*(int *)((a10 + 0x0))) != 2) && (t5 = *(int *)((a10 + 0x0)), t5 != 1)) {
                    if ((*(int *)((a10 + 0x0))) == 0) {
                        *(unsigned int *)((a9 + 0x0)) = ((int)((unsigned int)((unsigned int)((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t7 << 8) | ((unsigned char)t9 << 16)) | (((unsigned char)t10 << 16) << 8)) | (unsigned char)t8) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t7 << 8) | ((unsigned char)t9 << 16)) | (((unsigned char)t10 << 16) << 8)) | (unsigned char)t8) >> 8) & 0xFF00)) | (((((((unsigned char)t7 << 8) | ((unsigned char)t9 << 16)) | (((unsigned char)t10 << 16) << 8)) | (unsigned char)t8) << 8) & 0xFF0000)) | (((((((unsigned char)t7 << 8) | ((unsigned char)t9 << 16)) | (((unsigned char)t10 << 16) << 8)) | (unsigned char)t8) << 16) << 8)) >> 1) / (unsigned int)(*(int *)((a7 + 0x0)))));
                    } else {
                        *(unsigned int *)((a9 + 0x0)) = 0x7FFF0000;
                    }
                } else {
                    *(unsigned int *)((a9 + 0x0)) = ((int)((unsigned int)((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t7 << 8) | ((unsigned char)t9 << 16)) | (((unsigned char)t10 << 16) << 8)) | (unsigned char)t8) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t7 << 8) | ((unsigned char)t9 << 16)) | (((unsigned char)t10 << 16) << 8)) | (unsigned char)t8) >> 8) & 0xFF00)) | (((((((unsigned char)t7 << 8) | ((unsigned char)t9 << 16)) | (((unsigned char)t10 << 16) << 8)) | (unsigned char)t8) << 8) & 0xFF0000)) | (((((((unsigned char)t7 << 8) | ((unsigned char)t9 << 16)) | (((unsigned char)t10 << 16) << 8)) | (unsigned char)t8) << 16) << 8)) / (unsigned int)(*(int *)((a7 + 0x0)))));
                }
                t5 = (a4 + ((((unsigned char)((unsigned int)((unsigned int)(((((unsigned char)t1 << 8) | ((unsigned char)t3 << 16)) | (((unsigned char)t4 << 16) << 8)) | (unsigned char)t2) >> 16) >> 8) | (((unsigned int)(((((unsigned char)t1 << 8) | ((unsigned char)t3 << 16)) | (((unsigned char)t4 << 16) << 8)) | (unsigned char)t2) >> 8) & 0xFF00)) | (((((((unsigned char)t1 << 8) | ((unsigned char)t3 << 16)) | (((unsigned char)t4 << 16) << 8)) | (unsigned char)t2) << 8) & 0xFF0000)) | (((((((unsigned char)t1 << 8) | ((unsigned char)t3 << 16)) | (((unsigned char)t4 << 16) << 8)) | (unsigned char)t2) << 16) << 8)));
            } else {
                t5 = 0x0;
            }
        }
    }
    return t5;
}

int FUN_8c01f620(int a4, int a5)
{
    int stk[11];
    register float u0;
    register float u1;
    register float u2;
    register float t4;
    register float u5;
    register float u7;
    register float u14;
    register float u15;
    register float u16;
    register float u17;
    register float u18;
    register float u19;
    register float u20;
    register float u21;
    register float u36;
    register float u37;

    u0 = (((struct oFC_float *)(a5))->v);
    u1 = (((struct oBC_float *)(a5))->v);
    u2 = u0;
    if (u0 > u1) {
        u2 = u1;
    }
    t4 = FUN_8c0b2f50((a4 + 0x88), (a5 + 0xB8));
    u5 = t4;
    if (t4 > 43.0f) {
        u5 = 43.0f;
    }
    u7 = u5;
    if (30.0f > u5) {
        u7 = 30.0f;
    }
    *(float *)(((int)stk + 28)) = (((((struct o88_float *)(a4))->v)) - ((((struct oB8_float *)(a5))->v)));
    (((struct o20_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o24_float *)(((int)stk + 0)))->v) = (((((struct o90_float *)(a4))->v)) - ((((struct oC0_float *)(a5))->v)));
    njUnitVector((((int)stk + 0) + 0x1C));
    u14 = (((struct o1C_float *)(((int)stk + 0)))->v);
    u15 = (((struct o24_float *)(((int)stk + 0)))->v);
    u16 = (((struct oB8_float *)(a5))->v);
    u17 = (((struct oC0_float *)(a5))->v);
    u18 = (u14 * u7);
    u19 = (u15 * u7);
    u20 = (u14 * 43.0f);
    *(float *)(((int)stk + 0)) = ((u18 + u16) - u20);
    u21 = (u15 * 43.0f);
    (((struct oC4_uint *)(a4))->v) = (jtArcTan(((u18 + u16) - ((u18 + u16) - u20)), ((u19 + u17) - ((u19 + u17) - u21))));
    *(float *)(((int)stk + 16)) = 0.0f;
    (((struct o14_float *)(((int)stk + 0)))->v) = 18.0f;
    (((struct o18_float *)(((int)stk + 0)))->v) = 0.0f;
    FUN_8c27a9f8();
    jtTranslate(((((struct oB8_float *)(a5))->v)), u2, ((((struct oC0_float *)(a5))->v)));
    FUN_8c1045a0(((((struct o16C_int *)(a5))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a5))->v)));
    jtCalcPoint((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    FUN_8c27a8a0();
    (((struct o88_float *)(a4))->v) = (u18 + u16);
    (((struct o8C_float *)(a4))->v) = ((((struct o8_float *)(((int)stk + 0)))->v));
    (((struct o90_float *)(a4))->v) = (u19 + u17);
    (((struct o8C_float *)(a4))->v) = (((((struct o8C_float *)(a4))->v)) + ((((struct oD0_float *)(a4))->v)));
    u36 = (((struct oFC_float *)(a5))->v);
    u37 = (((struct oBC_float *)(a5))->v);
    if ((u37 - (u36 + 14.0f)) > 0.0f) {
        *(float *)(((int)stk + 20)) = ((u37 - (u36 + 14.0f)) + 14.0f);
    } else {
        *(float *)(((int)stk + 20)) = 14.0f;
    }
    *(float *)(((int)stk + 16)) = 0.0f;
    (((struct o18_float *)(((int)stk + 0)))->v) = 0.0f;
    FUN_8c27a9f8();
    jtTranslate(((((struct oB8_float *)(a5))->v)), u2, ((((struct oC0_float *)(a5))->v)));
    FUN_8c1045a0(((((struct o16C_int *)(a5))->v)));
    FUN_8c1045f8(((((struct o170_int *)(a5))->v)));
    jtCalcPoint((((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    FUN_8c27a8a0();
    (((struct oA0_float *)(a4))->v) = (*(float *)(((int)stk + 0)));
    (((struct oA4_float *)(a4))->v) = ((((struct o8_float *)(((int)stk + 0)))->v));
    (((struct oA8_float *)(a4))->v) = ((u19 + u17) - u21);
    (((struct oC0_uint *)(a4))->v) = 0x3555;
    (((struct oC8_uint *)(a4))->v) = (FUN_8c0b2f70(((((struct oC8_int *)(a4))->v)), 0x0, 0xB6));
    return 0xC8;
}

int FUN_8c0b3308(void)
{
    int t0;
    register int t1;
    int t2;
    int t3;
    register int t4;
    int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    syTmrGetCount();
    FUN_8c1056c0();
    t6 = 0x0;
    t7 = 0x0;
    for (;;) {
        *(unsigned int *)((t7 + 0x8C2E65FC)) = 0x0;
        t6 = (t6 + 0x2);
        *(unsigned int *)(((t7 + 0x8C2E65FC) + 0x4)) = 0x0;
        t7 = (t7 + 0x8);
        if ((int)0xA06 <= (int)t6) {
            break;
        }
    }
    if (((((struct o14_int *)0x8C2EB67C)->v)) != 0) {
        (((struct o20_uint *)0x8C2EB67C)->v) = 0x1;
    }
    if (((((struct o10_int *)0x8C2EB67C)->v)) != 0) {
        (((struct o20_uint *)0x8C2EB67C)->v) = 0x0;
    }
    t6 = (((struct o20_int *)0x8C2EB67C)->v);
    if (t6 != 0) {
        (((struct o18_uint *)0x8C2EB67C)->v) = 0x0;
        t7 = 0x0;
    } else {
        t8 = 0x0;
        if (((((struct o4_int *)0x8C2EB67C)->v)) != 0) {
            (((struct o18_uint *)0x8C2EB67C)->v) = 0x1;
            t8 = 0x1;
        }
        t9 = t8;
        if (((((struct o0_int *)0x8C2EB67C)->v)) != 0) {
            (((struct o18_uint *)0x8C2EB67C)->v) = 0x0;
            t9 = 0x1;
        }
        t7 = t9;
    }
    t8 = t7;
    if (((((struct oC_int *)0x8C2EB67C)->v)) != 0) {
        (((struct o1C_uint *)0x8C2EB67C)->v) = 0x1;
        t8 = 0x1;
    }
    t7 = t8;
    if (((((struct o8_int *)0x8C2EB67C)->v)) != 0) {
        (((struct o1C_uint *)0x8C2EB67C)->v) = 0x0;
        t7 = 0x1;
    }
    t8 = (((struct o18_int *)0x8C2EB67C)->v);
    (((struct o14_uint *)0x8C2EB67C)->v) = 0x0;
    (((struct o10_uint *)0x8C2EB67C)->v) = 0x0;
    (((struct oC_uint *)0x8C2EB67C)->v) = 0x0;
    (((struct o8_uint *)0x8C2EB67C)->v) = 0x0;
    (((struct o4_uint *)0x8C2EB67C)->v) = 0x0;
    (((struct o0_uint *)0x8C2EB67C)->v) = 0x0;
    if ((t8 == 0) && ((t6 == 0) && (t0 = (((struct o1C_int *)0x8C2EB67C)->v), t0 == 0))) {
        t0 = ((int (*)(int, int, int, int))(FUN_8c0b3fb4))(((((struct o0_int *)0x8C2EB7D0)->v)), 0x8C2EB684, 0x8C2EB688, 0x8C2EB68C);
        t0 = ((int (*)(int))(FUN_8c0b3fb4))(((((struct o0_int *)0x8C2EB8FC)->v)));
        if ((int)0x4A > 0) {
            t0 = 0x128;
            t6 = 0x4A;
            for (;;) {
                t6 = (t6 - 1);
                *(unsigned int *)((t0 + 0x8C2EB6A8)) = (*(int *)((0x8C2EB6A4 + t0)));
                *(unsigned int *)((t0 + 0x8C2EB7D4)) = (*(int *)((0x8C2EB7D0 + t0)));
                t0 = (t0 - 4);
                if ((int)t6 <= 0) {
                    break;
                }
            }
            t6 = 0x8C2EB6A8;
            t8 = 0x8C2EB7D0;
            t9 = t0;
        }
        (((struct o2C_uint *)0x8C2EB67C)->v) = 0x0;
        (((struct o4_uint *)0x8C2EB7D0)->v) = 0x0;
        (((struct o28_uint *)0x8C2EB67C)->v) = 0x8C2EB7D4;
        t0 = 0x8C2EB6A8;
        t10 = t6;
        t6 = t8;
        t8 = t9;
    } else {
        (((struct o28_uint *)0x8C2EB67C)->v) = 0x0;
        t0 = 0x8C2EB680;
        t10 = 0x8C2EB684;
        t6 = 0x8C2EB688;
        t8 = 0x8C2EB68C;
    }
    if ((((((struct o18_int *)0x8C2EB67C)->v)) == 0) && ((t1 = (((struct o20_int *)0x8C2EB67C)->v), t1 == 0) && (t2 = (((struct o1C_int *)0x8C2EB67C)->v), t2 == 0))) {
        FUN_8c0b4484(t0, t10, t6, t8);
        FUN_8c0c25c8();
        FUN_8c0c52f4();
        FUN_8c0c79c4();
        FUN_8c0c967c();
        FUN_8c0c9e50();
    } else {
        t1 = t0;
        t0 = t10;
        t2 = t6;
    }
    if ((((((struct o18_int *)0x8C2EB67C)->v)) == 0) && (t3 = (((struct o20_int *)0x8C2EB67C)->v), t3 == 0)) {
        FUN_8c0df9e8();
    } else {
        t3 = t1;
        t1 = t0;
        t0 = t2;
    }
    FUN_8c101e30(t3, t1, t0);
    FUN_8c0d9ff8();
    if (t7 != 0) {
        FUN_8c0d9fec();
    }
    njUnitMatrix(0x0);
    (((struct o8_uint *)0x8C2EB8FC)->v) = 0x0;
    (((struct o4_uint *)0x8C2EB8FC)->v) = 0x0;
    t0 = (((struct o28_int *)0x8C2EB8FC)->v);
    if (t0 != 0) {
        FUN_8c0b35d4(t0, 0x0);
    }
    if ((((((struct o18_int *)0x8C2EB67C)->v)) == 0) && ((t4 = (((struct o20_int *)0x8C2EB67C)->v), t4 == 0) && (t5 = (((struct o1C_int *)0x8C2EB67C)->v), t5 == 0))) {
        t0 = syTmrGetCount();
        FUN_8c0b44d4();
        FUN_8c0c25e4();
        FUN_8c0c5318();
        FUN_8c0c79d8();
        FUN_8c0c9690();
        FUN_8c0c9e6c();
        t1 = syTmrGetCount();
        t2 = syTmrDiffCount(t0, t1);
        syTmrCountToMicro(t2);
    }
    t0 = (((struct o18_int *)0x8C2EB67C)->v);
    t1 = t0;
    if (t0 == 0) {
        t0 = (((struct o20_int *)0x8C2EB67C)->v);
        t2 = t0;
        if (t0 == 0) {
            t2 = (FUN_8c0df9f4());
        }
        t1 = t2;
    }
    return t1;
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

int FUN_8c04cb88(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[40];
    register int t35;
    register int t37;

    if (a8 == 0) {
        *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (*(float *)((a4 + 0x0)));
        (((struct o4_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o8_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 12)) = (*(int *)((a4 + 0x8)));
        (((struct o10_float *)(((int)stk + 0)))->v) = (*(float *)((a7 + 0x0)));
        (((struct o14_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a7))->v));
        (((struct o18_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 28)) = (*(int *)((a7 + 0x8)));
        (((struct o20_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
        (((struct o24_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o28_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 44)) = (*(int *)((a5 + 0x8)));
        (((struct o30_float *)(((int)stk + 0)))->v) = (*(float *)((a6 + 0x0)));
        (((struct o34_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o38_float *)(((int)stk + 0)))->v) = 10.0f;
        *(unsigned int *)(((int)stk + 60)) = (*(int *)((a6 + 0x8)));
        t37 = (njDrawPolygon(((int)stk + 0), 0x4, 0x1));
    } else {
        (((struct o40_float *)(((int)stk + 0)))->v) = (*(float *)((a4 + 0x0)));
        (((struct o44_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a4))->v));
        (((struct o48_float *)(((int)stk + 0)))->v) = 10.0f;
        (((struct o4C_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a4 + 0xC))) / 255.0f);
        (((struct o50_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a4 + 0xE))) / 255.0f);
        (((struct o54_uint *)(((int)stk + 0)))->v) = (*(int *)((a4 + 0x8)));
        (((struct o58_float *)(((int)stk + 0)))->v) = (*(float *)((a7 + 0x0)));
        (((struct o5C_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a7))->v));
        (((struct o60_float *)(((int)stk + 0)))->v) = 10.0f;
        (((struct o64_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a7 + 0xC))) / 255.0f);
        (((struct o68_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a7 + 0xE))) / 255.0f);
        (((struct o6C_uint *)(((int)stk + 0)))->v) = (*(int *)((a7 + 0x8)));
        (((struct o70_float *)(((int)stk + 0)))->v) = (*(float *)((a5 + 0x0)));
        (((struct o74_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a5))->v));
        (((struct o78_float *)(((int)stk + 0)))->v) = 10.0f;
        (((struct o7C_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a5 + 0xC))) / 255.0f);
        (((struct o80_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a5 + 0xE))) / 255.0f);
        (((struct o84_uint *)(((int)stk + 0)))->v) = (*(int *)((a5 + 0x8)));
        (((struct o88_float *)(((int)stk + 0)))->v) = (*(float *)((a6 + 0x0)));
        (((struct o8C_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a6))->v));
        (((struct o90_float *)(((int)stk + 0)))->v) = 10.0f;
        (((struct o94_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a6 + 0xC))) / 255.0f);
        (((struct o98_float *)(((int)stk + 0)))->v) = ((float)(short)(*(short *)((a6 + 0xE))) / 255.0f);
        (((struct o9C_uint *)(((int)stk + 0)))->v) = (*(int *)((a6 + 0x8)));
        njSetTexture(a8);
        FUN_8c280c60(a9);
        t35 = FUN_8c2767a8();
        t37 = (njDrawTexture((((int)stk + 0) + 0x40), 0x4, t35, 0x1));
    }
    return t37;
}

int FUN_8c06b218(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, float f4)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t5;
    register float u0;
    register float u1;

    t2 = 0x0;
    if ((*(int *)((a14 + 0x18))) != 0) {
    } else {
        t3 = _jtActionGet(0x8A8);
        t2 = 0x0;
        if (t3 == 0) {
        } else {
            t5 = jtStageGetStageObjectID(0x49D, 0x4DC);
            t2 = 0x0;
            if ((int)t5 < 0) {
            } else {
                t2 = _jtActionSetInit(t3, 0x8C06B5BC, 0x8C06BB20, 0x8C06B518, 0x8C06B564, 0x124, (t5), ((*(int *)((a14 + 0x0)))), 0x0);
                if (t2 == 0) {
                } else {
                    (((struct o78_uint *)(t2))->v) = (*(int *)((a14 + 0x4)));
                    (((struct o80_uint *)(t2))->v) = a4;
                    (((struct o84_uint *)(t2))->v) = a5;
                    (((struct o8C_uint *)(t2))->v) = a6;
                    (((struct o88_uint *)(t2))->v) = a7;
                    FUN_8c27a9f8();
                    njUnitMatrix(0x0);
                    (((struct o98_uint *)(t2))->v) = 0x0;
                    (((struct o90_uint *)(t2))->v) = a8;
                    t3 = (((struct o90_int *)(t2))->v);
                    if ((t3 != 0) && (t0 = *(short *)((t3 + 0x0)), (unsigned short)t0 == 6)) {
                        (((struct o98_uint *)(t2))->v) = (jtColiMoveGroundMalloc(t3));
                    }
                    (((struct o9C_uint *)(t2))->v) = 0x0;
                    (((struct o94_uint *)(t2))->v) = a9;
                    t0 = (((struct o94_int *)(t2))->v);
                    if ((t0 != 0) && (t1 = *(short *)((t0 + 0x0)), (unsigned short)t1 != 6)) {
                        (((struct o9C_uint *)(t2))->v) = (jtColiObjectMalloc(0x8, 0x1, 0x0, t0));
                    }
                    (((struct oA8_uint *)(t2))->v) = 0x0;
                    (((struct oA4_uint *)(t2))->v) = a10;
                    if (((((struct oA4_int *)(t2))->v)) != 0) {
                        njPushMatrix(0x0);
                        (((struct oA8_uint *)(t2))->v) = (FUN_8c0c9848(((((struct oA4_int *)(t2))->v))));
                        njPopMatrix(0x1);
                    }
                    FUN_8c27a8a0();
                    (((struct oEC_uint *)(t2))->v) = 0x0;
                    if (a13 != 0) {
                        t0 = FUN_8c06b4e0(((((struct o80_int *)(t2))->v)));
                        if (t0 != 0) {
                            (((struct oEC_uint *)(t2))->v) = 0x1;
                            (((struct oF8_uint *)(t2))->v) = (*(int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)((((((struct o80_int *)(t2))->v)) + 0x2C))) + 0x30))) + 0x30))) + 0x30))) + 0x30)));
                            (((struct oFC_uint *)(t2))->v) = (*(int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)(((*(int *)((((((struct o80_int *)(t2))->v)) + 0x2C))) + 0x30))) + 0x30))) + 0x30))) + 0x30))) + 0x30)));
                        }
                    }
                    (((struct oF0_uint *)(t2))->v) = 0x0;
                    (((struct oF4_float *)(t2))->v) = 1.0f;
                    (((struct oB4_float *)(t2))->v) = (f4 * f4);
                    (((struct oB8_uint *)(t2))->v) = a12;
                    (((struct o11C_uint *)(t2))->v) = a11;
                    (((struct o118_uint *)(t2))->v) = 0x0;
                    (((struct o120_uint *)(t2))->v) = 0x1;
                    t0 = *(int *)((a14 + 0x10));
                    u0 = (float)t0;
                    if (0.0f > (float)t0) {
                        u0 = ((float)t0 + 4.2949673e+09f);
                    }
                    (((struct oB0_float *)(t2))->v) = ((u0 * 1.20000005f) / 100.0f);
                    t0 = *(int *)((a14 + 0xC));
                    u0 = (float)t0;
                    if (0.0f > (float)t0) {
                        u0 = ((float)t0 + 4.2949673e+09f);
                    }
                    t0 = *(int *)((((((struct o8C_int *)(t2))->v)) + 0x4));
                    u1 = (float)t0;
                    if (0.0f > (float)t0) {
                        u1 = ((float)t0 + 4.2949673e+09f);
                    }
                    (((struct oAC_float *)(t2))->v) = (u0 * (u1 / 10000.0f));
                    (((struct o70_uint *)(t2))->v) = a14;
                    *(unsigned int *)((a14 + 0x18)) = t2;
                }
            }
        }
    }
    return t2;
}

int FUN_8c09cea0(int a4, int a5, int a6)
{
    int stk[3];
    register int t0;
    register int t123;
    register int t3;
    register int t5;
    register int t7;
    register int t13;
    register int t55;
    register int t16;
    register int t20;
    register int t47;
    register int t36;
    register int t38;
    register int t39;
    register int t77;
    register int t79;
    register int t81;
    register int t83;
    register int t85;
    register float u87;
    register float u89;
    register int t98;
    register int t108;
    float u9;
    register int t112;

    t0 = (((struct o6C_int *)(a4))->v);
    t123 = 0xD0;
    if ((((((struct oD0_int *)(t0))->v)) & 0x100) != 0) {
    } else {
        t3 = *(int *)(((t0 + 0x6C) + 0x4));
        (((struct oA4_uint *)(a4))->v) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)(((a4 + 0xA4) + 0x4)) = t3;
        *(unsigned int *)(((a4 + 0xA4) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
        t5 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t5))->v) = (((((struct oD0_int *)(t5))->v)) & 0xFFFFFDFF);
        t7 = (((struct o6C_int *)(a4))->v);
        if ((((((struct o84_float *)(t7))->v)) == 0.0f) && (u9 = (((struct o88_float *)(a4))->v), u9 == 0.0f)) {
            t13 = *(int *)(((a4 + 0x74) + 0x4));
            (((struct o6C_uint *)(t7))->v) = ((((struct o74_int *)(a4))->v));
            *(unsigned int *)(((t7 + 0x6C) + 0x4)) = t13;
            t112 = *(int *)(((a4 + 0x74) + 0x8));
            *(unsigned int *)(((t7 + 0x6C) + 0x8)) = t112;
        } else {
            t36 = (((struct o134_int *)(a4))->v);
            t55 = t36;
            if (t36 != 0) {
                t16 = *(int *)((t36 + 0xC));
                (((struct o74_float *)(a4))->v) = (*(float *)((t16 + 0x0)));
                (((struct o7C_float *)(a4))->v) = ((((struct o8_float *)(t16))->v));
                t20 = FUN_8c06e4b0((unsigned short)(*(short *)((t36 + 0x0))));
                if (t20 != 0) {
                    FUN_8c27a488((a4 + 0x8C), (t16 + 0x18), 0xC);
                    (((struct o74_float *)(a4))->v) = (((((struct o74_float *)(a4))->v)) + ((((struct o8C_float *)(a4))->v)));
                    (((struct o78_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) + ((((struct o90_float *)(a4))->v)));
                    (((struct o7C_float *)(a4))->v) = (((((struct o7C_float *)(a4))->v)) + ((((struct o94_float *)(a4))->v)));
                }
                t47 = t36;
                if (t36 != 0) {
                    for (;;) {
                        t38 = FUN_8c06e4b0((unsigned short)(*(short *)((t36 + 0x0))));
                        if (t38 != 0) {
                            t39 = (((struct o6C_int *)(a4))->v);
                            t36 = (*(int *)((t36 + 0x10)));
                            (((struct oD0_uint *)(t39))->v) = (((((struct oD0_int *)(t39))->v)) | 0x200);
                            if (t36 == 0) {
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                    t47 = t36;
                }
                t55 = t47;
            }
            if (t55 != 0) {
                (((struct o78_float *)(a4))->v) = ((((struct o4_float *)((*(int *)((t55 + 0xC)))))->v));
                *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct o74_float *)(a4))->v)) - ((((struct o6C_float *)(((((struct o6C_int *)(a4))->v))))->v)));
                (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
                (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct o7C_float *)(a4))->v)) - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
                (((struct o88_float *)(a4))->v) = (((((struct o78_float *)(a4))->v)) - ((((struct o70_float *)(((((struct o6C_int *)(a4))->v))))->v)));
                EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), ((((struct o0_int *)0x8C1C9C78)->v)));
                t77 = (((struct o6C_int *)(a4))->v);
                t79 = *(int *)(((a4 + 0x74) + 0x4));
                (((struct o6C_uint *)(t77))->v) = ((((struct o74_int *)(a4))->v));
                *(unsigned int *)(((t77 + 0x6C) + 0x4)) = t79;
                *(unsigned int *)(((t77 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x74) + 0x8)));
                t81 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t81))->v) = (((((struct oD0_int *)(t81))->v)) & 0xFFFFFF7F);
            } else {
                t83 = (((struct o6C_int *)(a4))->v);
                t85 = *(int *)(((a4 + 0x74) + 0x4));
                (((struct o6C_uint *)(t83))->v) = ((((struct o74_int *)(a4))->v));
                *(unsigned int *)(((t83 + 0x6C) + 0x4)) = t85;
                *(unsigned int *)(((t83 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x74) + 0x8)));
                u87 = (((struct o88_float *)(a4))->v);
                if (u87 > 0.0f) {
                    (((struct o88_float *)(a4))->v) = 0.0f;
                } else {
                    (((struct o88_float *)(a4))->v) = (u87 - ((((struct o8_float *)0x8C1C9C78)->v)));
                    u89 = (((struct o4_float *)0x8C1C9C78)->v);
                    if ((-u89) > ((((struct o88_float *)(a4))->v))) {
                        (((struct o88_float *)(a4))->v) = (-u89);
                    }
                }
                (((struct o78_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
                t98 = (((struct o6C_int *)(a4))->v);
                (((struct oD0_uint *)(t98))->v) = (((((struct oD0_int *)(t98))->v)) | 0x80);
            }
            t108 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
            t112 = (t108 & 0x200);
            if ((t108 & 0x200) == 0) {
                (((struct oB0_uint *)(a4))->v) = 0x0;
                t112 = 0xB0;
            }
        }
        t123 = t112;
    }
    return t123;
}

int mpdrv_init_ex(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t4;
    register int t6;
    register int t12;
    register int t15;
    register int t20;
    register int t22;
    register int t25;
    register int t28;
    register int t30;
    register int t31;
    register int t32;
    register int t33;
    register int t35;
    register int t36;
    register int t45;
    register int t47;
    register int t49;
    register int t51;
    register int t53;
    register int t56;
    register int t57;
    int t58;
    register int t73;
    register int t74;
    register int t75;
    register int t76;
    register int t77;
    register int t78;
    register int t99;
    register int t88;
    register int t89;
    register int t90;
    register int t91;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a5;
    *(unsigned int *)0x8C33AB34 = 0x8C339A38;
    *(unsigned int *)0x8C33A9FC = a6;
    (((struct oFC8_uint *)((*(int *)0x8C33AB34)))->v) = (*(int *)(((int)stk + 0)));
    if ((((((struct oFC4_int *)((*(int *)0x8C33AB34)))->v)) & 0x1F) != 0) {
        t4 = *(int *)0x8C33AB34;
        (((struct oFC4_uint *)(t4))->v) = (((((struct oFC4_int *)(t4))->v)) + 0x20);
        t6 = *(int *)0x8C33AB34;
        (((struct oFC4_uint *)(t6))->v) = (((((struct oFC4_int *)(t6))->v)) & 0xFFFFFFE0);
    }
    t12 = *(int *)0x8C33AB34;
    if ((((((struct oFC8_int *)(t12))->v)) & 0x1F) != 0) {
        (((struct oFC8_uint *)(t12))->v) = (((((struct oFC8_int *)(t12))->v)) + 0x20);
        t15 = *(int *)0x8C33AB34;
        (((struct oFC8_uint *)(t15))->v) = (((((struct oFC8_int *)(t15))->v)) & 0xFFFFFFE0);
    }
    t20 = *(int *)0x8C33AB34;
    (((struct oFC4_uint *)(t20))->v) = (((((struct oFC4_int *)(t20))->v)) | 0xA0000000);
    t22 = *(int *)0x8C33AB34;
    (((struct oFC8_uint *)(t22))->v) = (((((struct oFC8_int *)(t22))->v)) | 0xA0000000);
    mpdrv_init_globals();
    t25 = 0x0;
    for (;;) {
        *(unsigned int *)((((0xFE8 + (*(int *)0x8C33AB34)) + t25) + 0x0)) = 0x0;
        t28 = ((0xFE8 + (*(int *)0x8C33AB34)) + t25);
        t25 = (t25 + 0x4);
        (((struct o60_uint *)(t28))->v) = 0x0;
        if ((unsigned int)t25 >= (unsigned int)0x60) {
            break;
        }
    }
    *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 8)));
    if ((int)a7 > 0) {
        t30 = 0x0;
        for (;;) {
            t31 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t31 + 0x4);
            t32 = *(int *)((((t31 + 0x4) - 4) + 0x0));
            t33 = t32;
            if ((t32 & 0x1F) != 0) {
                t33 = ((t32 + 0x20) & 0xFFFFFFE0);
            }
            t35 = *(int *)(((int)stk + 4));
            t30 = (t30 + 0x1);
            *(unsigned int *)(((int)stk + 4)) = (t35 + 0x4);
            t36 = *(int *)((((t35 + 0x4) - 4) + 0x0));
            *(unsigned int *)((((0xFE8 + (*(int *)0x8C33AB34)) + (t36 << 2)) + 0x0)) = (t33 | 0xA0000000);
            (((struct o60_uint *)(((t36 << 2) + (0xFE8 + (*(int *)0x8C33AB34)))))->v) = ((t33 | 0xA0000000) + 0x400);
            if ((int)t30 >= (int)a7) {
                break;
            }
        }
    }
    t45 = *(int *)0x8C33AB34;
    (((struct o10A8_uint *)(t45))->v) = ((((struct oFC4_int *)(t45))->v));
    t47 = *(int *)0x8C33AB34;
    (((struct o10AC_uint *)(t47))->v) = (((a7 << 8) << 2) + ((((struct oFC4_int *)(t47))->v)));
    t49 = *(int *)0x8C33AB34;
    (((struct oFCC_uint *)(t49))->v) = ((((struct o10A8_int *)(t49))->v));
    t51 = 0x0;
    for (;;) {
        t53 = ((0xF90 + (*(int *)0x8C33AB34)) + t51);
        t51 = (t51 + 0x1);
        *(unsigned char *)((t53 + 0x0)) = 0x0;
        if ((int)t51 >= (int)0x18) {
            break;
        }
    }
    t57 = *(int *)(((int)stk + 8));
    if ((int)a7 > 0) {
        t56 = 0x0;
        for (;;) {
            t58 = *(int *)((t57 + 0x0));
            t57 = (t57 + 0x4);
            if (t58 != 0) {
                if ((t58 != 6) && ((t58 != 12) && (t58 != 18))) {
                    *(unsigned char *)(((t58 + (0xF90 + (*(int *)0x8C33AB34))) + 0x0)) = 0x65;
                } else {
                    *(unsigned char *)(((t58 + (0xF90 + (*(int *)0x8C33AB34))) + 0x0)) = 0x72;
                }
            } else {
                *(unsigned char *)(((t58 + (0xF90 + (*(int *)0x8C33AB34))) + 0x0)) = 0x72;
            }
            t56 = (t56 + 0x1);
            if ((int)t56 >= (int)a7) {
                break;
            }
        }
    }
    t73 = 0x8C2A72E0;
    t74 = 0x8C2A72E0;
    t75 = 0x72;
    t76 = 0x65;
    t77 = 0x8C2A72E0;
    t78 = 0x8C2A72E0;
    for (;;) {
        if ((*(signed char *)((((0xF90 + (*(int *)0x8C33AB34)) + (*(int *)((t78 + 0x0)))) + 0x0))) != 0) {
            t73 = (*(int *)((t77 + 0x0)));
            mpdrv_set_dreq_ns(t73);
        } else {
            t88 = t73;
            t89 = t74;
            t90 = t75;
            t91 = t76;
        }
        t78 = (t78 + 0x4);
        t73 = t88;
        t74 = t89;
        t75 = t90;
        t76 = t91;
        t77 = (t77 + 0x4);
        if ((unsigned int)t78 >= (unsigned int)0x8C2A72F0) {
            break;
        }
    }
    mpdrv_set_end_ns();
    (((struct oFC0_uint *)((*(int *)0x8C33AB34)))->v) = 0x1;
    (((struct o8C_uint *)(((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v))))->v) = 0x6155404F;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x10)) = 0x0;
    t99 = *(int *)0x8C33AB34;
    (((struct o80_uint *)(((((struct o10F4_int *)(t99))->v))))->v) = (((((struct o10C0_int *)(t99))->v)) | ((((struct o10D0_int *)(t99))->v)));
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x14)) = 0x1;
    return 0x0;
}

int mpdrv_setcmd_force(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[7];
    register int t2;
    register int t3;
    register int t17;
    register int t21;
    register int t22;
    register int t23;
    register int t30;
    register int t42;
    register int t37;
    register int t38;
    register int t39;
    register int t40;
    register int t53;
    register int t47;
    register int t48;
    register int t49;
    register int t50;
    register int t68;
    register int t69;
    register int t70;
    register int t81;
    register int t82;
    register int t83;
    register int t84;
    register int t99;
    register int t5;
    int t6;
    register int t7;
    register int t61;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned char *)(((int)stk + 20)) = a5;
    *(unsigned int *)(((int)stk + 8)) = a6;
    *(unsigned int *)(((int)stk + 12)) = ((a7 + a9) + 0x3);
    *(unsigned char *)(((int)stk + 16)) = (*(signed char *)(((*(int *)(((int)stk + 4))) + 0x8C2A72C8)));
    t2 = *(signed char *)(((((int)stk + 4) + 0xC) + 0x0));
    t3 = *(int *)0x8C33AB34;
    if (((int)((((struct o10CC_int *)(t3))->v)) > 0) && ((t5 = (((struct oFD8_int *)(t3))->v), (int)t5 > 0) && (t6 = (((struct oFCC_int *)(t3))->v), t7 = *(int *)((t6 + 0x0)), (((int)(unsigned char)(t2 & 0xC0) >> 6) & 0x3) == ((short)((unsigned int)t7 >> 16) & 0x3)))) {
        mpdrv_insertnop(((((struct o10CC_int *)(t3))->v)));
    }
    t17 = *(int *)0x8C33AB34;
    (((struct oFCC_uint *)(t17))->v) = (((((struct oFCC_int *)(t17))->v)) + (((((struct oFD8_int *)(t17))->v)) << 2));
    t21 = (((struct oFCC_int *)((*(int *)0x8C33AB34)))->v);
    *(unsigned int *)(((int)stk + 24)) = (unsigned char)(a7 + a9);
    *(unsigned int *)((t21 + 0x0)) = (((((int)(unsigned char)(t2 & 0xC0) >> 6) & 0x3) << 16) | (unsigned char)(a7 + a9));
    *(int *)((int)stk + 0) = (t21 + 0x4);
    t22 = *(int *)0x8C33AB34;
    t23 = (((struct o10B4_int *)(t22))->v);
    *(unsigned int *)(((t21 + 0x4) + 0x0)) = (FUN_8c28a9e6((*(int *)((((*(int *)(((int)stk + 4))) << 2) + ((t22 + 0xFE8) + (((((t23 << 1) + t23) << 2) << 2) << 1)))))));
    t30 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = (unsigned char)(*(signed char *)(((int)stk + 20)));
    *(unsigned int *)(((int)stk + 4)) = (unsigned char)(*(signed char *)(((int)stk + 16)));
    if (((((struct o10C4_int *)((*(int *)0x8C33AB34)))->v)) == 1) {
        *(unsigned int *)((((t21 + 0x4) + 0x4) + 0x0)) = (((((((*(int *)(((int)stk + 8))) << 16) << 8) & 0xFF000000) | (((*(int *)(((int)stk + 4))) << 16) & 0xFF0000)) | (((unsigned char)(t2 & 0xC0) << 8) & 0xFF00)) | (*(int *)(((int)stk + 24))));
        t42 = (((t21 + 0x4) + 0x4) + 0x4);
        if ((int)a7 > 0) {
            t37 = t30;
            t38 = 0x0;
            t39 = (((t21 + 0x4) + 0x4) + 0x4);
            for (;;) {
                t40 = *(int *)((t37 + 0x0));
                t37 = (t37 + 0x4);
                t38 = (t38 + 0x1);
                *(unsigned int *)((t39 + 0x0)) = t40;
                t39 = (t39 + 0x4);
                if ((int)t38 >= (int)a7) {
                    break;
                }
            }
            t42 = t39;
        }
        t61 = t42;
    } else {
        *(unsigned int *)((((t21 + 0x4) + 0x4) + 0x0)) = ((((((unsigned char)(t2 & 0xC0) << 16) & 0xFF0000) | (((*(int *)(((int)stk + 4))) << 8) & 0xFF00)) | ((((a7 + a9) << 16) << 8) & 0xFF000000)) | (*(int *)(((int)stk + 8))));
        t53 = (((t21 + 0x4) + 0x4) + 0x4);
        if ((int)a7 > 0) {
            t47 = t30;
            t48 = 0x0;
            t49 = (((t21 + 0x4) + 0x4) + 0x4);
            for (;;) {
                t50 = *(int *)((t47 + 0x0));
                t47 = (t47 + 0x4);
                t48 = (t48 + 0x1);
                *(unsigned int *)((t49 + 0x0)) = ((((((t50 << 16) << 8) & 0xFF000000) | ((t50 << 8) & 0xFF0000)) | (((int)t50 >> 8) & 0xFF00)) | (unsigned char)(signed char)((unsigned int)((unsigned int)t50 >> 16) >> 8));
                t49 = (t49 + 0x4);
                if ((int)t48 >= (int)a7) {
                    break;
                }
            }
            t53 = t49;
        }
        t61 = t53;
    }
    if (((((struct o10C4_int *)((*(int *)0x8C33AB34)))->v)) == 1) {
        if ((int)a9 > 0) {
            t68 = a8;
            t69 = 0x0;
            t70 = t61;
            for (;;) {
                t69 = (t69 + 0x1);
                *(unsigned int *)((t70 + 0x0)) = ((((((*(signed char *)((t68 + 0x1))) << 16) & 0xFF0000) | (((*(signed char *)((t68 + 0x2))) << 8) & 0xFF00)) | ((((*(signed char *)((t68 + 0x0))) << 16) << 8) & 0xFF000000)) | (unsigned char)(*(signed char *)((t68 + 0x3))));
                t70 = (t70 + 0x4);
                t68 = (t68 + 0x4);
                if ((int)t69 >= (int)a9) {
                    break;
                }
            }
        }
    } else {
        if ((int)a9 > 0) {
            t81 = 0x0;
            t82 = a8;
            t83 = t61;
            for (;;) {
                t84 = *(int *)((t82 + 0x0));
                t82 = (t82 + 0x4);
                t81 = (t81 + 0x1);
                *(unsigned int *)((t83 + 0x0)) = t84;
                t83 = (t83 + 0x4);
                if ((int)t81 >= (int)a9) {
                    break;
                }
            }
        }
    }
    (((struct oFD8_uint *)((*(int *)0x8C33AB34)))->v) = (*(int *)(((int)stk + 12)));
    t99 = *(int *)0x8C33AB34;
    (((struct oFDC_uint *)(t99))->v) = (((((struct oFDC_int *)(t99))->v)) + ((*(int *)(((int)stk + 12))) << 2));
    return 0x0;
}

int FUN_8c0b7de8(int a4, int a5, int a6, int a7, int a8, float f4)
{
    int stk[31];
    register float u9;
    register int t90;
    register float u32;
    register float u33;
    register float u35;
    register float t41;
    register float u42;
    register float u43;
    register float u45;
    register float u19;
    float u20;
    register float u28;
    float u29;
    register int t52;

    *(float *)(((int)stk + 72)) = (*(float *)((a4 + 0x0)));
    *(float *)(((int)stk + 76)) = ((((struct o4_float *)(a4))->v));
    *(float *)(((int)stk + 80)) = ((((struct o8_float *)(a4))->v));
    (((struct o54_float *)(((int)stk + 0)))->v) = ((*(float *)((a5 + 0x0))) - (*(float *)((a4 + 0x0))));
    (((struct o58_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a5))->v)) - ((((struct o4_float *)(a4))->v)));
    (((struct o5C_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a5))->v)) - ((((struct o8_float *)(a4))->v)));
    u9 = (((struct o54_float *)(((int)stk + 0)))->v);
    (((struct o30_float *)(((int)stk + 0)))->v) = (*(float *)((a6 + 0x0)));
    (((struct o34_float *)(((int)stk + 0)))->v) = ((((struct o4_float *)(a6))->v));
    (((struct o38_float *)(((int)stk + 0)))->v) = ((((struct o8_float *)(a6))->v));
    (((struct o3C_float *)(((int)stk + 0)))->v) = ((*(float *)((a7 + 0x0))) - (*(float *)((a6 + 0x0))));
    (((struct o40_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a7))->v)) - ((((struct o4_float *)(a6))->v)));
    (((struct o44_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a7))->v)) - ((((struct o8_float *)(a6))->v)));
    t90 = 0x0;
    if ((u9 == 0.0f) && ((u19 = *(float *)(((int)stk + 88)), u19 == 0.0f) && (u20 = *(float *)(((int)stk + 92)), u20 == 0.0f))) {
    } else {
        t90 = 0x0;
        if (((*(float *)(((int)stk + 60))) == 0.0f) && ((u28 = *(float *)(((int)stk + 64)), u28 == 0.0f) && (u29 = *(float *)(((int)stk + 68)), u29 == 0.0f))) {
        } else {
            *(float *)((a8 + 0x0)) = (FUN_8c273cc0((((int)stk + 0) + 0x48), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0xC), ((int)stk + 0), f4));
            t90 = 0x0;
            if ((*(float *)((a8 + 0x0))) > f4) {
            } else {
                u32 = *(float *)(((int)stk + 12));
                u33 = (((struct o10_float *)(((int)stk + 0)))->v);
                (((struct o18_float *)(((int)stk + 0)))->v) = (u32 - (*(float *)((a4 + 0x0))));
                u35 = (((struct o14_float *)(((int)stk + 0)))->v);
                (((struct o1C_float *)(((int)stk + 0)))->v) = (u33 - ((((struct o4_float *)(a4))->v)));
                (((struct o20_float *)(((int)stk + 0)))->v) = (u35 - ((((struct o8_float *)(a4))->v)));
                (((struct o24_float *)(((int)stk + 0)))->v) = (u32 - (*(float *)((a5 + 0x0))));
                (((struct o28_float *)(((int)stk + 0)))->v) = (u33 - ((((struct o4_float *)(a5))->v)));
                (((struct o2C_float *)(((int)stk + 0)))->v) = (u35 - ((((struct o8_float *)(a5))->v)));
                t41 = FUN_8c104fbc((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24));
                t90 = 0x0;
                if (t41 > 0.0f) {
                } else {
                    u42 = *(float *)(((int)stk + 0));
                    u43 = (((struct o4_float *)(((int)stk + 0)))->v);
                    (((struct o18_float *)(((int)stk + 0)))->v) = (u42 - (*(float *)((a6 + 0x0))));
                    u45 = (((struct o8_float *)(((int)stk + 0)))->v);
                    (((struct o1C_float *)(((int)stk + 0)))->v) = (u43 - ((((struct o4_float *)(a6))->v)));
                    (((struct o20_float *)(((int)stk + 0)))->v) = (u45 - ((((struct o8_float *)(a6))->v)));
                    (((struct o24_float *)(((int)stk + 0)))->v) = (u42 - (*(float *)((a7 + 0x0))));
                    (((struct o28_float *)(((int)stk + 0)))->v) = (u43 - ((((struct o4_float *)(a7))->v)));
                    (((struct o2C_float *)(((int)stk + 0)))->v) = (u45 - ((((struct o8_float *)(a7))->v)));
                    t90 = (((int)((unsigned int)((int)((unsigned int)t52 - (unsigned int)t52)) - ((((FUN_8c104fbc((((int)stk + 0) + 0x18), (((int)stk + 0) + 0x24))) > 0.0f)) ? 1u : 0u))) + 0x1);
                }
            }
        }
    }
    return t90;
}
