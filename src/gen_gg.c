/* Straight-line functions with calls and guards (batch gen_gg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c29c522(int);
float _app_atans(float);
int _in_fmods(int, float, float);
float _in_ldexps(int, float);
int sdMidiGetStat(int, int);
int sdShotGetStat(int, int);
int FUN_8c09de4c(int a4);



int FUN_8c09de4c(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0xC));
    if ((t0 & 0x40) != 0) {
        return ((((struct o8_int *)0x8C2C78E0)->v));
    }
    if ((t0 & 0x80) != 0) {
        return ((((struct o4_int *)0x8C2C78E0)->v));
    }
    if ((t0 & 0x100) == 0) {
        for (;;) {
        }
    }
    return ((((struct o0_int *)0x8C2C78E0)->v));
}

