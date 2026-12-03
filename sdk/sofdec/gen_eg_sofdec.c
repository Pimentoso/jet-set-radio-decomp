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


