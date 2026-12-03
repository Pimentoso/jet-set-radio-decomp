/* Straight-line functions with calls and guards (batch gen_mj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1DC_int { char p[0x1DC]; int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o210_float { char p[0x210]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_short { char p[0x38]; short v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o6E8_uint { char p[0x6E8]; unsigned int v; };
struct o6EC_uint { char p[0x6EC]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_short { char p[0xC]; short v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oE_short { char p[0xE]; short v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
int FUN_8c03dcec(int, int, int);
int FUN_8c03ddbc(int);
int FUN_8c0422f8(void);
int FUN_8c042608(void);
int FUN_8c042644(void);
int FUN_8c059758(int, int);
int FUN_8c0a0794(void);
int FUN_8c0a07ac(void);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c2c90(int);
int FUN_8c0c2cc0(void);
int FUN_8c0c3658(int, int, int, int, int, int, int);
int FUN_8c0c3ccc(int, float);
int FUN_8c0c3ce0(int, float);
int FUN_8c0c3cf4(int, float);
int FUN_8c0c3e70(float, float);
int FUN_8c0c3e84(float, float);
int FUN_8c0c3e98(float, float);
int FUN_8c0c3f24(int, int, int, int, int, int, int, int, int);
int FUN_8c0c41dc(int);
int FUN_8c0c4264(int, float, float, float, float, float, float, float, float);
int FUN_8c0c441c(int);
int FUN_8c0c4500(int, int, int, int, int, int, int, int, int, int, float, float, float);
int FUN_8c0c474c(int);
int FUN_8c0f5044(void);
int FUN_8c0f60f0(int, int);
int FUN_8c0f6224(void);
int FUN_8c0f68f8(int, int, int);
int FUN_8c0f6edc(void);
int FUN_8c22f0aa(int);
int FUN_8c238f04(int);
int FUN_8c241d7c(int, int, int, int, float);
int FUN_8c261658(int, int, int, int);
int FUN_8c276700(int, int, int, int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
extern void _builtin_prefetch(void *);
int kmiBGPlaneSetPCW(int, int, int);
int njCalcVector(int, int, int);
float njDistanceP2P(float);
int njGetkmPointer(void);
int njSetkmPointer(void);
int njUnitVector(int);
int FUN_8c2484cc(int a4, int a5, int a6, int a7);
int FUN_8c261230(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);
void FUN_8c23911c(int a4, int a5, int a6, float f4);
int FUN_8c076ae8(int a4);
int FUN_8c0f4c10(int a4);
int FUN_8c22f520(int a4);
float FUN_8c23130e(int a4, int a5, int a6, int a7);


int FUN_8c076ae8(int a4)
{
    int t0;
    register float u1;
    register int t1;
    register float u0;
    register float u2;

    if (((((((struct oA8_int *)(a4))->v)) & 0x8000000) != 0) && (t0 = (((struct o1C8_int *)(a4))->v), t1 = (((struct o60_int *)(t0))->v), t1 != -1)) {
        (((struct o1D4_uint *)(a4))->v) = t1;
        FUN_8c0be7d8(((((struct o1D4_int *)(a4))->v)), (a4 + 0x1EC), 0x0, 1.0f);
    } else {
        (((struct o1D4_uint *)(a4))->v) = 0x0;
    }
    if (((((struct o200_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct o1B4_int *)(a4))->v)), ((((struct o1DC_int *)(a4))->v)), 0x0, ((((struct o1D8_int *)(a4))->v)), 0x0);
        (((struct o1CC_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, 1.0f);
        (((struct o1E4_float *)(a4))->v) = ((((struct o20C_float *)(a4))->v));
        (((struct o1D0_uint *)(a4))->v) = ((((struct o1DC_int *)(a4))->v));
        (((struct o1E8_float *)(a4))->v) = 0.0f;
        (((struct o1FC_float *)(a4))->v) = 0.800000012f;
        (((struct o1F8_float *)(a4))->v) = 0.800000012f;
        (((struct o210_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        u0 = (((struct o84_float *)(a4))->v);
        if (u0 == 0.0f) {
            (((struct o204_uint *)(a4))->v) = 0x0;
            t1 = 0x204;
        } else {
            u1 = (((struct o1FC_float *)(a4))->v);
            if (u1 > 0.0f) {
                (((struct o1FC_float *)(a4))->v) = (u1 - 0.200000003f);
                if (0.0f > ((((struct o1FC_float *)(a4))->v))) {
                    (((struct o1FC_float *)(a4))->v) = 0.0f;
                }
                (((struct o1F8_float *)(a4))->v) = ((((struct o1FC_float *)(a4))->v));
                (((struct o210_float *)(a4))->v) = 0.0f;
                t1 = (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, 0.699999988f));
            } else {
                (((struct o1CC_uint *)(a4))->v) = ((((struct o5C_int *)(((((struct o1C8_int *)(a4))->v))))->v));
                (((struct o1D0_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x1C)));
                u1 = (((struct o20C_float *)(a4))->v);
                (((struct o1E4_float *)(a4))->v) = u1;
                (((struct o1E8_float *)(a4))->v) = u1;
                u1 = (u0 / 1.66666675f);
                if ((u0 / 1.66666675f) > 1.0f) {
                    u1 = 1.0f;
                }
                u0 = (((struct o210_float *)(a4))->v);
                u2 = njDistanceP2P((u1 - u0));
                if (0.100000001f > u2) {
                    (((struct o210_float *)(a4))->v) = u1;
                } else {
                    if ((u1 - u0) > 0.0f) {
                        (((struct o210_float *)(a4))->v) = (((((struct o210_float *)(a4))->v)) + 0.100000001f);
                    } else {
                        (((struct o210_float *)(a4))->v) = (((((struct o210_float *)(a4))->v)) - 0.100000001f);
                    }
                }
                (((struct o1F8_float *)(a4))->v) = ((((struct o210_float *)(a4))->v));
                t1 = (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x20C), 0x0, (((((((struct o1F8_float *)(a4))->v)) * 0.300000012f)) + 0.699999988f)));
            }
        }
        return t1;
    }
    return t0;
}

int FUN_8c0f4c10(int a4)
{
    register int t2;
    register int t5;
    register int t6;

    FUN_8c0f5044();
    FUN_8c0422f8();
    t2 = FUN_8c042608();
    (((struct o6E8_uint *)(a4))->v) = (FUN_8c0a0794());
    (((struct o6EC_uint *)(a4))->v) = (FUN_8c0a07ac());
    t5 = FUN_8c042644();
    t6 = *(int *)(((t2 << 2) + 0x8C1FEC78));
    FUN_8c0c2cc0();
    FUN_8c0c3658(0x8C0F5150, 0x8C0F510C, 0x8C20326C, ((((struct o0_int *)0x8C20D2B8)->v)), 0x51, 0x8C2034F4, (t2));
    if (t5 != 0) {
        FUN_8c0c2c90((t5 * 0x19));
    }
    FUN_8c0c3ccc(0x0, 30.0f);
    FUN_8c0c3ce0(0x0, 240.0f);
    FUN_8c0c3cf4(0x0, 350.0f);
    FUN_8c0c3e70(200.0f, 150.0f);
    FUN_8c0c3e84(1000.0f, 650.0f);
    FUN_8c0c3e98(2000.0f, 1500.0f);
    FUN_8c0c41dc(0x0);
    FUN_8c0f6224();
    FUN_8c03dcec(a4, 0x0, ((((struct o8_int *)0x8C20D2B8)->v)));
    FUN_8c03ddbc(a4);
    FUN_8c0c3f24(((((struct oC_int *)0x8C20D2B8)->v)), ((((struct o0_int *)0x8C2FEA98)->v)), ((((struct o10_int *)0x8C20D2B8)->v)), ((((struct o10_int *)0x8C2FEA98)->v)), (((((struct o14_int *)0x8C2FEA98)->v))), ((*(int *)0x8C21BC20)), 0x0, 0xA, 0x0);
    FUN_8c059758(a4, 0x8C0F515C);
    FUN_8c0f68f8(a4, t2, 0xFFFFFFFF);
    FUN_8c0f60f0(a4, t6);
    FUN_8c0c4264(0x8C20350C, 1.0f, 0.790000021f, 0.519999981f, -0.469999999f, -0.270000011f, 1.0f, 0.649999976f, 0.200000003f);
    FUN_8c0c4500(0x8C10BA54, 0x8C10BA58, 0x8C10BA44, 0xD7, 0xC9, 0xE3, 0x0, 0x0, 0x0, 0x8C203F2C, -0.49000001f, -1.0f, 0.409999996f);
    FUN_8c0c441c(t2);
    FUN_8c0c474c(t2);
    return (FUN_8c0f6edc());
}


