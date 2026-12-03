/* Straight-line functions with calls and guards (batch gen_hu): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o220_float { char p[0x220]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o5AC_int { char p[0x5AC]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o870_uint { char p[0x870]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oBC_float { char p[0xBC]; float v; };
int FUN_8c048b88(int, int);
int FUN_8c048bc8(int, int);
int FUN_8c052388(int, int, int, int);
int FUN_8c052a20(int);
int FUN_8c052b98(int);
int FUN_8c052ca0(int);
int FUN_8c06c200(int);
int FUN_8c08ba84(int, int, int, float, float);
int FUN_8c0c3734(int, int);
int FUN_8c0c8f84(int, int, int, int, float, float, float);
int FUN_8c0c9324(void);
int FUN_8c0c9354(int);
int FUN_8c0f6998(int, int);
int FUN_8c0f69cc(int, int);
int FUN_8c272fa0(int, int, int, int);
int _njLoadPvrHeader(int, int, int, int);
int FUN_8c048ae8(int a4, int a5, int a6);
int FUN_8c0f68f8(int a4, int a5, int a6);
int FUN_8c0ce228(void);
int njGetSurfacePvr(int a4, int a5, int a6);
int FUN_8c042f4c(int a4);
int FUN_8c0c8e3c(int a4, int a5, int a6, float f4, float f5, float f6);
int _lsft(int a4, int a5);
int _add(int a4, int a5, int a6);


int njGetSurfacePvr(int a4, int a5, int a6)
{
    int stk[5];
    register int t0;
    register int t12;
    int t4;

    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    t0 = _njLoadPvrHeader((((int)stk + 0) + 0x4), (((int)stk + 0) + 0x8), ((int)stk + 0), a6);
    if ((int)t0 < 0) {
        return t0;
    }
    if (((*(int *)(((int)stk + 0))) == 0xE00) && (t4 = *(int *)(((int)stk + 12)), (t4 & 0x400000) != 0)) {
        *(unsigned int *)(((int)stk + 0)) = ((unsigned char)(*(int *)(((int)stk + 0))) | 0xF00);
    }
    t12 = FUN_8c272fa0((a4 + 0x4), (*(int *)(((int)stk + 4))), (*(int *)(((int)stk + 8))), (*(int *)(((int)stk + 0))));
    if (t12 != 0) {
        *(unsigned int *)0x8C32FFA4 = 0x6;
        return 0xFFFFFFFA;
    }
    *(unsigned int *)((a4 + 0x4)) = ((*(int *)((a4 + 0x4))) | ((((*(int *)(((int)stk + 0))) << 16) & 0xFFFF0000) | (unsigned short)(*(int *)((a4 + 0x4)))));
    return 0x1;
}


