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


int check_cache(int a4)
{
    int stk[1];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    v0_2 = a4;
    *(unsigned int *)(((int)stk + 0)) = (v0_2 << 2);
    *(unsigned int *)(((v0_2 << 2) + 0x8C341238)) = 0x0;
    v0_0 = (0x1);
    v0_3 = (v0_2);
    v0_1 = (((v0_2 * 0x148) + 0x8C3407F8));
    if (((*(signed char *)((((v0_2 * 0x148) + 0x8C3407F8) + 0xA))) != 0)) goto L_8C29491C;
    v0_4 = FUN_8c29452a(v0_3);
    v0_2 = (v0_4);
    if (((int)v0_4 < 0)) goto L_8C294952;
    L_8C29491C:;
    v0_2 = (int)(vmsfs_isformat(v0_3)) < 0;
    if (v0_2) goto L_8C29495E;
    if (((*(signed char *)((v0_1 + 0xB))) != 0)) goto L_8C294934;
    v0_4 = read_fat(v0_3);
    v0_2 = (v0_4);
    if (((int)v0_4 < 0)) goto L_8C294944;
    L_8C294934:;
    if (((*(signed char *)((v0_1 + 0xC))) != 0)) goto L_8C294956;
    v0_3 = read_dir(v0_3);
    v0_2 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C294956;
    L_8C294944:;
    if ((v0_2 != 0xFFFF0000)) goto L_8C294952;
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x8C341238)) = v0_0;
    L_8C29495E:;
    v0_0 = (0x0);
    L_8C294960:;
    return v0_0;
    L_8C294952:;
    v0_0 = (v0_2);
    goto L_8C294960;
    L_8C294956:;
    *(unsigned char *)((v0_1 + 0xA)) = v0_0;
    *(unsigned char *)((v0_1 + 0xB)) = v0_0;
    *(unsigned char *)((v0_1 + 0xC)) = v0_0;
    goto L_8C29495E;
}
