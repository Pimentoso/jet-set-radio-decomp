/* Straight-line functions with calls and guards (batch gen_cd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o14_uchar { char p[0x14]; unsigned char v; };
struct o220_int { char p[0x220]; int v; };
struct o88_int { char p[0x88]; int v; };
extern int FUN_8c2375ec();
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c2a4e60(int, int);
int njTranslateEx(int);
int sdSndMemGetBankStat(int, int, int, int);
int sdSysErrTrap(int, int, int);
int sdPstmGetCurAdr(int a4, int a5, int a6);
int FUN_8c237642(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);


int FUN_8c237642(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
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
                t43 = (((int (*)(int, int, int))(FUN_8c2375ec))(t0, a5, a6));
            } else {
                t8 = t0;
            }
            t0 = t8;
            if ((t3 & 0x10) == 0) {
                t0 = (*(int *)((t1 + 0x2C)));
                t43 = (((int (*)(int))(FUN_8c237642))(t0));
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
                t2 = (((int (*)(int))(FUN_8c2375ec))(t0));
            }
            if (((t3 & 0x10) == 0) && (((t3 & 0x100) == 0) || (t2 == 0))) {
                t0 = (*(int *)((t1 + 0x2C)));
                t38 = ((int (*)(int))(FUN_8c237642))(t0);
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
