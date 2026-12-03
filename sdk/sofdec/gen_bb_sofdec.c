/* Straight-line functions with calls and guards (batch gen_bb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o148_int { char p[0x148]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o264_int { char p[0x264]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oD0_float { char p[0xD0]; float v; };
struct oD8_float { char p[0xD8]; float v; };
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104670(float, float, float);
int FUN_8c1046f0(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c282690(int);
int FUN_8c29452a(int);
int FUN_8c296062(int);
int njTranslateEx(int);
int read_dir(int);
int read_fat(int);
int sdPstmOnMemStop(int, int, int, int);
int sdSysErrTrap(int, int, int);
int vmsfs_isformat(int);
int sdPstmStopWrk(int a4, int a5, int a6, int a7);
int FUN_8c06e274(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0a3ce0(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0c047c(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int check_cache(int a4);

int sdPstmStopWrk(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;

    t0 = *(int *)0x8C2AFD50;
    t1 = 0xD000001;
    t2 = a6;
    if (t0 != 0) {
        t3 = 0x7000103;
        t4 = a6;
        if (a4 != 0) {
            t5 = *(signed char *)((a4 + 0x0));
            t6 = *(int *)((t0 + 0x4));
            t7 = *(signed char *)(((((short)t5 * (short)0x2A0) + t6) + 0x8));
            if (((((struct o264_int *)((((short)t5 * (short)0x2A0) + t6)))->v)) == 1) {
                sdPstmOnMemStop(a4, t0, t5, a7);
            } else {
                t0 = t5;
            }
            t8 = t0;
            if ((int)t7 > 0) {
                t0 = 0x0;
                t9 = 0x0;
                for (;;) {
                    t9 = (t9 + 0x1);
                    *(unsigned int *)((((0x228 + (((short)t5 * (short)0x2A0) + t6)) + t0) + 0x0)) = 0x1;
                    *(unsigned int *)((((0x238 + (((short)t5 * (short)0x2A0) + t6)) + t0) + 0x0)) = 0x0;
                    *(unsigned int *)((((0x248 + (((short)t5 * (short)0x2A0) + t6)) + t0) + 0x0)) = 0x0;
                    t0 = (t0 + 0x4);
                    if ((int)t9 >= (int)t7) {
                        break;
                    }
                }
                t8 = 0x1;
            }
            t3 = 0x0;
            t4 = t8;
        }
        t1 = t3;
        t2 = t4;
    }
    if (t1 != 0) {
        sdSysErrTrap(0x8C2A39FC, t1, t2);
    }
    return t1;
}


