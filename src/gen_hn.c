/* Straight-line functions with calls and guards (batch gen_hn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_int { char p[0x104]; int v; };
struct o108_float { char p[0x108]; float v; };
struct o10C_float { char p[0x10C]; float v; };
struct o11_uchar { char p[0x11]; unsigned char v; };
struct o110_float { char p[0x110]; float v; };
struct o114_int { char p[0x114]; int v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o12_uchar { char p[0x12]; unsigned char v; };
struct o13_uchar { char p[0x13]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uchar { char p[0x14]; unsigned char v; };
struct o15_uchar { char p[0x15]; unsigned char v; };
struct o16_uchar { char p[0x16]; unsigned char v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o17_uchar { char p[0x17]; unsigned char v; };
struct o18_uchar { char p[0x18]; unsigned char v; };
struct o19_uchar { char p[0x19]; unsigned char v; };
struct o1A_uchar { char p[0x1A]; unsigned char v; };
struct o1B_uchar { char p[0x1B]; unsigned char v; };
struct o2_uchar { char p[0x2]; unsigned char v; };
struct o23_uchar { char p[0x23]; unsigned char v; };
struct o24_uchar { char p[0x24]; unsigned char v; };
struct o264_int { char p[0x264]; int v; };
struct o270_int { char p[0x270]; int v; };
struct o274_int { char p[0x274]; int v; };
struct o278_int { char p[0x278]; int v; };
struct o278_uint { char p[0x278]; unsigned int v; };
struct o29_uchar { char p[0x29]; unsigned char v; };
struct o2AC_uint { char p[0x2AC]; unsigned int v; };
struct o2E_uchar { char p[0x2E]; unsigned char v; };
struct o2F0_int { char p[0x2F0]; int v; };
struct o2F4_int { char p[0x2F4]; int v; };
struct o2F4_uint { char p[0x2F4]; unsigned int v; };
struct o2F8_int { char p[0x2F8]; int v; };
struct o3_uchar { char p[0x3]; unsigned char v; };
struct o35C_int { char p[0x35C]; int v; };
struct o368_uint { char p[0x368]; unsigned int v; };
struct o36C_uint { char p[0x36C]; unsigned int v; };
struct o370_uint { char p[0x370]; unsigned int v; };
struct o374_float { char p[0x374]; float v; };
struct o378_uint { char p[0x378]; unsigned int v; };
struct o37C_uint { char p[0x37C]; unsigned int v; };
struct o38C_uint { char p[0x38C]; unsigned int v; };
struct o390_uint { char p[0x390]; unsigned int v; };
struct o39C_uint { char p[0x39C]; unsigned int v; };
struct o3A8_uint { char p[0x3A8]; unsigned int v; };
struct o3AC_float { char p[0x3AC]; float v; };
struct o3B0_float { char p[0x3B0]; float v; };
struct o3B8_int { char p[0x3B8]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o498_uint { char p[0x498]; unsigned int v; };
struct o49C_float { char p[0x49C]; float v; };
struct o4A4_uint { char p[0x4A4]; unsigned int v; };
struct o4A8_float { char p[0x4A8]; float v; };
struct o4B0_uint { char p[0x4B0]; unsigned int v; };
struct o4B4_float { char p[0x4B4]; float v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o5AC_int { char p[0x5AC]; int v; };
struct o5AC_uint { char p[0x5AC]; unsigned int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o66C_uint { char p[0x66C]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct oA_uchar { char p[0xA]; unsigned char v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB_uchar { char p[0xB]; unsigned char v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uchar { char p[0xC]; unsigned char v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD_uchar { char p[0xD]; unsigned char v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF_uchar { char p[0xF]; unsigned char v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int FUN_8c01b370(int);
int FUN_8c027888(int, int);
int FUN_8c0278b4(int);
float FUN_8c0278cc(int);
int FUN_8c02d310(int, int);
int FUN_8c0361d0(void);
int FUN_8c03bbcc(int);
int FUN_8c03bfb8(int);
int FUN_8c03c084(int);
int FUN_8c03c0ac(int);
int FUN_8c03c104(int);
int FUN_8c03c160(int);
int FUN_8c03c258(int, int);
int FUN_8c03c30c(int);
int FUN_8c03c3a0(int, int, int, int, float, float);
int FUN_8c04100c(int);
int FUN_8c0422d4(void);
int FUN_8c0422e0(void);
int FUN_8c0422f8(void);
int FUN_8c042304(void);
int FUN_8c04e968(int, int);
int FUN_8c052388(int, int, int, int);
int FUN_8c05d2b0(int);
int FUN_8c06d7e4(int);
int FUN_8c06d840(int, int);
int FUN_8c0922cc(int);
int FUN_8c096654(int, float, float, float);
int FUN_8c096ae8(int, float, float, float);
int FUN_8c0ab1a4(int, float, float, float);
int FUN_8c0b408c(int);
int FUN_8c0c1688(void);
int FUN_8c0c1704(void);
int FUN_8c0c3264(void);
int FUN_8c0c5728(int);
int FUN_8c0c5884(int, int, int);
int FUN_8c0c58d0(int, int);
int FUN_8c0db490(void);
int FUN_8c0ddc80(int, float, float, float);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int jtArcTan(float, float);
float njDistanceP2P(float);
int njSetMatrix(int, int);
int njUnitVector(int);
int FUN_8c037174(int a4);
int FUN_8c0918ec(int a4);
int FUN_8c03b3ac(int a4);

int FUN_8c037174(int a4)
{
    register int t9;
    register int t10;
    register int t0;
    register int t1;
    register int t2;
    int t5;
    register int t3;
    register int t4;
    int t8;
    register int t6;
    register int t7;

    t9 = FUN_8c042304();
    FUN_8c0c1688();
    t10 = FUN_8c0422e0();
    if ((int)0x20 <= (int)t10) {
    } else {
        *(unsigned char *)((0x8C11066F + t10)) = 0x1;
        if ((int)t10 > (int)0x1B) {
        } else {
            if ((int)t10 < 0) {
            } else {
                switch ((t10 << 2)) {
                    case 0:
                    {
                        if (t9 == 18) {
                            (((struct o0_uchar *)0x8C110661)->v) = 0x1;
                            FUN_8c04e968(0x1, 0x1);
                            FUN_8c04e968(0x23, 0x1);
                            FUN_8c04e968(0x45, 0x1);
                        } else {
                            if (t9 != 21) {
                            } else {
                                (((struct o1_uchar *)0x8C110661)->v) = 0x1;
                                FUN_8c04e968(0x2, 0x1);
                                FUN_8c04e968(0x24, 0x1);
                                FUN_8c04e968(0x46, 0x1);
                            }
                        }
                    }
                        break;
                    case 4:
                    case 8:
                    case 24:
                    case 28:
                    case 40:
                    case 48:
                    case 52:
                    case 88:
                    case 92:
                    case 96:
                    case 100:
                    case 104:
                    case 108:
                    {
                    }
                        break;
                    case 12:
                    {
                        (((struct o2_uchar *)0x8C110661)->v) = 0x2;
                        (((struct o5_uchar *)0x8C110661)->v) = 0x2;
                    }
                        break;
                    case 16:
                    {
                        if ((unsigned char)(*(signed char *)0x8C110665) != 0) {
                        } else {
                            (((struct o4_uchar *)0x8C110661)->v) = 0x2;
                        }
                    }
                        break;
                    case 20:
                    {
                        if ((unsigned char)(*(signed char *)0x8C110669) == 0) {
                            (((struct o8_uchar *)0x8C110661)->v) = 0x2;
                        }
                        if ((signed char)(*(signed char *)0x8C11068F) != 0) {
                        } else {
                            (((struct o2E_uchar *)0x8C110661)->v) = 0x1;
                        }
                    }
                        break;
                    case 32:
                    {
                        if ((unsigned char)(*(signed char *)0x8C110664) != 0) {
                        } else {
                            (((struct o3_uchar *)0x8C110661)->v) = 0x2;
                        }
                    }
                        break;
                    case 36:
                    {
                        if ((unsigned char)(*(signed char *)0x8C110667) == 0) {
                            (((struct o6_uchar *)0x8C110661)->v) = 0x2;
                        }
                        if ((signed char)(*(signed char *)0x8C11068F) != 0) {
                        } else {
                            (((struct o2E_uchar *)0x8C110661)->v) = 0x2;
                        }
                    }
                        break;
                    case 44:
                    {
                        if ((unsigned char)(*(signed char *)0x8C110668) != 0) {
                        } else {
                            (((struct o7_uchar *)0x8C110661)->v) = 0x2;
                        }
                    }
                        break;
                    case 56:
                    {
                        if (t9 != 26) {
                        } else {
                            (((struct o4_uchar *)0x8C110661)->v) = 0x1;
                            FUN_8c04e968(0x4, 0x1);
                            FUN_8c04e968(0x26, 0x1);
                            FUN_8c04e968(0x48, 0x1);
                        }
                    }
                        break;
                    case 60:
                    {
                        if (t9 != 28) {
                        } else {
                            (((struct o5_uchar *)0x8C110661)->v) = 0x1;
                            (((struct o2_uchar *)0x8C110661)->v) = 0x1;
                            FUN_8c04e968(0x3, 0x1);
                            FUN_8c04e968(0x25, 0x1);
                            FUN_8c04e968(0x47, 0x1);
                            FUN_8c04e968(0x7, 0x1);
                            FUN_8c04e968(0x29, 0x1);
                            FUN_8c04e968(0x4B, 0x1);
                        }
                    }
                        break;
                    case 64:
                    {
                        if (t9 != 7) {
                        } else {
                            (((struct o8_uchar *)0x8C110661)->v) = 0x1;
                            FUN_8c04e968(0x5, 0x1);
                            FUN_8c04e968(0x27, 0x1);
                            FUN_8c04e968(0x49, 0x1);
                        }
                    }
                        break;
                    case 68:
                    {
                        if (t9 == 24) {
                            (((struct oD_uchar *)0x8C110661)->v) = 0x1;
                        }
                    }
                        break;
                    case 72:
                    {
                        (((struct o3_uchar *)0x8C110661)->v) = 0x1;
                        FUN_8c04e968(0x9, 0x1);
                        FUN_8c04e968(0x2B, 0x1);
                        FUN_8c04e968(0x4D, 0x1);
                    }
                        break;
                    case 76:
                    {
                        if (t9 == 10) {
                            (((struct o6_uchar *)0x8C110661)->v) = 0x1;
                            FUN_8c04e968(0x6, 0x1);
                            FUN_8c04e968(0x28, 0x1);
                            FUN_8c04e968(0x4A, 0x1);
                        }
                    }
                        break;
                    case 80:
                    {
                        (((struct o7_uchar *)0x8C110661)->v) = 0x1;
                        FUN_8c04e968(0x8, 0x1);
                        FUN_8c04e968(0x2A, 0x1);
                        FUN_8c04e968(0x4C, 0x1);
                    }
                        break;
                    default:
                    {
                        (((struct oF_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o10_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o11_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o12_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o13_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o14_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o15_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o16_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o17_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o18_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o19_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o1A_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o1B_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o23_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o24_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o29_uchar *)0x8C110661)->v) = 0x0;
                        (((struct o2E_uchar *)0x8C110661)->v) = 0x0;
                        t9 = *(int *)0x8C11033C;
                        if ((unsigned int)0xFFFFFFFF > (unsigned int)t9) {
                            *(unsigned int *)0x8C11033C = (t9 + 0x1);
                        }
                    }
                        break;
                }
            }
        }
    }
    FUN_8c0db490();
    t9 = FUN_8c0422d4();
    if ((unsigned int)t9 <= (unsigned int)0x5) {
        if ((int)t9 >= 0) {
            switch ((t9 << 2)) {
                case 0:
                {
                    if (((int)t10 > 0) && ((int)0xE > (int)t10)) {
                        (((struct o0_uchar *)0x8C110714)->v) = ((((*(signed char *)(((signed char)(*(signed char *)0x8C110344) + 0x8C102D90))) + (*(signed char *)(((signed char)(*(signed char *)0x8C11034C) + 0x8C102D90)))) + (*(signed char *)(((signed char)(*(signed char *)0x8C110354) + 0x8C102D90)))) + (*(signed char *)(((signed char)(*(signed char *)0x8C11035C) + 0x8C102D90))));
                        if ((unsigned int)(unsigned char)(*(signed char *)0x8C110714) >= (unsigned int)0x64) {
                            (((struct o0_uchar *)0x8C110714)->v) = 0x64;
                            (((struct oA_uchar *)0x8C110661)->v) = 0x1;
                            FUN_8c04e968(0x20, 0x1);
                            FUN_8c04e968(0x42, 0x1);
                            FUN_8c04e968(0x64, 0x1);
                        }
                    }
                    if (((((struct oA0_int *)(a4))->v)) == 0) {
                    } else {
                        t9 = FUN_8c0422f8();
                        switch (t9) {
                        case 1:
                            (((struct o0_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C11036C) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C110374) + 0x8C102D9C)))) + (*(signed char *)0x8C110714));
                            break;
                        case 2:
                            (((struct o0_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C110394) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C11039C) + 0x8C102D9C)))) + (*(signed char *)0x8C110714));
                            break;
                        case 8:
                            (((struct o0_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C1103BC) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C1103C4) + 0x8C102D9C)))) + (*(signed char *)0x8C110714));
                            break;
                        }
                    }
                }
                    break;
                case 4:
                {
                    if (((int)t10 > 0) && ((int)0xE > (int)t10)) {
                        (((struct o1_uchar *)0x8C110714)->v) = ((((*(signed char *)(((signed char)(*(signed char *)0x8C1103E4) + 0x8C102D90))) + (*(signed char *)(((signed char)(*(signed char *)0x8C1103EC) + 0x8C102D90)))) + (*(signed char *)(((signed char)(*(signed char *)0x8C1103F4) + 0x8C102D90)))) + (*(signed char *)(((signed char)(*(signed char *)0x8C1103FC) + 0x8C102D90))));
                        if ((unsigned int)(unsigned char)(*(signed char *)0x8C110715) >= (unsigned int)0x64) {
                            (((struct o1_uchar *)0x8C110714)->v) = 0x64;
                            (((struct o9_uchar *)0x8C110661)->v) = 0x1;
                            FUN_8c04e968(0x1E, 0x1);
                            FUN_8c04e968(0x40, 0x1);
                            FUN_8c04e968(0x62, 0x1);
                        }
                    }
                    if (((((struct oA0_int *)(a4))->v)) == 0) {
                    } else {
                        t9 = FUN_8c0422f8();
                        switch (t9) {
                        case 1:
                            (((struct o1_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C11040C) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C110414) + 0x8C102D9C)))) + (*(signed char *)0x8C110715));
                            break;
                        case 2:
                            (((struct o1_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C110434) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C11043C) + 0x8C102D9C)))) + (*(signed char *)0x8C110715));
                            break;
                        case 8:
                            (((struct o1_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C11045C) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C110464) + 0x8C102D9C)))) + (*(signed char *)0x8C110715));
                            break;
                        }
                    }
                }
                    break;
                case 8:
                {
                    if (((int)t10 > 0) && ((int)0xE > (int)t10)) {
                        (((struct o2_uchar *)0x8C110714)->v) = (((((*(signed char *)(((signed char)(*(signed char *)0x8C110484) + 0x8C102D96))) + (*(signed char *)(((signed char)(*(signed char *)0x8C11048C) + 0x8C102D96)))) + (*(signed char *)(((signed char)(*(signed char *)0x8C110494) + 0x8C102D96)))) + (*(signed char *)(((signed char)(*(signed char *)0x8C11049C) + 0x8C102D96)))) + (*(signed char *)(((signed char)(*(signed char *)0x8C1104A4) + 0x8C102D96))));
                        if ((unsigned int)(unsigned char)(*(signed char *)0x8C110716) >= (unsigned int)0x64) {
                            (((struct o2_uchar *)0x8C110714)->v) = 0x64;
                            (((struct oB_uchar *)0x8C110661)->v) = 0x1;
                            FUN_8c04e968(0x1F, 0x1);
                            FUN_8c04e968(0x41, 0x1);
                            FUN_8c04e968(0x63, 0x1);
                        }
                    }
                    if (((((struct oA0_int *)(a4))->v)) == 0) {
                    } else {
                        t9 = FUN_8c0422f8();
                        switch (t9) {
                        case 1:
                            (((struct o2_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C1104AC) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C1104B4) + 0x8C102D9C)))) + (*(signed char *)0x8C110716));
                            break;
                        case 2:
                            (((struct o2_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C1104D4) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C1104DC) + 0x8C102D9C)))) + (*(signed char *)0x8C110716));
                            break;
                        case 8:
                            (((struct o2_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C1104FC) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C110504) + 0x8C102D9C)))) + (*(signed char *)0x8C110716));
                            break;
                        }
                    }
                }
                    break;
                case 12:
                {
                }
                    break;
                case 16:
                {
                    if (t10 == 22) {
                        (((struct o3_uchar *)0x8C110714)->v) = (*(signed char *)(((signed char)(*(signed char *)0x8C110524) + 0x8C102DA2)));
                    }
                    if (((((struct oA0_int *)(a4))->v)) == 0) {
                    } else {
                        t9 = FUN_8c0422f8();
                        switch (t9) {
                        case 1:
                            (((struct o3_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C11054C) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C110554) + 0x8C102D9C)))) + (*(signed char *)0x8C110717));
                            break;
                        case 2:
                            (((struct o3_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C110574) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C11057C) + 0x8C102D9C)))) + (*(signed char *)0x8C110717));
                            break;
                        case 8:
                            (((struct o3_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C11059C) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C1105A4) + 0x8C102D9C)))) + (*(signed char *)0x8C110717));
                            break;
                        }
                    }
                }
                    break;
                default:
                {
                    if (t10 == 27) {
                        (((struct o4_uchar *)0x8C110714)->v) = (*(signed char *)(((signed char)(*(signed char *)0x8C1105C4) + 0x8C102DA2)));
                    }
                    if (((((struct oA0_int *)(a4))->v)) != 0) {
                        t9 = FUN_8c0422f8();
                        switch (t9) {
                        case 1:
                            (((struct o4_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C1105EC) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C1105F4) + 0x8C102D9C)))) + (*(signed char *)0x8C110718));
                            break;
                        case 2:
                            (((struct o4_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C110614) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C11061C) + 0x8C102D9C)))) + (*(signed char *)0x8C110718));
                            break;
                        case 8:
                            (((struct o4_uchar *)0x8C110714)->v) = (((*(signed char *)(((signed char)(*(signed char *)0x8C11063C) + 0x8C102D9C))) - (*(signed char *)(((signed char)(*(signed char *)0x8C110644) + 0x8C102D9C)))) + (*(signed char *)0x8C110718));
                            break;
                        }
                    }
                    if (((unsigned char)(*(signed char *)0x8C11066E) == 0) && ((t0 = *(signed char *)0x8C11068F, (signed char)t0 == 1) && ((t1 = *(signed char *)0x8C110714, (unsigned int)(unsigned char)t1 >= (unsigned int)0x64) && ((t2 = *(signed char *)0x8C110715, (unsigned int)(unsigned char)t2 >= (unsigned int)0x64) && ((t3 = *(signed char *)0x8C110716, (unsigned int)(unsigned char)t3 >= (unsigned int)0x64) && ((t4 = *(signed char *)0x8C110717, (unsigned int)(unsigned char)t4 >= (unsigned int)0x64) && (t5 = *(signed char *)0x8C110718, (unsigned int)(unsigned char)t5 >= (unsigned int)0x64))))))) {
                        (((struct oD_uchar *)0x8C110661)->v) = 0x2;
                    }
                }
                    break;
            }
        }
    }
    if (((unsigned char)(*(signed char *)0x8C11066D) == 0) && ((t6 = *(signed char *)0x8C110717, (unsigned int)(unsigned char)t6 >= (unsigned int)0x64) && ((t7 = *(signed char *)0x8C110718, (unsigned int)(unsigned char)t7 >= (unsigned int)0x64) && (t8 = *(int *)0x8C11033C, t8 != 0)))) {
        (((struct oC_uchar *)0x8C110661)->v) = 0x1;
        FUN_8c04e968(0x21, 0x1);
        FUN_8c04e968(0x43, 0x1);
        FUN_8c04e968(0x65, 0x1);
    }
    FUN_8c0361d0();
    *(unsigned int *)0x8C2C4AF8 = 0x0;
    return (FUN_8c0c1704());
}

int FUN_8c0918ec(int a4)
{
    int stk[7];

    register int v0_0;
    register int v0_1;
    register float w0_1;
    register float w0_2;
    register float w0_0;
    register int v0_2;
    register int v0_8;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int R12;
    register int FPUL_;
    register int v0_9;
    register int v0_6;
    register int v0_7;
    v0_1 = a4;
    v0_0 = R12;
    *(int *)((int)stk + 24) = v0_0;
    v0_2 = (((struct o70_int *)(v0_1))->v);
    *(unsigned int *)(((int)stk + 8)) = v0_0;
    v0_0 = (v0_1);
    v0_3 = (v0_2);
    if (((int)v0_2 <= (int)0x7)) goto L_8C09190E;
    L_8C09217E:;
    v0_2 = (((struct o114_int *)(v0_0))->v);
    v0_8 = (0x114);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C0921C8;
    v0_2 = ((((struct oA8_int *)(v0_1))->v)) == 0;
    if (v0_2) goto L_8C0921C0;
    FUN_8c0b408c(v0_1);
    (((struct o114_uint *)(v0_0))->v) = 0x0;
    v0_8 = (0x114);
    L_8C0921C8:;
    return v0_8;
    L_8C0921C0:;
    v0_0 = FUN_8c02d310(v0_1, (v0_0 + 0x74));
    v0_8 = (v0_0);
    goto L_8C0921C8;
    L_8C09190E:;
    if (((int)v0_3 >= 0)) goto L_8C091916;
    goto L_8C09217E;
    L_8C091916:;
    switch (((v0_3 << 2))) { case 0: goto L_8C091940; case 4: goto L_8C091FD0; case 8: goto L_8C0920BC; case 12: goto L_8C092140; case 16: goto L_8C091D48; case 20: goto L_8C091E16; case 24: goto L_8C091E74; case 28: goto L_8C091EB0; }
    L_8C092140:;
    (((struct o10C_float *)(v0_0))->v) = (((((struct o10C_float *)(v0_0))->v)) + ((((struct o110_float *)(v0_0))->v)));
    v0_1 = *(short *)((((((struct oB8_int *)(v0_0))->v)) + 0x2));
    v0_3 = !(((((struct o10C_float *)(v0_0))->v)) > (float)((unsigned short)v0_1 - 1));
    v0_2 = ((v0_0 + 0x10C));
    w0_0 = ((float)((unsigned short)v0_1 - 1));
    FPUL_ = (((unsigned short)v0_1 - 1));
    if (v0_3) goto L_8C092178;
    *(float *)((v0_2 + 0x0)) = w0_0;
    (((struct oBC_uint *)(v0_0))->v) = ((((struct oC0_int *)(v0_0))->v));
    (((struct o70_uint *)(v0_0))->v) = 0x0;
    L_8C092178:;
    FUN_8c0922cc(v0_0);
    goto L_8C09217E;
    L_8C0920BC:;
    (((struct o10C_float *)(v0_0))->v) = (((((struct o10C_float *)(v0_0))->v)) + ((((struct o110_float *)(v0_0))->v)));
    v0_1 = !(((((struct o10C_float *)(v0_0))->v)) > 6.0f);
    if (v0_1) goto L_8C0920EC;
    (((struct oAC_uint *)(v0_0))->v) = ((((struct oD8_int *)(v0_0))->v));
    (((struct oB0_uint *)(v0_0))->v) = ((((struct oDC_int *)(v0_0))->v));
    L_8C0920EC:;
    v0_1 = *(short *)((((((struct oB8_int *)(v0_0))->v)) + 0x2));
    v0_2 = !(((((struct o10C_float *)(v0_0))->v)) > (float)((unsigned short)v0_1 - 2));
    FPUL_ = (((unsigned short)v0_1 - 2));
    if (v0_2) goto L_8C09210E;
    (((struct o70_uint *)(v0_0))->v) = 0x3;
    L_8C09210E:;
    FUN_8c0922cc(v0_0);
    goto L_8C09217E;
    L_8C091FD0:;
    FUN_8c096654(v0_0, ((((struct o74_float *)(v0_0))->v)), ((((struct o78_float *)(v0_0))->v)), ((((struct o7C_float *)(v0_0))->v)));
    FUN_8c0ab1a4(v0_0, ((((struct o74_float *)(v0_0))->v)), ((((struct o78_float *)(v0_0))->v)), ((((struct o7C_float *)(v0_0))->v)));
    v0_1 = ((((struct o114_int *)(v0_0))->v)) != 0;
    if (v0_1) goto L_8C092026;
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x10;
    (((struct o114_uint *)(v0_0))->v) = (_jtSndActSeSet(0x0, v0_0, (v0_0 + 0x74), 0xF, 0x10, 0xFFFFFFFF));
    L_8C092026:;
    (((struct oF8_uint *)(v0_0))->v) = 0x0;
    (((struct oFC_uint *)(v0_0))->v) = 0x0;
    (((struct oB4_uint *)(v0_0))->v) = ((((struct oE0_int *)(v0_0))->v));
    (((struct oB8_uint *)(v0_0))->v) = ((((struct oE4_int *)(v0_0))->v));
    (((struct oBC_uint *)(v0_0))->v) = 0x0;
    (((struct oC8_uint *)(v0_0))->v) = 0x0;
    (((struct o10C_float *)(v0_0))->v) = 0.0f;
    v0_2 = ((((struct oB8_int *)(v0_0))->v)) == 0;
    v0_1 = (0xBC);
    v0_4 = (0x0);
    if (v0_2) goto L_8C09209C;
    (((struct o70_uint *)(v0_0))->v) = 0x2;
    L_8C0920A8:;
    FUN_8c0922cc(v0_0);
    goto L_8C09217E;
    L_8C09209C:;
    *(unsigned int *)((v0_0 + v0_1)) = ((((struct oC0_int *)(v0_0))->v));
    (((struct o70_uint *)(v0_0))->v) = v0_4;
    goto L_8C0920A8;
    L_8C091EB0:;
    (((struct o10C_float *)(v0_0))->v) = (((((struct o10C_float *)(v0_0))->v)) + ((((struct o110_float *)(v0_0))->v)));
    v0_1 = !(((((struct o10C_float *)(v0_0))->v)) > 75.0f);
    if (v0_1) goto L_8C091F76;
    (((struct oAC_uint *)(v0_0))->v) = ((((struct oD8_int *)(v0_0))->v));
    (((struct oB0_uint *)(v0_0))->v) = ((((struct oDC_int *)(v0_0))->v));
    (((struct oB4_uint *)(v0_0))->v) = ((((struct oE0_int *)(v0_0))->v));
    FUN_8c0ddc80(v0_0, (((((struct o74_float *)(v0_0))->v)) + 10.0f), ((((struct o78_float *)(v0_0))->v)), (((((struct o7C_float *)(v0_0))->v)) + 10.0f));
    FUN_8c0ddc80(v0_0, (((((struct o74_float *)(v0_0))->v)) + -10.0f), ((((struct o78_float *)(v0_0))->v)), (((((struct o7C_float *)(v0_0))->v)) + 10.0f));
    FUN_8c0ddc80(v0_0, ((((struct o74_float *)(v0_0))->v)), ((((struct o78_float *)(v0_0))->v)), (((((struct o7C_float *)(v0_0))->v)) + -10.0f));
    v0_1 = ((((struct o114_int *)(v0_0))->v)) != 0;
    if (v0_1) goto L_8C091F70;
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x10;
    (((struct o114_uint *)(v0_0))->v) = (_jtSndActSeSet(0x0, v0_0, (v0_0 + 0x74), 0xF, 0x10, 0xFFFFFFFF));
    L_8C091F70:;
    (((struct o70_uint *)(v0_0))->v) = 0x0;
    L_8C091F76:;
    FUN_8c0922cc(v0_0);
    goto L_8C09217E;
    L_8C091E74:;
    (((struct oFC_uint *)(v0_0))->v) = 0x0;
    (((struct oF8_uint *)(v0_0))->v) = 0x0;
    (((struct oB8_uint *)(v0_0))->v) = 0x0;
    (((struct o10C_float *)(v0_0))->v) = 0.0f;
    (((struct o70_uint *)(v0_0))->v) = 0x7;
    FUN_8c096ae8(v0_0, ((((struct o74_float *)(v0_0))->v)), (((((struct o78_float *)(v0_0))->v)) + 15.0f), ((((struct o7C_float *)(v0_0))->v)));
    goto L_8C091EB0;
    L_8C091E16:;
    (((struct o70_uint *)(v0_0))->v) = 0x0;
    FUN_8c0922cc(v0_0);
    goto L_8C09217E;
    L_8C091D48:;
    FUN_8c0ddc80(v0_0, (((((struct o74_float *)(v0_0))->v)) + 10.0f), ((((struct o78_float *)(v0_0))->v)), (((((struct o7C_float *)(v0_0))->v)) + 10.0f));
    FUN_8c0ddc80(v0_0, (((((struct o74_float *)(v0_0))->v)) + -10.0f), ((((struct o78_float *)(v0_0))->v)), (((((struct o7C_float *)(v0_0))->v)) + 10.0f));
    FUN_8c0ddc80(v0_0, ((((struct o74_float *)(v0_0))->v)), ((((struct o78_float *)(v0_0))->v)), (((((struct o7C_float *)(v0_0))->v)) + -10.0f));
    v0_1 = ((((struct o114_int *)(v0_0))->v)) != 0;
    if (v0_1) goto L_8C091DD0;
    *(int *)((int)stk + 4) = 0xFFFFFFFF;
    *(int *)((int)stk + 0) = 0x10;
    (((struct o114_uint *)(v0_0))->v) = (_jtSndActSeSet(0x0, v0_0, (v0_0 + 0x74), 0xF, 0x10, 0xFFFFFFFF));
    L_8C091DD0:;
    (((struct o100_uint *)(v0_0))->v) = 0x0;
    (((struct oFC_uint *)(v0_0))->v) = 0x0;
    (((struct oF8_uint *)(v0_0))->v) = 0x0;
    (((struct oAC_uint *)(v0_0))->v) = ((((struct oE8_int *)(v0_0))->v));
    (((struct oB0_uint *)(v0_0))->v) = ((((struct oEC_int *)(v0_0))->v));
    (((struct oB4_uint *)(v0_0))->v) = ((((struct oF0_int *)(v0_0))->v));
    (((struct oB8_uint *)(v0_0))->v) = ((((struct oF4_int *)(v0_0))->v));
    (((struct oBC_uint *)(v0_0))->v) = ((((struct oC4_int *)(v0_0))->v));
    (((struct o70_uint *)(v0_0))->v) = 0x5;
    goto L_8C091E16;
    L_8C091940:;
    v0_1 = (((struct oC8_int *)(v0_0))->v);
    v0_3 = (v0_1);
    if ((v0_1 != 0)) goto L_8C09194C;
    L_8C091B26:;
    v0_1 = ((((struct o104_int *)(v0_0))->v)) != 0;
    if (v0_1) goto L_8C091B32;
    L_8C091D2A:;
    FUN_8c0922cc(v0_0);
    goto L_8C09217E;
    L_8C091B32:;
    w0_0 = njDistanceP2P(((((struct oA0_float *)(v0_0))->v)));
    w0_1 = njDistanceP2P(((((struct o94_float *)(v0_0))->v)));
    w0_2 = njDistanceP2P(((((struct o8C_float *)(v0_0))->v)));
    (((struct oA4_uint *)(v0_0))->v) = (((0.100000001f > (((w0_2 + (njDistanceP2P(((((struct o98_float *)(v0_0))->v))))) + w0_1) + w0_0))) ? 1 : 0);
    v0_1 = ((((struct oA4_int *)(v0_0))->v)) == 0;
    if (v0_1) goto L_8C091B86;
    (((struct o94_float *)(v0_0))->v) = 0.0f;
    (((struct o8C_float *)(v0_0))->v) = 0.0f;
    (((struct oA0_float *)(v0_0))->v) = 0.0f;
    (((struct o98_float *)(v0_0))->v) = 0.0f;
    goto L_8C091D2A;
    L_8C091B86:;
    (((struct o8C_float *)(v0_0))->v) = (((((struct o8C_float *)(v0_0))->v)) + ((((struct o98_float *)(v0_0))->v)));
    (((struct o94_float *)(v0_0))->v) = (((((struct o94_float *)(v0_0))->v)) + ((((struct oA0_float *)(v0_0))->v)));
    (((struct o8C_float *)(v0_0))->v) = (((((struct o8C_float *)(v0_0))->v)) * 0.949999988f);
    (((struct o94_float *)(v0_0))->v) = (((((struct o94_float *)(v0_0))->v)) * 0.949999988f);
    w0_2 = (((struct o8C_float *)(v0_0))->v);
    w0_0 = (w0_2);
    w0_1 = (100.0f);
    if ((!(w0_2 > 100.0f))) goto L_8C091BF4;
    L_8C091BF6:;
    (((struct o8C_float *)(v0_0))->v) = w0_1;
    w0_2 = (((struct o94_float *)(v0_0))->v);
    w0_0 = (w0_2);
    w0_1 = (100.0f);
    if ((!(w0_2 > 100.0f))) goto L_8C091C20;
    L_8C091C22:;
    (((struct o94_float *)(v0_0))->v) = w0_1;
    w0_2 = (((struct o8C_float *)(v0_0))->v);
    w0_0 = (w0_2);
    w0_1 = (-100.0f);
    if ((!(-100.0f > w0_2))) goto L_8C091C4C;
    L_8C091C4E:;
    (((struct o8C_float *)(v0_0))->v) = w0_1;
    w0_2 = (((struct o94_float *)(v0_0))->v);
    w0_0 = (w0_2);
    w0_1 = (-100.0f);
    if ((!(-100.0f > w0_2))) goto L_8C091C78;
    L_8C091C7A:;
    (((struct o94_float *)(v0_0))->v) = w0_1;
    (((struct o80_uint *)(v0_0))->v) = (int)((float)((((struct o80_int *)(v0_0))->v)) + ((((struct o8C_float *)(v0_0))->v)));
    (((struct o88_uint *)(v0_0))->v) = (int)((float)((((struct o88_int *)(v0_0))->v)) + ((((struct o94_float *)(v0_0))->v)));
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    v0_2 = (((struct o88_int *)(v0_0))->v);
    v0_3 = *(int *)((v0_1 + 0x18));
    (((struct o98_float *)(v0_0))->v) = (((((struct o108_float *)(v0_0))->v)) * (float)((*(int *)((v0_1 + 0x10))) - ((((struct o80_int *)(v0_0))->v))));
    (((struct oA0_float *)(v0_0))->v) = (((((struct o108_float *)(v0_0))->v)) * (float)(v0_3 - v0_2));
    FPUL_ = ((v0_3 - v0_2));
    goto L_8C091D2A;
    L_8C091C78:;
    w0_1 = (w0_0);
    goto L_8C091C7A;
    L_8C091C4C:;
    w0_1 = (w0_0);
    goto L_8C091C4E;
    L_8C091C20:;
    w0_1 = (w0_0);
    goto L_8C091C22;
    L_8C091BF4:;
    w0_1 = (w0_0);
    goto L_8C091BF6;
    L_8C09194C:;
    R12 = (0xF8);
    v0_5 = (0x70);
    v0_2 = (0x100);
    v0_1 = (0x6);
    v0_6 = (0xFC);
    v0_7 = (0x4);
    v0_4 = (0x1);
    L_8C09195A:;
    v0_8 = (*(int *)((v0_3 + 0x4))) == 106;
    if (v0_8) goto L_8C091964;
    v0_9 = *(short *)((v0_3 + 0x0));
    v0_8 = ((unsigned short)v0_9);
    if (((unsigned short)v0_9 == 63)) goto L_8C091AF4;
    if ((v0_8 == 64)) goto L_8C091B10;
    if ((v0_8 == 65)) goto L_8C091B02;
    L_8C091B1C:;
    v0_8 = *(int *)((v0_3 + 0x10));
    v0_3 = (v0_8);
    if ((v0_8 == 0)) goto L_8C091B26;
    goto L_8C09195A;
    L_8C091B02:;
    v0_8 = (*(int *)((v0_0 + v0_2))) == 0;
    if (v0_8) goto L_8C091B1C;
    *(unsigned int *)((v0_0 + v0_5)) = v0_7;
    goto L_8C091B1C;
    L_8C091B10:;
    v0_8 = (*(int *)((v0_0 + v0_6))) == 0;
    if (v0_8) goto L_8C091B1C;
    *(unsigned int *)((v0_0 + v0_5)) = v0_1;
    goto L_8C091B1C;
    L_8C091AF4:;
    v0_8 = (*(int *)((v0_0 + R12))) == 0;
    if (v0_8) goto L_8C091B1C;
    *(unsigned int *)((v0_0 + v0_5)) = v0_4;
    goto L_8C091B1C;
    L_8C091964:;
    v0_1 = ((((struct o104_int *)(v0_0))->v)) != 0;
    if (v0_1) goto L_8C091970;
    goto L_8C091B26;
    L_8C091970:;
    v0_1 = FUN_8c0c3264();
    *(float *)(((0x0 + ((int)stk + 8)) + 0x0)) = ((*(float *)((v0_1 + 0x0))) - ((((struct o74_float *)(v0_0))->v)));
    (((struct o4_float *)(((int)stk + 8)))->v) = (((((struct o4_float *)(v0_1))->v)) - ((((struct o78_float *)(v0_0))->v)));
    (((struct o8_float *)(((int)stk + 8)))->v) = (((((struct o8_float *)(v0_1))->v)) - ((((struct o7C_float *)(v0_0))->v)));
    FUN_8c27a9f8();
    FUN_8c1045cc((-((((struct o84_int *)(v0_0))->v))));
    FUN_8c104710(((int)stk + 8), ((int)stk + 8));
    FUN_8c27a8a0();
    njUnitVector(((int)stk + 8));
    (((struct o98_float *)(v0_0))->v) = (((((struct o98_float *)(v0_0))->v)) + ((((*(float *)(((int)stk + 16))) * 100.0f) / 2.0f)));
    (((struct oA0_float *)(v0_0))->v) = (((((struct oA0_float *)(v0_0))->v)) + ((((*(float *)(((0x0 + ((int)stk + 8)) + 0x0))) * 100.0f) / 2.0f)));
    w0_1 = (((struct o98_float *)(v0_0))->v);
    w0_0 = (w0_1);
    w0_2 = (100.0f);
    if ((!(w0_1 > 100.0f))) goto L_8C091A4C;
    L_8C091A4E:;
    (((struct o98_float *)(v0_0))->v) = w0_2;
    w0_2 = (((struct oA0_float *)(v0_0))->v);
    w0_0 = (w0_2);
    w0_1 = (100.0f);
    if ((!(w0_2 > 100.0f))) goto L_8C091A78;
    L_8C091A7A:;
    (((struct oA0_float *)(v0_0))->v) = w0_1;
    w0_2 = (((struct o98_float *)(v0_0))->v);
    w0_0 = (w0_2);
    w0_1 = (-100.0f);
    if ((!(-100.0f > w0_2))) goto L_8C091AA4;
    L_8C091AA6:;
    (((struct o98_float *)(v0_0))->v) = w0_1;
    w0_2 = (((struct oA0_float *)(v0_0))->v);
    w0_0 = (w0_2);
    w0_1 = (-100.0f);
    if ((!(-100.0f > w0_2))) goto L_8C091AD0;
    L_8C091AD2:;
    (((struct oA0_float *)(v0_0))->v) = w0_1;
    goto L_8C091B26;
    L_8C091AD0:;
    w0_1 = (w0_0);
    goto L_8C091AD2;
    L_8C091AA4:;
    w0_1 = (w0_0);
    goto L_8C091AA6;
    L_8C091A78:;
    w0_1 = (w0_0);
    goto L_8C091A7A;
    L_8C091A4C:;
    w0_2 = (w0_0);
    goto L_8C091A4E;
}

int FUN_8c03b3ac(int a4)
{
    int stk[7];

    register int v0_0;
    register int v0_1;
    register int v0_3;
    register int v0_2;
    register int v0_4;
    int R11;
    register int R10;
    register int R7;
    register int R5;
    register int v0_5;
    register int R9;
    register int R12;
    register int R6;
    register float F4;
    register float F5;
    v0_1 = a4;
    v0_0 = R12;
    *(int *)((int)stk + 24) = v0_0;
    v0_3 = R11;
    *(int *)((int)stk + 20) = v0_3;
    v0_4 = R10;
    *(int *)((int)stk + 16) = v0_4;
    v0_5 = R9;
    *(int *)((int)stk + 12) = v0_5;
    v0_2 = (FUN_8c06d7e4(v0_1)) == 0;
    *(unsigned int *)(((int)stk + 12)) = v0_0;
    *(unsigned int *)(((int)stk + 8)) = v0_3;
    *(unsigned int *)(((int)stk + 4)) = v0_4;
    *(unsigned int *)(((int)stk + 0)) = v0_5;
    v0_0 = (v0_1);
    if (v0_2) goto L_8C03B3DC;
    v0_0 = FUN_8c06d840(v0_0, 0x13);
    v0_3 = (v0_0);
    L_8C03BA48:;
    *(volatile int *)((int)stk + 8);
    *(volatile int *)((int)stk + 12);
    return v0_3;
    L_8C03B3DC:;
    v0_1 = *(int *)((((FUN_8c052388(v0_0, (((int)stk + 0) + 0x4), ((int)stk + 0), 0x1)) << 2) + 0x8C17FA04));
    R9 = (v0_1);
    if ((v0_1 == 0)) goto L_8C03B42C;
    FUN_8c03c30c(v0_0);
    v0_1 = ((int (*)(int, int, float))(R9))(v0_0, (*(int *)(((int)stk + 4))), (*(float *)(((0x0 + ((int)stk + 0)) + 0x0))));
    v0_3 = (v0_1);
    if ((v0_1 == 0)) goto L_8C03B410;
    goto L_8C03BA48;
    L_8C03B410:;
    v0_0 = FUN_8c03c3a0(v0_0, R5, R6, R7, F4, F5);
    v0_3 = (v0_0);
    goto L_8C03BA48;
    L_8C03B42C:;
    v0_1 = (int)(FUN_8c01b370(v0_0)) <= 0;
    if (v0_1) goto L_8C03B44C;
    v0_0 = FUN_8c03c258(v0_0, 0x0);
    v0_3 = (v0_0);
    goto L_8C03BA48;
    L_8C03B44C:;
    v0_1 = (FUN_8c06d7e4(v0_0)) == 0;
    if (v0_1) goto L_8C03B46C;
    v0_0 = FUN_8c03c258(v0_0, 0x0);
    v0_3 = (v0_0);
    goto L_8C03BA48;
    L_8C03B46C:;
    (((struct o80_uint *)(v0_0))->v) = 0x2;
    v0_1 = (((struct o278_int *)(v0_0))->v);
    v0_3 = (v0_1);
    if ((v0_1 == 0)) goto L_8C03B4A0;
    if ((v0_3 != 1)) goto L_8C03B482;
    L_8C03B854:;
    v0_1 = ((((struct o5AC_int *)(v0_0))->v)) == 0;
    if (v0_1) goto L_8C03B862;
    FUN_8c03c084(v0_0);
    L_8C03B862:;
    v0_1 = FUN_8c03bbcc(v0_0);
    v0_3 = (v0_1);
    if ((v0_1 == 1)) goto L_8C03B8DC;
    if ((v0_3 == 2)) goto L_8C03B8EC;
    if ((v0_3 == 3)) goto L_8C03B8FC;
    L_8C03B986:;
    (((struct o370_uint *)(v0_0))->v) = (FUN_8c0278b4((*(int *)((v0_0 + 0x18)))));
    (((struct o374_float *)(v0_0))->v) = (FUN_8c0278cc((*(int *)((v0_0 + 0x18)))));
    v0_2 = (((struct o264_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if ((v0_2 == 0)) goto L_8C03B9BE;
    FUN_8c0c58d0(v0_1, (v0_0 + 0x380));
    FUN_8c0c5728(((((struct o264_int *)(v0_0))->v)));
    L_8C03B9BE:;
    FUN_8c0c5884((v0_0 + 0xB8), ((((struct o264_int *)(v0_0))->v)), (v0_0 + 0x2F0));
    v0_1 = (FUN_8c027888((*(int *)((v0_0 + 0x18))), 0x4)) == 0;
    if (v0_1) goto L_8C03BA34;
    v0_0 = FUN_8c03c258(v0_0, 0x0);
    v0_3 = (v0_0);
    goto L_8C03BA48;
    L_8C03BA34:;
    v0_1 = FUN_8c027888((*(int *)((v0_0 + 0x18))), 0x1);
    v0_3 = (v0_1);
    if ((v0_1 == 0)) goto L_8C03BA48;
    v0_0 = FUN_8c03c258(v0_0, 0x1);
    v0_3 = (v0_0);
    goto L_8C03BA48;
    L_8C03B8FC:;
    FUN_8c03c104(v0_0);
    goto L_8C03B986;
    L_8C03B8EC:;
    FUN_8c03c160(v0_0);
    goto L_8C03B986;
    L_8C03B8DC:;
    (((struct o278_uint *)(v0_0))->v) = (((((struct o278_int *)(v0_0))->v)) + 0x1);
    goto L_8C03B986;
    L_8C03B482:;
    if ((v0_3 != 2)) goto L_8C03B48A;
    v0_1 = ((((struct o5AC_int *)(v0_0))->v)) == 0;
    if (v0_1) goto L_8C03B91A;
    FUN_8c03c084(v0_0);
    L_8C03B91A:;
    FUN_8c03bfb8(v0_0);
    v0_1 = FUN_8c03bbcc(v0_0);
    v0_3 = (v0_1);
    if ((v0_1 == 2)) goto L_8C03B944;
    if ((v0_3 == 3)) goto L_8C03B954;
    goto L_8C03B986;
    L_8C03B954:;
    FUN_8c03c104(v0_0);
    goto L_8C03B986;
    L_8C03B944:;
    FUN_8c03c160(v0_0);
    goto L_8C03B986;
    L_8C03B48A:;
    if ((v0_3 != 3)) goto L_8C03B492;
    v0_1 = ((((struct o5AC_int *)(v0_0))->v)) == 0;
    if (v0_1) goto L_8C03B972;
    FUN_8c03c084(v0_0);
    L_8C03B972:;
    v0_1 = (_jtActionGet(((((struct o35C_int *)(v0_0))->v)))) != 0;
    if (v0_1) goto L_8C03B986;
    (((struct o278_uint *)(v0_0))->v) = 0x0;
    goto L_8C03B986;
    L_8C03B492:;
    goto L_8C03B986;
    L_8C03B4A0:;
    v0_2 = (((struct o270_int *)(v0_0))->v);
    v0_1 = (unsigned int)v0_2 < (unsigned int)((((struct o274_int *)(v0_0))->v));
    R11 = (0x270);
    v0_2 = (v0_2);
    if (v0_1) goto L_8C03B4C8;
    v0_0 = FUN_8c03c258(v0_0, 0x0);
    v0_3 = (v0_0);
    goto L_8C03BA48;
    L_8C03B4C8:;
    v0_1 = (int)((((struct o3B8_int *)(v0_0))->v)) > 0;
    if (v0_1) goto L_8C03B4F0;
    FUN_8c05d2b0(v0_0);
    v0_0 = FUN_8c03c258(v0_0, 0x0);
    v0_3 = (v0_0);
    goto L_8C03BA48;
    L_8C03B4F0:;
    v0_1 = (((struct oA8_int *)(((((struct o264_int *)(v0_0))->v))))->v);
    v0_3 = *(int *)(((v0_1 + (((v0_2 << 2) << 2) << 1)) + 0x4));
    (((struct oB8_uint *)(v0_0))->v) = (*(int *)(((v0_1 + (((v0_2 << 2) << 2) << 1)) + 0x0)));
    *(unsigned int *)(((v0_0 + 0xB8) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_0 + 0xB8) + 0x8)) = (*(int *)(((v0_1 + (((v0_2 << 2) << 2) << 1)) + 0x8)));
    v0_1 = *(int *)(((v0_0 + 0xB8) + 0x4));
    (((struct o498_uint *)(v0_0))->v) = ((((struct oB8_int *)(v0_0))->v));
    *(unsigned int *)(((v0_0 + 0x498) + 0x4)) = v0_1;
    *(unsigned int *)(((v0_0 + 0x498) + 0x8)) = (*(int *)(((v0_0 + 0xB8) + 0x8)));
    (((struct o49C_float *)(v0_0))->v) = (((((struct o49C_float *)(v0_0))->v)) + 14.0f);
    v0_1 = *(int *)(((v0_0 + 0xB8) + 0x4));
    (((struct o4A4_uint *)(v0_0))->v) = ((((struct oB8_int *)(v0_0))->v));
    *(unsigned int *)(((v0_0 + 0x4A4) + 0x4)) = v0_1;
    *(unsigned int *)(((v0_0 + 0x4A4) + 0x8)) = (*(int *)(((v0_0 + 0xB8) + 0x8)));
    (((struct o4A8_float *)(v0_0))->v) = (((((struct o4A8_float *)(v0_0))->v)) + 14.0f);
    v0_1 = *(int *)(((v0_0 + 0xB8) + 0x4));
    (((struct o4B0_uint *)(v0_0))->v) = ((((struct oB8_int *)(v0_0))->v));
    *(unsigned int *)(((v0_0 + 0x4B0) + 0x4)) = v0_1;
    *(unsigned int *)(((v0_0 + 0x4B0) + 0x8)) = (*(int *)(((v0_0 + 0xB8) + 0x8)));
    (((struct o4B4_float *)(v0_0))->v) = (((((struct o4B4_float *)(v0_0))->v)) + 14.0f);
    v0_2 = (((struct o264_int *)(v0_0))->v);
    v0_1 = (*(int *)(((((((struct oA8_int *)(v0_2))->v)) + 0x1C) + ((((*(int *)((v0_0 + R11))) << 2) << 2) << 1)))) == 0;
    v0_4 = (v0_2);
    R7 = ((v0_0 + 0xB8));
    if (v0_1) goto L_8C03B5EC;
    v0_1 = jtArcTan(((*(float *)((R7 + 0x0))) - (*(float *)((v0_4 + 0x0)))), (((((struct oC0_float *)(v0_0))->v)) - ((((struct o8_float *)(v0_4))->v))));
    (((struct o66C_uint *)(v0_0))->v) = v0_1;
    (((struct o168_uint *)(v0_0))->v) = v0_1;
    L_8C03B604:;
    v0_1 = (((struct oE8_int *)(((((struct oB8_int *)(((((struct o264_int *)(v0_0))->v))))->v))))->v);
    R10 = (0x0);
    R11 = ((v0_1 & 0xFFFFFF));
    R12 = (0x2F8);
    v0_5 = (0x2F4);
    v0_2 = (0x1);
    v0_1 = ((v0_0 + 0x2FC));
    R5 = (0x0);
    R6 = (0x18);
    R7 = ((v0_0 + 0x2F8));
    L_8C03B62A:;
    *(unsigned int *)((R7 + 0x0)) = ((*(int *)((R7 + 0x0))) + 0x1);
    v0_4 = (unsigned int)(*(int *)((v0_0 + R12))) < (unsigned int)R6;
    v0_3 = (R12);
    if (v0_4) goto L_8C03B63A;
    *(unsigned int *)((v0_0 + v0_3)) = R5;
    L_8C03B63A:;
    v0_3 = *(int *)((v0_1 + ((*(int *)((v0_0 + R12))) << 2)));
    v0_4 = (((unsigned int)v0_2 << (int)v0_3));
    if (((R11 & ((unsigned int)v0_2 << (int)v0_3)) == 0)) goto L_8C03B6A0;
    v0_3 = ((*(int *)((v0_0 + v0_5))) & (((v0_4 == 0)) ? 1 : 0)) == 0;
    if (v0_3) goto L_8C03B6A0;
    (((struct o2F4_uint *)(v0_0))->v) = (((unsigned int)v0_2 << (int)(*(int *)(((v0_0 + 0x2FC) + (((((struct o2F8_int *)(v0_0))->v)) << 2))))) | ((((struct o2F4_int *)(v0_0))->v)));
    L_8C03B6A6:;
    v0_2 = (0x18);
    if (((unsigned int)0x18 <= (unsigned int)R10)) goto L_8C03B6CC;
    (((struct o2AC_uint *)(v0_0))->v) = (*(int *)(((v0_0 + 0x2FC) + (((((struct o2F8_int *)(v0_0))->v)) << 2))));
    L_8C03B758:;
    v0_1 = (int)((((struct o2F0_int *)(v0_0))->v)) >= 0;
    R10 = (0x2F0);
    if (v0_1) goto L_8C03B774;
    (((struct o38C_uint *)(v0_0))->v) = 0x0;
    L_8C03B80C:;
    njSetMatrix((v0_0 + 0x2B0), (((((struct o264_int *)(v0_0))->v)) + 0xC0));
    (((struct o378_uint *)(v0_0))->v) = 0x0;
    (((struct o368_uint *)(v0_0))->v) = 0x0;
    (((struct o37C_uint *)(v0_0))->v) = 0x0;
    (((struct o36C_uint *)(v0_0))->v) = 0x0;
    (((struct o3B0_float *)(v0_0))->v) = 0.0f;
    FUN_8c03c0ac(v0_0);
    FUN_8c04100c(v0_0);
    (((struct o5AC_uint *)(v0_0))->v) = 0x0;
    (((struct o278_uint *)(v0_0))->v) = (((((struct o278_int *)(v0_0))->v)) + 0x1);
    goto L_8C03B854;
    L_8C03B774:;
    (((struct o38C_uint *)(v0_0))->v) = 0x1;
    v0_1 = *(int *)((v0_0 + R10));
    v0_2 = (((struct oB0_int *)(((((struct o264_int *)(v0_0))->v))))->v);
    v0_3 = *(int *)((((v0_2 + 0x90) + (v0_1 * 0xB0)) + 0x4));
    (((struct o390_uint *)(v0_0))->v) = (*(int *)((((v0_2 + 0x90) + (v0_1 * 0xB0)) + 0x0)));
    *(unsigned int *)(((v0_0 + 0x390) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_0 + 0x390) + 0x8)) = (*(int *)((((v0_2 + 0x90) + (v0_1 * 0xB0)) + 0x8)));
    v0_1 = *(int *)((v0_0 + R10));
    v0_2 = (((struct oB0_int *)(((((struct o264_int *)(v0_0))->v))))->v);
    v0_3 = *(int *)((((v0_2 + 0x9C) + (v0_1 * 0xB0)) + 0x4));
    (((struct o39C_uint *)(v0_0))->v) = (*(int *)((((v0_2 + 0x9C) + (v0_1 * 0xB0)) + 0x0)));
    *(unsigned int *)(((v0_0 + 0x39C) + 0x4)) = v0_3;
    *(unsigned int *)(((v0_0 + 0x39C) + 0x8)) = (*(int *)((((v0_2 + 0x9C) + (v0_1 * 0xB0)) + 0x8)));
    (((struct o3A8_uint *)(v0_0))->v) = (*(int *)(((((((struct oB0_int *)(((((struct o264_int *)(v0_0))->v))))->v)) + 0xA8) + ((*(int *)((v0_0 + R10))) * 0xB0))));
    (((struct o3AC_float *)(v0_0))->v) = (*(float *)((((((((struct oB0_int *)(((((struct o264_int *)(v0_0))->v))))->v)) + 0xAC) + ((*(int *)((v0_0 + R10))) * 0xB0)) + 0x0)));
    goto L_8C03B80C;
    L_8C03B6CC:;
    R10 = (0x0);
    v0_4 = ((v0_0 + 0x2F8));
    v0_1 = (0x2F8);
    R5 = (0x0);
    R7 = (0x1);
    R9 = ((v0_0 + 0x2FC));
    L_8C03B6DE:;
    *(unsigned int *)((v0_4 + 0x0)) = ((*(int *)((v0_4 + 0x0))) + 0x1);
    v0_5 = (unsigned int)(*(int *)((v0_0 + v0_1))) < (unsigned int)v0_2;
    v0_3 = (v0_1);
    if (v0_5) goto L_8C03B6EE;
    *(unsigned int *)((v0_0 + v0_3)) = R10;
    L_8C03B6EE:;
    v0_3 = (((unsigned int)R7 << (int)(*(int *)((R9 + ((*(int *)((v0_0 + v0_1))) << 2))))) & R11) == 0;
    if (v0_3) goto L_8C03B728;
    (((struct o2F4_uint *)(v0_0))->v) = (((unsigned int)R7 << (int)(*(int *)(((v0_0 + 0x2FC) + (((((struct o2F8_int *)(v0_0))->v)) << 2))))) | ((((struct o2F4_int *)(v0_0))->v)));
    L_8C03B72E:;
    if (((unsigned int)0x18 <= (unsigned int)R5)) goto L_8C03B754;
    (((struct o2AC_uint *)(v0_0))->v) = (*(int *)(((v0_0 + 0x2FC) + (((((struct o2F8_int *)(v0_0))->v)) << 2))));
    goto L_8C03B758;
    L_8C03B754:;
    goto L_8C03B754;
    L_8C03B728:;
    v0_3 = (unsigned int)v0_2 > (unsigned int)(R5 + 0x1);
    R5 = ((R5 + 0x1));
    if (v0_3) goto L_8C03B6DE;
    goto L_8C03B72E;
    L_8C03B6A0:;
    v0_3 = (unsigned int)R6 > (unsigned int)(R10 + 0x1);
    R10 = ((R10 + 0x1));
    if (v0_3) goto L_8C03B62A;
    goto L_8C03B6A6;
    L_8C03B5EC:;
    v0_1 = jtArcTan(((((struct oC_float *)(v0_4))->v)), ((((struct o14_float *)(v0_4))->v)));
    (((struct o66C_uint *)(v0_0))->v) = v0_1;
    (((struct o168_uint *)(v0_0))->v) = v0_1;
    goto L_8C03B604;
}
