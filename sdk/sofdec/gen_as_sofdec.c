/* Straight-line functions with calls and guards (batch gen_as): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o34_uchar { char p[0x34]; unsigned char v; };
struct o35_uchar { char p[0x35]; unsigned char v; };
struct o36_uchar { char p[0x36]; unsigned char v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o5_uchar { char p[0x5]; unsigned char v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
int FUN_8c0ca810(int, float, float);
int FUN_8c236c86(int);
int FUN_8c23771e(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
extern void _builtin_ftrv(float *, float *);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_st_ext(float (*)[4]);
int njTranslateEx(int);
int sdHostCmdSet(int);
int sdSysErrTrap(int, int, int);
int sdSysSetSlotMax(int a4, int a5, int a6);
int FUN_8c0ca8a4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ca95c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
float njRotateZ(int a4, int a5);

int sdSysSetSlotMax(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    t0 = 0xD000001;
    t1 = a6;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t0 = 0x3000001;
        if (((int)a4 >= 0) && (((int)a4 <= (int)0x40) && (((int)a5 >= 0) && (((int)a5 <= (int)0x40) && (((int)a6 >= 0) && (((int)a6 <= (int)0x10) && ((int)((a4 + a5) + a6) <= (int)0x40))))))) {
            (((struct o0_uint *)0x8C35C820)->v) = 0x8D;
            (((struct o4_uchar *)0x8C35C820)->v) = a4;
            (((struct o5_uchar *)0x8C35C820)->v) = a5;
            (((struct o6_uchar *)0x8C35C820)->v) = a6;
            t1 = sdHostCmdSet(0x8C35C820);
            if (t1 == 0) {
                (((struct o34_uchar *)((*(int *)0x8C2AFD50)))->v) = a4;
                (((struct o35_uchar *)((*(int *)0x8C2AFD50)))->v) = a5;
                (((struct o36_uchar *)((*(int *)0x8C2AFD50)))->v) = a6;
            }
            t0 = t1;
        } else {
            t1 = a6;
        }
    }
    if (t0 != 0) {
        sdSysErrTrap(0x8C2A5510, t0, t1);
    }
    return t0;
}


