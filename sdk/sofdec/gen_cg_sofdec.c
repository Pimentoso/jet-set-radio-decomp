/* Straight-line functions with calls and guards (batch gen_cg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uchar { unsigned char v; };
struct o1_uchar { char p[0x1]; unsigned char v; };
struct o14C_int { char p[0x14C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7D_uchar { char p[0x7D]; unsigned char v; };
struct o80_int { char p[0x80]; int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_float { char p[0x8C]; float v; };
struct o90_float { char p[0x90]; float v; };
struct o9E_short { char p[0x9E]; short v; };
struct o9E_ushort { char p[0x9E]; unsigned short v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_float { char p[0xB4]; float v; };
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b7238(int, int, int, int, int, float);
int FUN_8c0b7334(int, int, int);
int FUN_8c0c54f0(int);
int FUN_8c0c5844(int, int);
int FUN_8c0edb00(int, int, int);
int FUN_8c0ee1b4(int);
int FUN_8c104670(float, float, float);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float jtStageGetCameraDistance(int);
int jtTranslate(float, float, float);
int njMultiMatrix(int, int);
int njRotateXYZ(int, int, int, int);
int sdHostCmdSet(int, int, int, int);
int sdSysErrTrap(int, int, int, int);
int FUN_8c0edd60(int a4);
int sdPstmSetFxCh(int a4, int a5, int a6, int a7);
int FUN_8c05c774(int a4);


int sdPstmSetFxCh(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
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
    register int t22;
    register int t23;
    register int t24;

    t1 = *(int *)0x8C2AFD50;
    t2 = 0xD000001;
    t3 = a6;
    t4 = a7;
    if (t1 != 0) {
        t5 = 0x7000103;
        t6 = a6;
        t7 = a7;
        if (a4 != 0) {
            t8 = *(signed char *)((a4 + 0x0));
            t9 = *(int *)((t1 + 0x4));
            t1 = 0x3000001;
            t10 = a6;
            t11 = a7;
            if (((signed char)a5 == -1) || (((int)(signed char)a5 >= 0) && (t0 = *(signed char *)((((t8 * 0x2A0) + t9) + 0x9)), (int)t0 > (int)(signed char)a5))) {
                t0 = ((signed char)a7 + 0x80);
                if (((signed char)a7 + 0x80) == 0xFF) {
                    t0 = 0xFE;
                }
                t12 = t0;
                t0 = (signed char)a6;
                if ((signed char)a6 == -1) {
                    t12 = 0xFF;
                    t0 = 0x0;
                }
                t13 = 0x80;
                t14 = (signed char)a6;
                t15 = 0xFF;
                t16 = a6;
                t17 = a7;
                t18 = 0x0;
                t19 = 0x0;
                for (;;) {
                    if ((int)t18 >= (int)(*(signed char *)((((t8 * 0x2A0) + t9) + 0x9)))) {
                        break;
                    }
                    if (((signed char)a5 != t18) && ((signed char)a5 != -1)) {
                        t20 = t13;
                        t21 = t14;
                        t22 = t15;
                        t23 = t16;
                        t24 = t17;
                    } else {
                        t13 = 0x8C35C318;
                        t14 = 0x8C35C318;
                        *(unsigned int *)((t13 + 0x0)) = 0x29;
                        t13 = (t13 + 0x6);
                        (((struct o0_uchar *)0x8C35C31C)->v) = (*(signed char *)((((0x21C + ((t8 * 0x2A0) + t9)) + t18) + 0x0)));
                        (((struct o1_uchar *)0x8C35C31C)->v) = t0;
                        *(unsigned char *)((t13 + 0x0)) = t12;
                        t19 = (sdHostCmdSet(t14, t15, t16, t17));
                    }
                    t18 = (t18 + 0x1);
                    t13 = t20;
                    t14 = t21;
                    t15 = t22;
                    t16 = t23;
                    t17 = t24;
                }
                t1 = t19;
                t10 = t16;
                t11 = t17;
            }
            t5 = t1;
            t6 = t10;
            t7 = t11;
        }
        t2 = t5;
        t3 = t6;
        t4 = t7;
    }
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A3400, t2, t3, t4);
    }
    return t2;
}

