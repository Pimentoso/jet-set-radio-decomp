/* Straight-line functions with calls and guards (batch gen_gc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oC_float { char p[0xC]; float v; };
int ADXF_Close(int);
int ADXF_OpenAfs(int, int);
int FUN_8c01710c(int, int);
int FUN_8c0171bc(int, int);
int FUN_8c01727c(int);
int FUN_8c0172b8(int);
int FUN_8c026798(int, int, int, int);
int FUN_8c026970(int, int);
int FUN_8c02d564(int, int, int);
int FUN_8c02e4a8(void);
int FUN_8c02ec40(void);
int FUN_8c04949c(int, int, int, float);
int FUN_8c049508(int, int, int, float);
int FUN_8c049580(int, int, int, int, float, float, float);
int FUN_8c049610(void);
int FUN_8c04974c(void);
int FUN_8c05c120(int);
int FUN_8c0b2ab0(int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c802c(int);
int FUN_8c0c8344(int);
int FUN_8c0c84c4(int, int, int, int);
int FUN_8c0ca748(int);
int FUN_8c0d5d80(int);
int FUN_8c0d5df0(int);
int FUN_8c0d5e5c(int);
int FUN_8c104710(int, int);
int FUN_8c236c9a(int);
int FUN_8c279b48(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a748(int, float, float, float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27c50c(int);
int FUN_8c27c7b8(int, int);
int FUN_8c27c7c0(int, float, float);
int FUN_8c27c8ac(int, int, int, int, int);
int FUN_8c27c8ba(int, int, int, int);
int FUN_8c280d16(int, int);
int FUN_8c280e64(int, float, float, float);
int FUN_8c28d872(void);
int FUN_8c28dd1e(int, int);
int FUN_8c296076(int);
int FUN_8c29a956(int, int, int);
int FUN_8c29ac6c(int);
int FUN_8c29ac8a(int);
int FUN_8c29acda(int);
int FUN_8c29acf8(int);
int NeonuLoadTexture(int);
int jtMotionSetLightVector(int, float);
int jtTranslate(float, float, float);
int njCalcTexture(int);
int njCnkEasyDrawMotion(int, int, float);
int njCnkSetEasyLight(float, float, float);
int njCnkSetEasyLightColor(float, float, float);
int njCnkSetEasyLightIntensity(float, float);
int njCnkSetSimpleLight(float, float, float);
int njCnkSetSimpleLightColor(float, float, float);
int njCnkSetSimpleLightIntensity(float, float);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njControl3D(int);
int njInitCamera(int);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njUnitMatrix(int);
int njUnitVector(int);
int rand(void);
int sdBankDownload(int, int, int);
int sdMemBlkCreate(int);
int sdMemBlkDestroy(int);
int sdMemBlkSetPrm(int, int, int, int, int);
int sdSndSetFxPrg(int, int);
int sdSysFlushHostCmd(void);
int FUN_8c0d6674(int a4, int a5, int a6, int a7);
int FUN_8c0f23bc(int a4, int a5, int a6);
int FUN_8c0167f8(int a4, int a5, int a6, int a7);
int FUN_8c025a34(int a4);

int FUN_8c0d6674(int a4, int a5, int a6, int a7)
{
    int stk[78];
    register int t7;
    register int t8;
    register int t11;
    register int t16;
    register int t21;

    *(unsigned short *)(((int)stk + 8)) = 0x26;
    for (;;) {
        *(unsigned int *)(((int)stk + 268)) = 0x0;
        for (;;) {
            *(unsigned char *)(((int)stk + 2)) = (FUN_8c0d5df0(a4));
            *(unsigned char *)(((int)stk + 0)) = (unsigned char)(*(signed char *)(((int)stk + 2)));
            *(unsigned char *)(((int)stk + 3)) = (unsigned char)(*(signed char *)(((int)stk + 0)));
            if ((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 0))) == 0xFF) {
                *(unsigned char *)(((int)stk + 1)) = (FUN_8c0d5df0(a4));
                *(unsigned short *)(((int)stk + 8)) = (((unsigned char)(unsigned char)(*(signed char *)(((int)stk + 3))) << 8) | (unsigned char)(unsigned char)(*(signed char *)(((int)stk + 1))));
                t7 = *(short *)(((int)stk + 8));
                if ((unsigned int)(unsigned short)(unsigned short)t7 <= (unsigned int)0xFFDD) {
                    if ((unsigned int)(unsigned short)(unsigned short)t7 >= (unsigned int)0xFFC0) {
                        t8 = *(int *)(((((unsigned short)(unsigned short)t7 - 0xFFC0) << 2) + 0x8C0D6748));
                        return ((int (*)(int, int, int, int))(t8))((unsigned short)(unsigned short)t7, a5, a6, a7);
                    }
                    if (0xFF01 != (unsigned short)(unsigned short)t7) {
                        *(unsigned int *)(((int)stk + 152)) = (FUN_8c0d5d80(a4));
                        *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 152)));
                        t11 = *(int *)(((int)stk + 12));
                        if ((int)(*(int *)(((int)stk + 12))) < 0) {
                            return t11;
                        }
                        if ((unsigned short)(unsigned short)(*(short *)(((int)stk + 8))) != 0xFFD9) {
                            *(unsigned int *)(((int)stk + 268)) = 0x0;
                            continue;
                        }
                        return 0x0;
                    }
                    return 0x80004001;
                }
                if (0xFFFE != (unsigned short)(unsigned short)t7) {
                    *(unsigned int *)(((int)stk + 152)) = (FUN_8c0d5d80(a4));
                    *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 152)));
                    t16 = *(int *)(((int)stk + 12));
                    if ((int)(*(int *)(((int)stk + 12))) < 0) {
                        return t16;
                    }
                    if ((unsigned short)(unsigned short)(*(short *)(((int)stk + 8))) != 0xFFD9) {
                        *(unsigned int *)(((int)stk + 268)) = 0x0;
                        continue;
                    }
                    return 0x0;
                }
                *(unsigned int *)(((int)stk + 264)) = (FUN_8c0d5e5c(a4));
                *(unsigned int *)(((int)stk + 144)) = (*(int *)(((int)stk + 264)));
                t21 = *(int *)(((int)stk + 144));
                if ((int)(*(int *)(((int)stk + 144))) >= 0) {
                    if ((unsigned short)(unsigned short)(*(short *)(((int)stk + 8))) != 0xFFD9) {
                        *(unsigned int *)(((int)stk + 268)) = 0x0;
                        continue;
                    }
                    return 0x0;
                }
                return t21;
            }
            (((struct o94_uint *)(((int)stk + 0)))->v) = (*(int *)(((int)stk + 268)));
            *(unsigned int *)(((int)stk + 268)) = ((*(int *)(((int)stk + 148))) + 0x1);
            if ((unsigned int)((*(int *)(((int)stk + 148))) + 0x1) > (unsigned int)0x186A0) {
                break;
            }
        }
        break;
    }
    return 0xFFFFFFFF;
}

int FUN_8c0f23bc(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o70_int *)(a4))->v);
    t1 = 0x0;
    if ((int)t0 <= (int)0x11) {
        t2 = 0x0;
        if ((int)t0 >= 0) {
            switch ((t0 << 2)) {
                case 0:
                {
                    t0 = *(int *)0x8C2E65E8;
                    if ((t0 & 0x4) != 0) {
                        (((struct o88_uint *)(a4))->v) = 0x1;
                        (((struct o84_uint *)(a4))->v) = 0x0;
                        (((struct o70_uint *)(a4))->v) = 0x1;
                    } else {
                        if (((t0 & 0x8) != 0) || (((t0 & 0x4) != 0) || (((t0 & 0x2) != 0) || (((t0 & 0x400) != 0) || (((t0 & 0x200) != 0) || (((t0 & 0x10) != 0) || (((t0 & 0x20) != 0) || (((t0 & 0x40) != 0) || ((t0 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 4:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x2) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0x2;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 8:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x400) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0x3;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 12:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x200) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0x4;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 16:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x10) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0x5;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 20:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x20) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0x6;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 24:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x40) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0x7;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 28:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x80) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0x8;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 32:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x200) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0x9;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 36:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x4) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0xA;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 40:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x400) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0xB;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 44:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x2) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0xC;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 48:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x10) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0xD;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 52:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x40) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0xE;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 56:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x20) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0xF;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 60:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x80) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0x10;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                case 64:
                {
                    t3 = *(int *)0x8C2E65E8;
                    if ((t3 & 0x8) != 0) {
                        (((struct o70_uint *)(a4))->v) = 0x11;
                    } else {
                        if (((t3 & 0x8) != 0) || (((t3 & 0x4) != 0) || (((t3 & 0x2) != 0) || (((t3 & 0x400) != 0) || (((t3 & 0x200) != 0) || (((t3 & 0x10) != 0) || (((t3 & 0x20) != 0) || (((t3 & 0x40) != 0) || ((t3 & 0x80) != 0))))))))) {
                            (((struct o88_uint *)(a4))->v) = 0x0;
                            (((struct o70_uint *)(a4))->v) = 0x0;
                        }
                    }
                    t0 = 0x0;
                }
                    break;
                default:
                {
                    (((struct o88_uint *)(a4))->v) = 0x0;
                    (((struct o70_uint *)(a4))->v) = 0x0;
                    t0 = 0x1;
                }
                    break;
            }
            t2 = t0;
        }
        t1 = t2;
    }
    return t1;
}

int FUN_8c0167f8(int a4, int a5, int a6, int a7)
{
    int stk[1107];
    register int t1;
    register int t341;
    register int t339;
    register int t297;
    register int t5;
    register int t8;
    int t9;
    int t42;
    register int t57;
    register int t60;
    register int t80;
    register int t81;
    register int t86;
    register int t89;
    register int t95;
    register int t101;
    register int t102;
    register int t127;
    register int t130;
    register int t183;
    register int t184;
    register int t187;
    register int t188;
    register int t189;
    register int t190;
    register int t196;
    register int t197;
    register int t199;
    register int t201;
    register int t203;
    register int t204;
    register int t205;
    register int t206;
    register int t212;
    register int t229;
    register int t231;
    register int t232;
    register int t237;
    register int t238;
    register int t239;
    register int t246;
    register int t257;
    register int t266;
    register int t276;
    register int t271;
    register int t298;
    register int t299;
    register int t304;
    register int t305;
    register int t319;
    register int t285;
    register int t176;
    register int t169;
    register int t163;
    register int t157;
    register int t230;

    (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0x1);
    t1 = (((struct o80_int *)(a4))->v);
    t341 = 0xC;
    if ((unsigned int)t1 <= (unsigned int)0xC) {
        t339 = 0xC;
        if ((int)t1 >= 0) {
            t297 = 0;
            switch ((t1 << 2)) {
                case 0:
                {
                    FUN_8c02ec40();
                    (((struct o80_uint *)(a4))->v) = 0x1;
                    t285 = FUN_8c01727c(a4);
                    if (t285 != 0) {
                        t297 = 1;
                    }
                }
                    break;
                case 4:
                {
                    t285 = FUN_8c01727c(a4);
                    if (t285 != 0) {
                        t297 = 1;
                    }
                }
                    break;
                case 8:
                {
                    t297 = 1;
                }
                    break;
                case 12:
                {
                    t5 = FUN_8c02e4a8();
                    t285 = t5;
                    if (t5 == 0) {
                    } else {
                        t8 = (((struct o94_int *)(a4))->v);
                        t9 = *(int *)((t8 + 0x14));
                        if ((t9 != 4) && (t9 != 5)) {
                            FUN_8c28dd1e((*(int *)((t8 + 0x8))), (((((((struct o88_int *)(a4))->v)) << 8) << 2) << 1));
                            *(volatile int *)((a4 + 0x88));
                            *(volatile int *)((((((struct o94_int *)(a4))->v)) + 0x8));
                            FUN_8c28d872();
                            FUN_8c29a956((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x0))), ((((struct o88_int *)(a4))->v)), (*(int *)((((((struct o94_int *)(a4))->v)) + 0x8))));
                        } else {
                            FUN_8c28dd1e(0x8CF00000, (((((((struct o88_int *)(a4))->v)) << 8) << 2) << 1));
                            *(volatile int *)((a4 + 0x88));
                            FUN_8c28d872();
                            FUN_8c29a956((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x0))), ((((struct o88_int *)(a4))->v)), 0x8CF00000);
                        }
                        (((struct o80_uint *)(a4))->v) = 0x4;
                        t285 = 0x80;
                    }
                }
                    break;
                case 16:
                {
                    t42 = FUN_8c29acf8((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x0))));
                    if ((t42 != 1) && (t42 != 2)) {
                        t285 = t42;
                        if (t42 != 3) {
                        } else {
                            (((struct o8C_uint *)(a4))->v) = (FUN_8c29acda((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x0)))));
                            (((struct o80_uint *)(a4))->v) = 0x5;
                            t285 = 0x80;
                        }
                    } else {
                        (((struct o8C_uint *)(a4))->v) = (FUN_8c29acda((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x0)))));
                        t285 = 0x8C;
                    }
                }
                    break;
                case 20:
                {
                    if (((((struct oA0_int *)(a4))->v)) != 0) {
                        t57 = FUN_8c02e4a8();
                        t176 = t57;
                        if (t57 == 0) {
                        } else {
                            t60 = FUN_8c29ac8a((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x0))));
                            *(unsigned int *)0x8C2CBA78 = (sdMemBlkCreate((a4 + 0x84)));
                            *(int *)((int)stk + 0) = 0x0;
                            *(unsigned int *)0x8C2CBA78 = (sdMemBlkSetPrm(((((struct o84_int *)(a4))->v)), 0x8CF00000, (((((unsigned int)((unsigned int)((unsigned int)(t60 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1), 0xFFFFFFFF, 0x0));
                            *(unsigned int *)0x8C2CBA78 = (sdBankDownload(((((struct o84_int *)(a4))->v)), (*(int *)((((((struct o94_int *)(a4))->v)) + 0x18))), ((((struct oA4_int *)(a4))->v))));
                            *(unsigned int *)0x8C2CBA78 = (sdSysFlushHostCmd());
                            FUN_8c02d564(0x0, ((((struct oA4_int *)(a4))->v)), (*(int *)((((((struct o98_int *)(a4))->v)) + 0x4))));
                            (((struct o80_uint *)(a4))->v) = 0x8;
                            t176 = 0x80;
                        }
                    } else {
                        t80 = (((struct o94_int *)(a4))->v);
                        t81 = *(int *)((t80 + 0x14));
                        if ((unsigned int)t81 > (unsigned int)0x8) {
                            (((struct o80_uint *)(a4))->v) = 0x9;
                            t169 = 0x80;
                        } else {
                            if ((int)t81 < 0) {
                                (((struct o80_uint *)(a4))->v) = 0x9;
                                t163 = 0x80;
                            } else {
                                switch ((t81 << 2)) {
                                    case 0:
                                    {
                                        (((struct o74_uint *)(a4))->v) = (*(int *)((t80 + 0xC)));
                                        (((struct o70_uint *)(a4))->v) = ((((struct o74_int *)(a4))->v));
                                        (((struct o80_uint *)(a4))->v) = 0x6;
                                        t157 = 0x80;
                                    }
                                        break;
                                    case 4:
                                    {
                                        (((struct o7C_uint *)(a4))->v) = (*(int *)((t80 + 0xC)));
                                        (((struct o78_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
                                        (((struct o80_uint *)(a4))->v) = 0x7;
                                        t157 = 0x80;
                                    }
                                        break;
                                    case 8:
                                    case 12:
                                    {
                                        (((struct o80_uint *)(a4))->v) = 0x9;
                                        t157 = 0x80;
                                    }
                                        break;
                                    case 16:
                                    {
                                        t86 = FUN_8c02e4a8();
                                        t157 = t86;
                                        if (t86 == 0) {
                                        } else {
                                            t89 = FUN_8c29ac8a((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x0))));
                                            *(unsigned int *)0x8C2CBA78 = (sdMemBlkCreate((a4 + 0x84)));
                                            *(int *)((int)stk + 0) = 0x0;
                                            *(unsigned int *)0x8C2CBA78 = (sdMemBlkSetPrm(((((struct o84_int *)(a4))->v)), 0x8CF00000, (((((unsigned int)((unsigned int)((unsigned int)(t89 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1), 0xFFFFFFFF, 0x0));
                                            t95 = (((struct o94_int *)(a4))->v);
                                            *(unsigned int *)0x8C2CBA78 = (sdBankDownload(((((struct o84_int *)(a4))->v)), (*(int *)((t95 + 0x18))), (*(signed char *)(((t95 + 0x1C) + 0x0)))));
                                            *(unsigned int *)0x8C2CBA78 = (sdSysFlushHostCmd());
                                            t101 = (((struct o94_int *)(a4))->v);
                                            t102 = *(int *)((t101 + 0x18));
                                            if (t102 == 0x42534F53) {
                                                FUN_8c02d564(0x0, (signed char)(*(signed char *)(((t101 + 0x1C) + 0x0))), (*(int *)((((((struct o98_int *)(a4))->v)) + 0x4))));
                                            } else {
                                                if (t102 == 0x42534D53) {
                                                    FUN_8c02d564(0x1, (signed char)(*(signed char *)(((t101 + 0x1C) + 0x0))), (*(int *)((((((struct o98_int *)(a4))->v)) + 0x4))));
                                                }
                                            }
                                            (((struct o80_uint *)(a4))->v) = 0x8;
                                            t157 = 0x80;
                                        }
                                    }
                                        break;
                                    case 20:
                                    {
                                        t127 = FUN_8c02e4a8();
                                        t157 = t127;
                                        if (t127 == 0) {
                                        } else {
                                            t130 = FUN_8c29ac8a((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x0))));
                                            *(unsigned int *)0x8C2CBA78 = (sdMemBlkCreate((a4 + 0x84)));
                                            *(int *)((int)stk + 0) = 0x0;
                                            *(unsigned int *)0x8C2CBA78 = (sdMemBlkSetPrm(((((struct o84_int *)(a4))->v)), 0x8CF00000, (((((unsigned int)((unsigned int)((unsigned int)(t130 + 0x1F) >> 2) >> 2) >> 1) << 2) << 2) << 1), 0xFFFFFFFF, 0x0));
                                            *(unsigned int *)0x8C2CBA78 = (sdBankDownload(((((struct o84_int *)(a4))->v)), (*(int *)((((((struct o94_int *)(a4))->v)) + 0x18))), ((((struct oA4_int *)(a4))->v))));
                                            *(unsigned int *)0x8C2CBA78 = (sdSysFlushHostCmd());
                                            FUN_8c02d564(0x0, ((((struct oA4_int *)(a4))->v)), (*(int *)((((((struct o98_int *)(a4))->v)) + 0x4))));
                                            (((struct o80_uint *)(a4))->v) = 0x8;
                                            t157 = 0x80;
                                        }
                                    }
                                        break;
                                    case 24:
                                    {
                                        FUN_8c0c802c((*(int *)((t80 + 0x8))));
                                        (((struct o80_uint *)(a4))->v) = 0x9;
                                        t157 = 0x80;
                                    }
                                        break;
                                    case 28:
                                    {
                                        (((struct o74_uint *)(a4))->v) = (FUN_8c0c8344((*(int *)((t80 + 0x8)))));
                                        (((struct o70_uint *)(a4))->v) = ((((struct o74_int *)(a4))->v));
                                        (((struct o80_uint *)(a4))->v) = 0x6;
                                        t157 = 0x80;
                                    }
                                        break;
                                    default:
                                    {
                                        (((struct o74_uint *)(a4))->v) = (FUN_8c0c84c4(a4, a5, a6, a7));
                                        (((struct o70_uint *)(a4))->v) = ((((struct o74_int *)(a4))->v));
                                        (((struct o80_uint *)(a4))->v) = 0x6;
                                        t157 = 0x80;
                                    }
                                        break;
                                }
                                t163 = t157;
                            }
                            t169 = t163;
                        }
                        t176 = t169;
                    }
                    t285 = t176;
                }
                    break;
                case 24:
                {
                    for (;;) {
                        t183 = (((struct o74_int *)(a4))->v);
                        t184 = *(int *)((t183 + 0x0));
                        if (t184 != 0) {
                            t187 = 0x0;
                            t188 = ((0x0 * 0x2C) + ((int)stk + 4));
                            t189 = (*(int *)((t183 + 0x4)));
                            t190 = 0x0;
                            for (;;) {
                                if ((unsigned int)(*(int *)((t184 + 0x4))) <= (unsigned int)t190) {
                                    break;
                                }
                                *(int *)((int)stk + 0) = 0x0;
                                FUN_8c27c8ac(t188, (*(int *)((t189 + 0x0))), 0x0, 0x0, 0x0);
                                FUN_8c27c8ba(((*(int *)((t184 + 0x0))) + t187), t188, 0x0, 0x40000000);
                                t189 = (t189 + 0x4);
                                t188 = (t188 + 0x2C);
                                t187 = (t187 + 0xC);
                                t190 = (t190 + 0x1);
                            }
                            t196 = FUN_8c02e4a8();
                            if (t196 == 0) {
                                break;
                            }
                            t197 = NeonuLoadTexture(t184);
                            if ((int)t197 < 0) {
                                FUN_8c280d16(0x8C2BC274, 0x1F4);
                                t199 = (((struct o74_int *)(a4))->v);
                                t201 = *(int *)((t199 + 0x0));
                                t203 = ((0x0 * 0x2C) + ((int)stk + 4));
                                t204 = 0x0;
                                t205 = (*(int *)((t199 + 0x4)));
                                t206 = 0x0;
                                for (;;) {
                                    if ((unsigned int)(*(int *)((t201 + 0x4))) <= (unsigned int)t206) {
                                        break;
                                    }
                                    *(int *)((int)stk + 0) = 0x0;
                                    FUN_8c27c8ac(t203, (*(int *)((t205 + 0x0))), 0x0, 0x0, 0x0);
                                    FUN_8c27c8ba(((*(int *)((t201 + 0x0))) + t204), t203, 0x0, 0x40000000);
                                    t205 = (t205 + 0x4);
                                    t203 = (t203 + 0x2C);
                                    t204 = (t204 + 0xC);
                                    t206 = (t206 + 0x1);
                                }
                                t212 = NeonuLoadTexture(t201);
                                if ((int)t212 < 0) {
                                    njCalcTexture(0x0);
                                    njCalcTexture(0x1);
                                }
                            }
                            (((struct o74_uint *)(a4))->v) = (((((struct o74_int *)(a4))->v)) + 0x8);
                            continue;
                        }
                        FUN_8c01710c(((((struct o70_int *)(a4))->v)), (*(int *)((((((struct o94_int *)(a4))->v)) + 0x10))));
                        (((struct o80_uint *)(a4))->v) = 0x9;
                        return 0x80;
                    }
                    t285 = t196;
                }
                    break;
                case 28:
                {
                    t229 = 0x8CF00000;
                    for (;;) {
                        t231 = (((struct o7C_int *)(a4))->v);
                        t232 = *(int *)((t231 + 0x0));
                        if (t232 == 0) {
                            FUN_8c0171bc(((((struct o78_int *)(a4))->v)), (*(int *)((((((struct o94_int *)(a4))->v)) + 0x10))));
                            (((struct o80_uint *)(a4))->v) = 0x9;
                            return 0x80;
                        }
                        t237 = FUN_8c02e4a8();
                        if (t237 == 0) {
                            break;
                        }
                        t238 = t237;
                        t239 = t232;
                        for (;;) {
                            t230 = (*(int *)((t239 + 0x0)));
                            if (t230 == 0) {
                                break;
                            }
                            t229 = (*(int *)((t239 + 0x4)));
                            *(int *)((int)stk + 0) = 0x0;
                            t238 = 0x8C27C8AC;
                            t238 = (FUN_8c27c8ac((((int)stk + 0) + 0x4), (*(int *)(((t231 + 0x4) + 0x0))), 0x0, 0x0, 0x0));
                            t238 = (*(int *)((t230 + 0x0)));
                            t246 = ((((t229 << 1) + t229) << 2) + t238);
                            t238 = 0x8C27C8BA;
                            t238 = (FUN_8c27c8ba(t246, ((int)stk + 4), 0x0, 0x40000000));
                            t238 = 0x8C280C18;
                            t238 = (njSetTexture(t230));
                            t238 = 0x8C279B48;
                            t238 = (FUN_8c279b48(t229));
                            if ((int)t238 < 0) {
                                t238 = 0x8C280D16;
                                t238 = (FUN_8c280d16(0x8C2BC274, 0x1F4));
                                t230 = (*(int *)((t239 + 0x4)));
                                t229 = (*(int *)((t239 + 0x0)));
                                *(int *)((int)stk + 0) = 0x0;
                                t238 = 0x8C27C8AC;
                                t238 = (FUN_8c27c8ac((((int)stk + 0) + 0x4), (*(int *)(((t231 + 0x4) + 0x0))), 0x0, 0x0, 0x0));
                                t238 = (*(int *)((t229 + 0x0)));
                                t257 = ((((t230 << 1) + t230) << 2) + t238);
                                t238 = 0x8C27C8BA;
                                t238 = (FUN_8c27c8ba(t257, ((int)stk + 4), 0x0, 0x40000000));
                                t238 = 0x8C280C18;
                                t238 = (njSetTexture(t229));
                                t238 = 0x8C279B48;
                                t238 = (FUN_8c279b48(t230));
                                if ((int)t238 < 0) {
                                    t238 = 0x8C280CCA;
                                    t238 = (njCalcTexture(0x0));
                                    t238 = (njCalcTexture(0x1));
                                }
                            }
                            t239 = (t239 + 0x8);
                        }
                        (((struct o7C_uint *)(a4))->v) = (((((struct o7C_int *)(a4))->v)) + 0x8);
                    }
                    t285 = t237;
                }
                    break;
                case 32:
                {
                    t266 = FUN_8c0b2ab0((a4 + 0x84), a5, a6, a7);
                    t276 = t266;
                    if (t266 != 0) {
                        if ((*(int *)((((((struct o94_int *)(a4))->v)) + 0x18))) == 0x424F4653) {
                            for (;;) {
                                t271 = sdSndSetFxPrg(0x0, 0x0);
                                *(unsigned int *)0x8C2CBA78 = t271;
                                if (t271 == 0) {
                                    break;
                                }
                            }
                        }
                        *(unsigned int *)0x8C2CBA78 = (sdMemBlkDestroy(((((struct o84_int *)(a4))->v))));
                        (((struct o80_uint *)(a4))->v) = 0x9;
                        t276 = 0x80;
                    }
                    t285 = t276;
                }
                    break;
                case 36:
                {
                    ADXF_Close((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x0))));
                    (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + 0x20);
                    t297 = 2;
                }
                    break;
                case 40:
                {
                    t297 = 2;
                }
                    break;
                case 44:
                {
                    FUN_8c0172b8(a4);
                    t285 = (FUN_8c0b408c(a4));
                }
                    break;
                default:
                {
                    t285 = (FUN_8c0b408c(a4));
                }
                    break;
            }
            if (t297 == 1) {
                t298 = (((struct o94_int *)(a4))->v);
                t299 = *(int *)((t298 + 0x0));
                if (t299 == 82) {
                    (((struct o80_uint *)(a4))->v) = 0xC;
                    t319 = 0x80;
                } else {
                    *(unsigned int *)((((((struct o6C_int *)(a4))->v)) + 0x0)) = (ADXF_OpenAfs(t299, (*(int *)((t298 + 0x4)))));
                    t319 = (((struct o6C_int *)(a4))->v);
                    t304 = *(int *)((t319 + 0x0));
                    if (t304 == 0) {
                    } else {
                        t305 = FUN_8c29ac6c(t304);
                        (((struct o88_uint *)(a4))->v) = t305;
                        t319 = 0x88;
                        if (t305 == 0) {
                        } else {
                            (((struct o80_uint *)(a4))->v) = 0x3;
                            t319 = 0x80;
                        }
                    }
                }
            } else {
                t319 = t285;
            }
            if (t297 == 2) {
                if ((*(int *)((((((struct o94_int *)(a4))->v)) + 0x0))) == 82) {
                    (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) + 0x8);
                    (((struct o9C_uint *)(a4))->v) = (((((struct o9C_int *)(a4))->v)) + 0x1);
                    if ((*(int *)((((((struct o98_int *)(a4))->v)) + 0x0))) == 34) {
                        (((struct o80_uint *)(a4))->v) = 0xB;
                    } else {
                        FUN_8c05c120(a4);
                        (((struct o80_uint *)(a4))->v) = 0x2;
                    }
                } else {
                    (((struct o80_uint *)(a4))->v) = 0x2;
                }
                t339 = 0x80;
            } else {
                t339 = t319;
            }
        }
        t341 = t339;
    }
    return t341;
}

int FUN_8c025a34(int a4)
{
    int stk[31];
    register int t0;
    register int t4;
    register int t23;
    register int t24;
    register int t26;
    register int t28;
    register int t32;
    register int t34;
    register int t39;
    register int t40;
    register int t41;
    register float u42;
    register float u43;
    register float u45;
    register float u47;
    register float u49;
    register float u51;
    register float u53;
    register int t59;
    register int t60;
    register float u61;
    register float u63;
    register float u64;
    register float u66;
    register float u68;
    register float u70;
    register float u72;
    register int t80;
    register int t141;
    register float u142;
    register int t144;
    register float u147;
    register int t172;
    register int t174;
    register int t176;
    register int t187;
    register int t180;
    register int t208;
    register int t209;
    register int t238;
    register int t239;
    register int t256;
    register float u269;
    register int t291;
    register int t292;
    register int t293;
    int t294;
    register int t295;
    register int t296;
    register int t300;
    register int t351;
    register int t355;
    register int t356;
    register int t18;
    register int t19;
    int t82;
    register int t327;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = (((struct o70_int *)(a4))->v);
    if (t0 == 16) {
        t18 = 0x0;
        t19 = ((((struct o74_int *)(a4))->v));
    } else {
        t4 = (((struct o74_int *)(a4))->v);
        t18 = 0x0;
        t19 = t0;
        if (t0 == t4) {
        } else {
            t19 = t0;
            if (30.0f > ((((struct o78_float *)(a4))->v))) {
                t19 = t4;
            }
            t18 = 0x1;
        }
    }
    t23 = *(int *)(((t19 << 2) + 0x8C2C49E8));
    t24 = t19;
    for (;;) {
        t24 = (t24 - 1);
        if (t24 == 0xFFFFFFFF) {
            t24 = 0xE;
        }
        t26 = *(int *)(((t24 << 2) + 0x8C2C49E8));
        *(unsigned int *)(((int)stk + 8)) = t26;
        if ((int)(signed char)(*(signed char *)((t26 + 0x8C2C49D8))) >= 0) {
            break;
        }
    }
    t28 = t19;
    for (;;) {
        t28 = (t28 + 0x1);
        if (t28 == 15) {
            t28 = 0x0;
        }
        t32 = *(int *)(((t28 << 2) + 0x8C2C49E8));
        *(unsigned int *)(((int)stk + 4)) = t32;
        if ((int)(signed char)(*(signed char *)((t32 + 0x8C2C49D8))) >= 0) {
            break;
        }
    }
    if (t18 != 0) {
        t34 = *(int *)(((int)stk + 0));
        t39 = *(int *)(((*(int *)(((((((struct o74_int *)(t34))->v)) << 2) + 0x8C10F274))) + 0x0));
        t40 = *(int *)(((int)stk + 0));
        t41 = *(int *)(((*(int *)(((t0 << 2) + 0x8C10F274))) + 0x0));
        u42 = (((struct o78_float *)((*(int *)(((int)stk + 0)))))->v);
        u43 = (((struct o8_float *)(t39))->v);
        u45 = (u42 * 0.0166666675f);
        (((struct o18_float *)(((int)stk + 0)))->v) = ((((((((struct o8_float *)(t41))->v)) - u43) * u45)) + u43);
        u47 = (((struct o4_float *)((t39 + 0x8)))->v);
        u49 = (u42 * 0.0166666675f);
        (((struct o1C_float *)(((int)stk + 0)))->v) = ((((((((struct o4_float *)((t41 + 0x8)))->v)) - u47) * u49)) + u47);
        u51 = (((struct o8_float *)((t39 + 0x8)))->v);
        u53 = (u42 * 0.0166666675f);
        (((struct o20_float *)(((int)stk + 0)))->v) = ((((((((struct o8_float *)((t41 + 0x8)))->v)) - u51) * u53)) + u51);
        t59 = *(int *)(((*(int *)(((((((struct o74_int *)(t34))->v)) << 2) + 0x8C10F2B0))) + 0x0));
        t60 = *(int *)(((*(int *)(((((((struct o70_int *)(t40))->v)) << 2) + 0x8C10F2B0))) + 0x0));
        u61 = (((struct o8_float *)(t59))->v);
        u63 = (((struct o7C_float *)(t40))->v);
        u64 = (u63 * 0.0666666701f);
        (((struct oC_float *)(((int)stk + 0)))->v) = ((((((((struct o8_float *)(t60))->v)) - u61) * u64)) + u61);
        u66 = (((struct o4_float *)((t59 + 0x8)))->v);
        u68 = (u63 * 0.0666666701f);
        (((struct o10_float *)(((int)stk + 0)))->v) = ((((((((struct o4_float *)((t60 + 0x8)))->v)) - u66) * u68)) + u66);
        u70 = (((struct o8_float *)((t59 + 0x8)))->v);
        u72 = (u63 * 0.0666666701f);
        (((struct o14_float *)(((int)stk + 0)))->v) = ((((((((struct o8_float *)((t60 + 0x8)))->v)) - u70) * u72)) + u70);
    } else {
        FUN_8c27a488((((int)stk + 0) + 0x18), ((*(int *)(((*(int *)(((t19 << 2) + 0x8C10F274))) + 0x0))) + 0x8), 0xC);
        FUN_8c27a488((((int)stk + 0) + 0xC), ((*(int *)(((*(int *)(((t19 << 2) + 0x8C10F2B0))) + 0x0))) + 0x8), 0xC);
        t80 = *(int *)(((int)stk + 0));
        if ((((((struct o80_int *)(t80))->v)) == 0) && (t82 = (((struct o6C_int *)(t80))->v), (unsigned int)0x4 > (unsigned int)t82)) {
            FUN_8c026970((*(int *)(((int)stk + 0))), t19);
        }
    }
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    njInitCamera((((int)stk + 0) + 0x3C));
    FUN_8c280e64((((int)stk + 0) + 0x3C), ((((struct o18_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 28))), (*(float *)(((int)stk + 32))));
    FUN_8c27a748((((int)stk + 0) + 0x3C), ((((struct oC_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 16))), (*(float *)(((int)stk + 20))));
    FUN_8c27c7b8((((int)stk + 0) + 0x3C), ((((struct o28_int *)0x8C106A20)->v)));
    FUN_8c27c7c0((((int)stk + 0) + 0x3C), ((((struct o2C_float *)0x8C106A20)->v)), ((((struct o30_float *)0x8C106A20)->v)));
    FUN_8c27c50c((((int)stk + 0) + 0x3C));
    FUN_8c0ca748((((int)stk + 0) + 0x3C));
    *(float *)(((int)stk + 48)) = 0.0f;
    *(float *)(((int)stk + 52)) = -0.400000006f;
    (((struct o38_float *)(((int)stk + 0)))->v) = 0.340000004f;
    FUN_8c104710((((int)stk + 0) + 0x30), (((int)stk + 0) + 0x24));
    njUnitVector((((int)stk + 0) + 0x24));
    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLight(((((struct o24_float *)(((int)stk + 0)))->v)), ((((struct o28_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 44))));
    njCnkSetSimpleLightIntensity(1.0f, 0.5f);
    njCnkSetTinyLight(((((struct o24_float *)(((int)stk + 0)))->v)), ((((struct o28_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 44))));
    njCnkSetTinyLightIntensity(1.0f, 0.0f);
    njCnkSetTinyShade(0xFFFFFFFF, 0xFF5F7597);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLight(((((struct o24_float *)(((int)stk + 0)))->v)), ((((struct o28_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 44))));
    njCnkSetEasyLightIntensity(0.449999988f, 0.400000006f);
    jtMotionSetLightVector((((int)stk + 0) + 0x24), 30.0f);
    njControl3D(0x400);
    njSetTexture(((((struct o4_int *)0x8C106A20)->v)));
    t141 = (((struct o8_int *)0x8C106A20)->v);
    u142 = (((struct o0_float *)0x8C2C4A24)->v);
    t144 = *(int *)(((*(int *)((t141 + 0x0))) + 0x4));
    u147 = (float)(t144 - 1);
    if (0.0f > (float)(t144 - 1)) {
        u147 = ((float)(t144 - 1) + 4.2949673e+09f);
    }
    if (u147 > u142) {
        (((struct o0_float *)0x8C2C4A24)->v) = (((((struct o0_float *)0x8C2C4A24)->v)) + 1.20000005f);
    } else {
        (((struct o0_float *)0x8C2C4A24)->v) = 0.0f;
    }
    njCnkEasyDrawMotion((*(int *)((((((struct o0_int *)0x8C106A20)->v)) + 0x0))), (*(int *)((t141 + 0x0))), ((((struct o0_float *)0x8C2C4A24)->v)));
    njControl3D(0x0);
    if ((*(int *)(((*(int *)(((t23 << 2) + 0x8C106E24))) + 0x0))) == 0) {
    } else {
        t172 = *(int *)(((*(int *)(((t23 << 2) + 0x8C106FC8))) + 0x0));
        t174 = *(int *)(((int)stk + 0));
        t176 = *(int *)(((*(int *)(((t23 << 2) + 0x8C106DE8))) + 0x0));
        t187 = t172;
        if (((((struct o80_int *)(t174))->v)) != 0) {
            t180 = *(int *)(((*(int *)(((t23 << 2) + 0x8C106F50))) + 0x0));
            t187 = t180;
            if (t180 != 0) {
            } else {
                (((struct o80_uint *)(t174))->v) = 0x4;
                t187 = t172;
            }
        }
        FUN_8c27a9f8();
        if (t176 != 0) {
            jtTranslate(((((struct o8_float *)(t176))->v)), ((((struct oC_float *)(t176))->v)), ((((struct o10_float *)(t176))->v)));
            njRotateXYZ(0x0, (*(int *)((t176 + 0x14))), (*(int *)((t176 + 0x18))), (*(int *)((t176 + 0x1C))));
        }
        njSetTexture((*(int *)(((t23 << 2) + 0x8C106D6C))));
        if (t187 == 0) {
            FUN_8c296076((*(int *)(((*(int *)(((t23 << 2) + 0x8C106E24))) + 0x0))));
        } else {
            t208 = (((struct o80_int *)((*(int *)(((int)stk + 0)))))->v);
            switch (t208) {
            case 0:
                t238 = FUN_8c0be7d8(t187, ((t23 << 2) + 0x8C107004), 0x1, 1.20000005f);
                if (t238 != 0) {
                    t239 = rand();
                    if (0.75f > ((float)t239 / 32768.0f)) {
                        *(unsigned int *)(((t23 << 2) + 0x8C106FC8)) = (*(int *)(((t23 << 2) + 0x8C106ED8)));
                    } else {
                        *(unsigned int *)(((t23 << 2) + 0x8C106FC8)) = (*(int *)(((t23 << 2) + 0x8C106F14)));
                    }
                    *(float *)((((t23 << 2) + 0x8C107004) + 0x0)) = 0.0f;
                }
                break;
            case 1:
                (((struct o4_float *)0x8C2C4A24)->v) = (*(float *)((((t23 << 2) + 0x8C107004) + 0x0)));
                *(float *)((((t23 << 2) + 0x8C107004) + 0x0)) = 0.0f;
                (((struct o80_uint *)((*(int *)(((int)stk + 0)))))->v) = 0x2;
                break;
            case 2:
                *(float *)((((t23 << 2) + 0x8C107004) + 0x0)) = ((*(float *)((((t23 << 2) + 0x8C107004) + 0x0))) + 1.20000005f);
                if ((*(float *)((((t23 << 2) + 0x8C107004) + 0x0))) > 15.0f) {
                    (((struct o80_uint *)((*(int *)(((int)stk + 0)))))->v) = 0x3;
                }
                break;
            case 3:
                t209 = FUN_8c0be7d8(t187, ((t23 << 2) + 0x8C107004), 0x1, 1.20000005f);
                if (t209 != 0) {
                    (((struct o80_uint *)((*(int *)(((int)stk + 0)))))->v) = 0x4;
                }
                break;
            }
            t256 = *(int *)(((*(int *)(((t23 << 2) + 0x8C106FC8))) + 0x0));
            if (t256 == t187) {
                FUN_8c049508((*(int *)(((*(int *)(((t23 << 2) + 0x8C106E24))) + 0x0))), (*(int *)(((*(int *)(((t23 << 2) + 0x8C106E9C))) + 0x0))), t187, (*(float *)((((t23 << 2) + 0x8C107004) + 0x0))));
            } else {
                if (((((struct o80_int *)((*(int *)(((int)stk + 0)))))->v)) == 2) {
                    u269 = *(float *)((((t23 << 2) + 0x8C107004) + 0x0));
                    FUN_8c049580((*(int *)(((*(int *)(((t23 << 2) + 0x8C106E24))) + 0x0))), (*(int *)(((*(int *)(((t23 << 2) + 0x8C106E9C))) + 0x0))), t256, t187, ((((struct o4_float *)0x8C2C4A24)->v)), u269, (u269 / 15.0f));
                } else {
                    FUN_8c049508((*(int *)(((*(int *)(((t23 << 2) + 0x8C106E24))) + 0x0))), (*(int *)(((*(int *)(((t23 << 2) + 0x8C106E9C))) + 0x0))), t187, (*(float *)((((t23 << 2) + 0x8C107004) + 0x0))));
                }
            }
        }
        FUN_8c27a8a0();
    }
    t291 = 0x8C107004;
    t292 = 0x0;
    t293 = t26;
    t294 = 0x0;
    for (;;) {
        t295 = *(int *)(((t23 << 2) + 0x8C10F2EC));
        t296 = t295;
        for (;;) {
            t296 = (t296 - 1);
            if (t296 == 0xFFFFFFFF) {
                t296 = 0xE;
            }
            if ((int)(signed char)(*(signed char *)(((*(int *)(((t296 << 2) + 0x8C2C49E8))) + 0x8C2C49D8))) >= 0) {
                break;
            }
        }
        t300 = t295;
        for (;;) {
            t300 = (t300 + 0x1);
            if (t300 == 15) {
                t300 = 0x0;
            }
            if ((int)(signed char)(*(signed char *)(((*(int *)(((t300 << 2) + 0x8C2C49E8))) + 0x8C2C49D8))) >= 0) {
                break;
            }
        }
        if (t294 == t23) {
        } else {
            if ((*(int *)(((*(int *)((t292 + 0x8C106E24))) + 0x0))) == 0) {
            } else {
                if ((t23 != 0) || ((t327 = *(signed char *)0x8C110667, (unsigned char)t327 != 1) || ((unsigned int)0x1 < (unsigned int)(t294 - 8)))) {
                    if ((t23 == 9) && (t294 == 3)) {
                    } else {
                        if ((int)(signed char)(*(signed char *)((t294 + 0x8C2C49D8))) < 0) {
                        } else {
                            t293 = (*(int *)(((*(int *)((t292 + 0x8C106DE8))) + 0x0)));
                            FUN_8c27a9f8();
                            if (t293 != 0) {
                                jtTranslate(((((struct o8_float *)(t293))->v)), ((((struct oC_float *)(t293))->v)), ((((struct o10_float *)(t293))->v)));
                                njRotateXYZ(0x0, (*(int *)((t293 + 0x14))), (*(int *)((t293 + 0x18))), (*(int *)((t293 + 0x1C))));
                            }
                            njSetTexture((*(int *)((t292 + 0x8C106D6C))));
                            t351 = *(int *)(((*(int *)((t292 + 0x8C106FC8))) + 0x0));
                            if (t351 == 0) {
                                FUN_8c296076((*(int *)(((*(int *)((t292 + 0x8C106E24))) + 0x0))));
                            } else {
                                t355 = FUN_8c0be7d8(t351, t291, 0x1, 1.20000005f);
                                if (t355 != 0) {
                                    t356 = rand();
                                    if (0.75f > ((float)t356 / 32768.0f)) {
                                        *(unsigned int *)((t292 + 0x8C106FC8)) = (*(int *)((t292 + 0x8C106ED8)));
                                    } else {
                                        *(unsigned int *)((t292 + 0x8C106FC8)) = (*(int *)((t292 + 0x8C106F14)));
                                    }
                                    *(float *)(((t292 + 0x8C107004) + 0x0)) = 0.0f;
                                }
                                if ((t23 == 9) && (t294 != 8)) {
                                    FUN_8c04949c((*(int *)(((*(int *)((t292 + 0x8C106E24))) + 0x0))), 0x0, (*(int *)(((*(int *)((t292 + 0x8C106FC8))) + 0x0))), (*(float *)(((t292 + 0x8C107004) + 0x0))));
                                } else {
                                    FUN_8c04949c((*(int *)(((*(int *)((t292 + 0x8C106E24))) + 0x0))), (*(int *)(((*(int *)((t292 + 0x8C106E9C))) + 0x0))), (*(int *)(((*(int *)((t292 + 0x8C106FC8))) + 0x0))), (*(float *)(((t292 + 0x8C107004) + 0x0))));
                                }
                            }
                            FUN_8c27a8a0();
                        }
                    }
                }
            }
        }
        t294 = (t294 + 0x1);
        t292 = (t292 + 0x4);
        t291 = (t291 + 0x4);
        if ((unsigned int)0xF > (unsigned int)t294) continue;
        break;
    }
    FUN_8c049610();
    FUN_8c04974c();
    if ((unsigned char)(*(signed char *)0x8C110672) == 1) {
        njSetTexture(0x8C10F534);
        FUN_8c236c9a((*(int *)0x8C800264));
    }
    FUN_8c27a8a0();
    return (FUN_8c026798((*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 8))), t23, (*(int *)(((int)stk + 4)))));
}
