/* Straight-line functions with calls and guards (batch gen_lh): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o154_float { char p[0x154]; float v; };
struct o158_float { char p[0x158]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o160_float { char p[0x160]; float v; };
struct o164_float { char p[0x164]; float v; };
struct o168_float { char p[0x168]; float v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
int FUN_8c09643c(int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0ff16c(int, int);
int FUN_8c2386ac(int);
int FUN_8c243ba0(int, int, int, int, float);
int FUN_8c260208(int, int, int, int, float, float, float);
int FUN_8c265e9c(int, int, int, int, float, float, float, float, float);
int FUN_8c266608(int, int, int, int, float);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int jtCalcPoint(int, int);
int njCalcVector(int, int, int);
int njGetkmPointer(void);
int njSetMatrix(int, int);
int njSetkmPointer(void);
int game_rand(void);
int FUN_8c24a444(int a4, int a5, int a6, int a7);
int FUN_8c25fd74(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int FUN_8c2494fc(int a4, int a5, int a6, int a7);
int FUN_8c243800(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
void FUN_8c238c14(int a4, int a5, int a6, float f4);
int FUN_8c0febb8(int a4);


int FUN_8c0febb8(int a4)
{
    int stk[6];
    register int t0;
    register float u4;
    register int t1;
    register int t25;
    register int t26;
    register int t5;
    register int t21;
    register float u30;
    register int t35;
    register int t36;
    register int t37;
    register int t65;
    register int t51;
    register int t59;
    register int t60;

    if ((int)0x3 > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            t5 = *(int *)((((a4 + 0xAC) + t0) + 0x0));
            *(unsigned int *)((((a4 + 0xAC) + t0) + 0x0)) = (t5 - 1);
            if ((int)(-((((struct oA8_int *)(a4))->v))) > (int)(t5 - 1)) {
                *(unsigned int *)(((a4 + 0xAC) + t0)) = 0x9;
                u4 = (float)(game_rand());
                u4 = (u4 / (32768.0f));
                u4 = (u4 * (65536.0f));
                *(unsigned int *)(((a4 + 0xB8) + t0)) = (int)u4;
            }
            t1 = (t1 + 0x1);
            t0 = (t0 + 0x4);
            if ((int)0x3 <= (int)t1) {
                break;
            }
        }
    }
    t21 = (((struct oA8_int *)(a4))->v);
    (((struct oA8_uint *)(a4))->v) = (t21 + 0x1);
    if ((float)(t21 + 0x1) > 50.0f) {
        (((struct oA8_uint *)(a4))->v) = 0x32;
    }
    t25 = (((struct o4_int *)0x8C21D880)->v);
    t26 = (((struct o0_int *)0x8C21D880)->v);
    u30 = (float)(t25 * t26);
    if (0.0f > (float)(t25 * t26)) {
        u30 = (((float)(t25 * t26)) + 4.2949673e+09f);
    }
    (((struct o168_float *)(a4))->v) = (((((struct o168_float *)(a4))->v)) - (1.5f / u30));
    if (0.100000001f > ((((struct o168_float *)(a4))->v))) {
        (((struct o168_float *)(a4))->v) = 0.100000001f;
    }
    t35 = (((struct o6C_int *)(a4))->v);
    t36 = (((struct o98_int *)(t35))->v);
    (((struct o98_uint *)(t35))->v) = (t36 + 0x1);
    t37 = (((struct o4_int *)0x8C21D880)->v);
    t65 = t37;
    if ((unsigned int)(t36 + 0x1) > (unsigned int)t37) {
        (((struct oC_float *)(((int)stk + 0)))->v) = ((((((struct o150_float *)(a4))->v)) + ((((struct o15C_float *)(a4))->v))) * 0.5f);
        (((struct o10_float *)(((int)stk + 0)))->v) = ((((((struct o154_float *)(a4))->v)) + ((((struct o160_float *)(a4))->v))) * 0.5f);
        (((struct o14_float *)(((int)stk + 0)))->v) = ((((((struct o158_float *)(a4))->v)) + ((((struct o164_float *)(a4))->v))) * 0.5f);
        FUN_8c27a9f8();
        njSetMatrix(0x0, (a4 + 0x2C));
        jtCalcPoint((((int)stk + 0) + 0xC), ((int)stk + 0));
        FUN_8c27a8a0();
        FUN_8c0ff16c(((int)stk + 0), ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
        t51 = (((struct o170_int *)(a4))->v);
        if (t51 != 0) {
            FUN_8c0b408c(t51);
        }
        (((struct o170_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(a4))->v)) + 0x6C), 0x160001));
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
        t59 = (((struct o78_int *)(a4))->v);
        (((struct o78_uint *)(a4))->v) = (t59 + 0x1);
        t60 = (((struct o0_int *)0x8C21D880)->v);
        t65 = t60;
        if ((unsigned int)(t59 + 0x1) >= (unsigned int)t60) {
            (((struct o70_uint *)(a4))->v) = 0x5;
            (((struct o98_uint *)(a4))->v) = 0x4;
            (((struct oA8_uint *)(a4))->v) = 0x32;
            (((struct o168_float *)(a4))->v) = 0.100000001f;
            return 0x8C0FEDA8;
        }
    }
    return t65;
}
