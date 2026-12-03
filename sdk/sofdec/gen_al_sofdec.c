/* Straight-line functions with calls and guards (batch gen_al): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4_float { char p[0x4]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oF4_int { char p[0xF4]; int v; };
int EnemyLibCalcAngle(int, int, int, float);
int FUN_8c29444e(int, int, int);
int FUN_8c29496c(int, int);
int check_file_correct(int, int);
int get_fat(int, int);
int sdPstmResetPrm(int, int);
int sdSysErrTrap(int, int, int, int);
int vmsfs_read_retry(int, int, int);
int read_dir(int a4);
int vmsfs_scanfile(int a4, int a5, int a6);
int sdPstmSetUseSlotNum(int a4, int a5, int a6, int a7);
int FUN_8c092790(int a4, float f4);


int sdPstmSetUseSlotNum(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t11;

    t1 = *(int *)0x8C2AFD50;
    t2 = 0xD000001;
    t3 = t1;
    t4 = a7;
    if (t1 != 0) {
        t2 = 0x7000103;
        t3 = t1;
        t4 = a7;
        if (a4 != 0) {
            t2 = 0x3000001;
            t3 = t1;
            t4 = a7;
            if (((int)(signed char)a5 >= (int)0x1) && ((int)(signed char)a5 <= (int)0x4)) {
                t11 = *(signed char *)((a4 + 0x0));
                t4 = *(int *)((t1 + 0x4));
                t1 = 0x3000001;
                if (((int)(signed char)a5 >= 0) && (t3 = *(signed char *)(((t4 + (t11 * 0x2A0)) + 0x8)), (int)t3 >= (int)(signed char)a5)) {
                    *(unsigned char *)(((t4 + (t11 * 0x2A0)) + 0x9)) = a5;
                    sdPstmResetPrm(a4, 0xFFFFFFFF);
                    t1 = 0x0;
                } else {
                    t3 = (t4 + (t11 * 0x2A0));
                    t4 = (t11 * 0x2A0);
                }
                t2 = t1;
            }
        }
    }
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A3800, t2, t3, t4);
    }
    return t2;
}

