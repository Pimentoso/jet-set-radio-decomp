/* Straight-line functions with calls and guards (batch gen_ej): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o110_float { char p[0x110]; float v; };
struct o110_int { char p[0x110]; int v; };
struct o114_float { char p[0x114]; float v; };
struct o118_float { char p[0x118]; float v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o124_float { char p[0x124]; float v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o12C_float { char p[0x12C]; float v; };
struct o12C_int { char p[0x12C]; int v; };
struct o130_float { char p[0x130]; float v; };
struct o130_int { char p[0x130]; int v; };
struct o134_float { char p[0x134]; float v; };
struct o134_int { char p[0x134]; int v; };
struct o138_float { char p[0x138]; float v; };
struct o13C_float { char p[0x13C]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o198_int { char p[0x198]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o22_short { char p[0x22]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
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
struct o50_float { char p[0x50]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c013e94(int, int);
int FUN_8c01469c(int);
int FUN_8c01714c(int);
int FUN_8c02f26c(int);
int FUN_8c0422e0(void);
int FUN_8c06e4b0(int);
int FUN_8c072f70(int, float);
int FUN_8c073030(int, int, int, float);
int FUN_8c073364(int);
int FUN_8c073438(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b5484(int, int);
int FUN_8c0b5d68(int, int);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1d84(int, int, int, int, int, float, float, float);
int FUN_8c0c1ebc(int, int, int, int, int, float, float, float);
int FUN_8c0c2018(int, int, int, int, int, float, float, float);
int FUN_8c0c24e8(int);
int FUN_8c0c2598(float, float);
int FUN_8c0c8b1c(int, int);
int FUN_8c0ef9c8(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
float FUN_8c104fac(float);
float FUN_8c104fbc(int, int);
int FUN_8c105520(int, int);
int FUN_8c2239b2(int, int, int, int, int, int);
int FUN_8c236c9a(int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27c894(int);
float FUN_8c27d824(float);
int FUN_8c27f1d4(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int copy_device(void);
int jtArcTan(float, float);
int kdRecvFrame(void);
int kmytex_FBAllocEntry(void);
int kmytex_FBDeQueueEntry(int, int, int);
int kmytex_FBEnQueueTop(int, int, int);
int mpdrv_frame_send(void);
int njCnkEasyDrawMotion(int, int, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njControl3D(int);
float njDistanceL2PL(int, int, int);
float njDistanceP2PL(int, int, int);
int njInitView(int);
float njOuterProduct(int, int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njScale(int, float, float, float);
int njSetMatrix(int, int);
int njSetView(int);
int njSubVector(int, int);
int njTranslate(int, float, float, float);
int FUN_8c0807f8(int a4, float f4);
int FUN_8c0ae000(int a4, float f4);
float FUN_8c073130(int a4);
float FUN_8c09aa3c(int a4);
int FUN_8c0c17c8(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c0c29f8(int a4, int a5, int a6);
int VQalloc(int a4, int a5, int a6, int a7);
int FUN_8c02d310(int a4, int a5);
int kdSendFrame(int a4, int a5);
float FUN_8c0b5b64(int a4);
int FUN_8c0334fc(int a4, int a5);
int FUN_8c08c8e8(int a4, int a5);
float FUN_8c0b5280(int a4);
int FUN_8c0efe78(int a4);


int kdSendFrame(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x0;
    if (((((struct o0_int *)0x8C3392B8)->v)) == 0) {
    } else {
        (((struct o14_uint *)0x8C3392B8)->v) = (((((struct o18_int *)0x8C3392B8)->v)) - 1);
        (((struct o18_uint *)0x8C3392B8)->v) = 0x0;
        if (((((struct o10_int *)0x8C3392B8)->v)) != 0) {
            t1 = *(volatile int *)0xA05F80C4;
            (((struct o1C_uint *)0x8C3392B8)->v) = (t1 & 0x3FF);
            t1 = *(volatile int *)0xA05F80C4;
            (((struct o20_uint *)0x8C3392B8)->v) = ((short)((unsigned int)t1 >> 16) & 0x3FF);
        }
        (((struct o10_uint *)0x8C3392B8)->v) = 0x0;
        if (((((struct oC_int *)0x8C3392B8)->v)) != 0) {
            *(volatile unsigned int *)0xA05F8040 = ((((struct o8_int *)0x8C3392B8)->v));
            t1 = *(volatile int *)0xA05F80E8;
            *(volatile unsigned int *)0xA05F80E8 = (t1 & 0xFFFFFFF7);
            (((struct oC_uint *)0x8C3392B8)->v) = 0x0;
        }
        t1 = *(volatile int *)0xA05F6908;
        if ((t1 & 0xF00) != 0) {
            t1 = *(volatile int *)0xA05F6908;
            if ((t1 & 0x800) != 0) {
                (((struct o1C_uint *)0x8C339038)->v) = (((((struct o1C_int *)0x8C339038)->v)) + 0x1);
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t1 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFFE, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            t1 = *(volatile int *)0xA05F6908;
            if ((t1 & 0x400) != 0) {
                (((struct o20_uint *)0x8C339038)->v) = (((((struct o20_int *)0x8C339038)->v)) + 0x1);
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t1 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFFD, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            t1 = *(volatile int *)0xA05F6908;
            if ((t1 & 0x200) != 0) {
                (((struct o24_uint *)0x8C339038)->v) = (((((struct o24_int *)0x8C339038)->v)) + 0x1);
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t1 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFFC, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            t1 = *(volatile int *)0xA05F6908;
            if ((t1 & 0x100) != 0) {
                (((struct o28_uint *)0x8C339038)->v) = (((((struct o28_int *)0x8C339038)->v)) + 0x1);
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t1 = *(volatile int *)0xA05F6908;
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFFB, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            *(volatile unsigned int *)0xA05F6908 = 0xF00;
            kdRecvFrame();
            t1 = mpdrv_frame_send();
            if ((int)t1 >= 0) {
                copy_device();
            } else {
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t0 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFFA, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            t0 = t1;
        } else {
            t1 = mpdrv_frame_send();
            if ((int)t1 >= 0) {
                (((struct o30_uint *)0x8C3392B8)->v) = 0x0;
                *(unsigned short *)((((((((struct o4_int *)0x8C3392B8)->v)) << 1) + 0x8C33906C) + 0x0)) = 0x0;
                t3 = *(volatile int *)0xA05F810C;
                *(unsigned short *)((((((((struct o4_int *)0x8C3392B8)->v)) << 1) + 0x8C339064) + 0x0)) = (t3 & 0x3FF);
                copy_device();
                (((struct o0_uint *)0x8C339038)->v) = (((((struct o0_int *)0x8C339038)->v)) + 0x1);
            } else {
                kdRecvFrame();
                (((struct o10_uint *)0x8C339038)->v) = (((((struct o10_int *)0x8C339038)->v)) + 0x1);
                if (((((struct o38_int *)0x8C339038)->v)) != 0) {
                    t3 = ((int (*)(int, int, int, int))(((((struct o38_int *)0x8C339038)->v))))(0x1, 0xFFFFFFF9, ((((struct o8_int *)0x8C339038)->v)), t1);
                }
            }
            t0 = t1;
        }
    }
    return t0;
}


