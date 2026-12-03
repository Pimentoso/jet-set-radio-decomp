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


int FUN_8c235aa4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    int t3;
    register int t38;
    register int t2;
    register int t43;
    register int t45;
    register int t8;

    t0 = a4;
    t1 = a4;
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        if ((0x7 & t3) == 7) {
            t43 = (0x7 & t3);
            if ((t3 & 0x8) == 0) {
                t0 = (*(int *)((t1 + 0x4)));
                t43 = (FUN_8c235968(t0));
            } else {
                t8 = t0;
            }
            t0 = t8;
            if ((t3 & 0x10) == 0) {
                t0 = (*(int *)((t1 + 0x2C)));
                t43 = (((int (*)(int))(FUN_8c235aa4))(t0));
            } else {
                t45 = t0;
            }
        } else {
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if ((0x1 & t3) == 0) {
                t0 = t1;
                t0 = (t0 + 0x8);
                njTranslateEx(t0);
            }
            if ((0x2 & t3) == 0) {
                t2 = 0x20;
                t2 = (t2 & t3);
                t0 = t1;
                t0 = (t0 + 0x14);
                FUN_8c27bdb0(t0, t2);
            }
            if ((t3 & 0x4) == 0) {
                t0 = t1;
                t0 = (t0 + 0x20);
                FUN_8c27c48c(t0);
            }
            if ((t3 & 0x8) == 0) {
                t0 = (*(int *)((t1 + 0x4)));
                t2 = (FUN_8c235968(t0));
            }
            if (((t3 & 0x10) == 0) && (((t3 & 0x100) == 0) || (t2 == 0))) {
                t0 = (*(int *)((t1 + 0x2C)));
                t38 = ((int (*)(int))(FUN_8c235aa4))(t0);
            }
            t43 = (FUN_8c27a8a0());
        }
        t1 = (*(int *)((t1 + 0x30)));
        t0 = t45;
        if (t1 == 0) {
            break;
        }
    }
    return t43;
}


