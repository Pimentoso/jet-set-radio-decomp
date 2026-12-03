/* Straight-line functions with calls and guards (batch gen_br): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o81C_int { char p[0x81C]; int v; };
struct o828_float { char p[0x828]; float v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o82C_float { char p[0x82C]; float v; };
struct o830_float { char p[0x830]; float v; };
int FUN_8c013de0(void);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bb2ac(int, int, int, int);
int FUN_8c0bb2dc(int, int, int, int);
int FUN_8c0bb310(int, int, int, int);
int FUN_8c0bb340(int, int, int, int);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
int FUN_8c235968(int);
int FUN_8c236c9a(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int jtTranslate(float, float, float);
int njPopMatrix(int);
int njPushMatrix(int, float);
int njTranslateEx(int);
int njUnitMatrix(int);
int sdHostCmdSet(int);
int sdPstmResetPrmWrk(int, int);
int sdSysErrTrap(int, int, int);
int FUN_8c0530e0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c235aa4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int sdPstmResetPrm(int a4, int a5);
int FUN_8c0baff8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bb0bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c028ed0(int a4, int a5, int a6, int a7, int a8, float f4);


int sdPstmResetPrm(int a4, int a5)
{
    int stk[1];
    register int t32;
    register int t37;
    register int t21;
    register int t26;
    register int t1;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    int t3;
    register int t17;
    register int t10;

    *(unsigned char *)(((int)stk + 0)) = a5;
    t4 = *(int *)0x8C2AFD50;
    t32 = 0xD000001;
    t37 = 0x0;
    if (t4 != 0) {
        t21 = 0x7000103;
        t26 = 0x0;
        if (a4 != 0) {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(int *)((t4 + 0x4));
            t5 = 0x0;
            t6 = 0x0;
            for (;;) {
                if ((int)t6 >= (int)0x4) {
                    t17 = 0x0; break;
                }
                t4 = (*(signed char *)(((int)stk + 0)));
                if (((t4 != t6) && (t3 = t4, t3 != -1)) || (t10 = *(signed char *)((((0x21C + ((t1 * 0x2A0) + t2)) + t6) + 0x0)), (int)t10 < 0)) {
                    t6 = (t6 + 0x1);
                    continue;
                }
                (((struct o0_uint *)0x8C35C2E8)->v) = 0x2E;
                t3 = (*(signed char *)((((0x21C + ((t1 * 0x2A0) + t2)) + t6) + 0x0)));
                (((struct o4_uchar *)0x8C35C2E8)->v) = t3;
                t4 = 0x8C35C2E8;
                t3 = (sdHostCmdSet(t4));
                t5 = t3;
                if (t5 == 0) {
                    t4 = a4;
                    t3 = (sdPstmResetPrmWrk(t4, t6));
                    t6 = (t6 + 0x1);
                    continue;
                }
                break;
            }
            t21 = t5;
            t26 = t17;
        }
        t32 = t21;
        t37 = t26;
    }
    if (t32 != 0) {
        sdSysErrTrap(0x8C2A2D00, t32, t37);
    }
    return t32;
}


