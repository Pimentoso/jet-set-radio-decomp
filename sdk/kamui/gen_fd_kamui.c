/* Straight-line functions with calls and guards (batch gen_fd): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
typedef struct { int w[63]; } Stk63;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_int { char p[0x178]; int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o220_uint { char p[0x220]; unsigned int v; };
struct o228_uint { char p[0x228]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o268_uint { char p[0x268]; unsigned int v; };
struct o26C_uint { char p[0x26C]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_int { char p[0x30]; int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o3E8_int { char p[0x3E8]; int v; };
struct o3F8_int { char p[0x3F8]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o40C_int { char p[0x40C]; int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o454_float { char p[0x454]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o52_short { char p[0x52]; short v; };
struct o52_ushort { char p[0x52]; unsigned short v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o81C_float { char p[0x81C]; float v; };
struct o81C_uint { char p[0x81C]; unsigned int v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o834_float { char p[0x834]; float v; };
struct o838_float { char p[0x838]; float v; };
struct o83C_float { char p[0x83C]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
struct oE0_float { char p[0xE0]; float v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int int_list_contains(int, int);
int FUN_8c0530e0(int);
int FUN_8c055e10(int);
int FUN_8c0560d8(int, int);
int player_contact_situation(int);
int FUN_8c0564b4(int);
int FUN_8c0569d8(int, int, int, int);
int FUN_8c056d20(int, int);
int FUN_8c056dc4(int);
int FUN_8c056de4(int);
int FUN_8c056e1c(int);
int FUN_8c056e50(int, int);
int FUN_8c057360(int, int);
int FUN_8c0b6ac0(int, int);
int FUN_8c270f10(int, int);
int FUN_8c2711ec(int, int, int, int, int, int, int, int);
int FUN_8c271fa4(int, int, int, int, int);
int FUN_8c2725d0(int, int);
int FUN_8c272c24(int, int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float FUN_8c27f3ec(int);
extern int _builtin_get_imask(void);
extern void _builtin_ld_ext(float (*)[4]);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
extern void _builtin_st_ext(float (*)[4]);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int gdDecSubcode(int, int, int, int);
int gdFsGetDrvStatG(int, int, int, int);
static float iaFscaC(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return c;
}
static float iaFscaS(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return s;
}
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int jtColiMoveGroundMalloc(int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int kmiCalcTABufferSize(int);
int kmiCreateRegionArray(int, int, int, int, int, int);
int kmiReadRegister(int);
int kmiVerifyWriteRegister(int, int);
extern int njCollisionCheckSS();
int njRotateXYZ(int, int, int, int);
int sdModuleOpenPort(int, int, int, int);
int sdPstmResetPrm(int, int);
int sdPstmSetBasePrm(int, int, int, int, int, int, int, int);
int sdPstmSetUseSlotNum(int, int, int);
extern int sdSysErrTrap();
int sdPstmOpenPortMw(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0b6838(int a4, int a5, float f4);
int kmiSetTAEnvironment(Stk4 s);
int gdFsGetStatG(int a4, int a5, int a6, int a7);
int FUN_8c054a68(int a4, int a5);
int SetObjCarStop(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22);
int kmiGetVertexBasePointer(int a4, int a5, int a6, int a7, int a8, int a9, int a10);
float FUN_8c27c50c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int kmSetModifierRenderState(int a4, float f4);
int FUN_8c283b00(Stk63 s);
int FUN_8c296e64(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8);


int kmiSetTAEnvironment(Stk4 s)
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

    *(unsigned int *)0x8C32F544 = s.w[0];
    t0 = 0x1;
    if ((s.w[0] & 0x1) != 0) {
        t0 = 0x0;
    }
    (((struct o0_uint *)0x8C32F988)->v) = ((unsigned int)(0x10000 & s.w[0]) >> 16);
    (((struct o4_uint *)0x8C32F988)->v) = ((unsigned int)((unsigned int)(0x60000 & s.w[0]) >> 16) >> 1);
    (((struct o8_uint *)0x8C32F988)->v) = ((unsigned int)((unsigned int)((unsigned int)(0x180000 & s.w[0]) >> 16) >> 2) >> 1);
    (((struct oC_uint *)0x8C32F988)->v) = ((unsigned int)(0x600000 & s.w[0]) >> 21);
    (((struct o10_uint *)0x8C32F988)->v) = ((unsigned int)(0x1800000 & s.w[0]) >> 23);
    (((struct o14_uint *)0x8C32F988)->v) = ((unsigned int)((unsigned int)((unsigned int)(s.w[0] & 0x6000000) >> 16) >> 8) >> 1);
    t1 = (((struct oC_int *)0x8C32F928)->v);
    (((struct o0_uint *)0x8C32F928)->v) = ((((unsigned int)t1 >> 2) << 1) + ((unsigned int)t1 >> 2));
    t1 = kmiCalcTABufferSize((((((struct o10_int *)0x8C32F928)->v)) * ((((struct o14_int *)0x8C32F928)->v))));
    t2 = 0x0;
    t3 = 0x0;
    t4 = 0x0;
    t5 = 0x0;
    for (;;) {
        *(unsigned int *)(((((t5 << 2) << 2) << 1) + 0x8C32F94C)) = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C32F948))) + ((((struct oC_int *)0x8C32F928)->v)));
        if (((*(int *)0x8C32F4E0) & 32) != 0) {
            if (((((struct o18_int *)0x8C32F928)->v)) != 0) {
                *(unsigned int *)(((((t5 << 2) << 2) << 1) + 0x8C32F94C)) = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C32F94C))) - 68);
                t6 = (((struct o14_int *)0x8C32F928)->v);
                t7 = (((struct o10_int *)0x8C32F928)->v);
                t8 = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C32F94C))) - ((((((t7 * t6) << 1) + (t7 * t6)) << 2) << 2) << 1));
            } else {
                t6 = (((struct o14_int *)0x8C32F928)->v);
                t7 = (((struct o10_int *)0x8C32F928)->v);
                t8 = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C32F94C))) - (((((t7 * t6) << 1) + (t7 * t6)) << 2) << 2));
            }
            *(unsigned int *)(((((t5 << 2) << 2) << 1) + 0x8C32F94C)) = t8;
        } else {
            t6 = (((struct o14_int *)0x8C32F928)->v);
            t7 = (((struct o10_int *)0x8C32F928)->v);
            *(unsigned int *)(((((t5 << 2) << 2) << 1) + 0x8C32F94C)) = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C32F94C))) - (((((t7 * t6) << 1) + (t7 * t6)) << 2) << 1));
        }
        if (((*(int *)0x8C32F4E0) & 128) != 0) {
            *(unsigned int *)(((((t5 << 2) << 2) << 1) + 0x8C32F94C)) = ((*(int *)(((((t5 << 2) << 2) << 1) + 0x8C32F94C))) - 24);
        }
        if (((((struct o0_int *)0x8C32F988)->v)) == 0) {
            *(unsigned int *)(((0x8C32F954 + t2) + 0x0)) = (((*(int *)((t2 + 0x8C32F948))) + ((((struct o0_int *)0x8C32F928)->v))) & 0xFFFFFFE0);
            *(unsigned int *)((t2 + 0x8C32F958)) = (((*(int *)((t2 + 0x8C32F94C))) - t1) & 0xFFFFFF80);
            *(unsigned int *)((t2 + 0x8C32F95C)) = ((*(int *)((t2 + 0x8C32F954))) + t1);
        } else {
            *(unsigned int *)((t3 + 0x8C32F954)) = (((*(int *)((t3 + 0x8C32F94C))) - t1) & 0xFFFFFF80);
            *(unsigned int *)((t3 + 0x8C32F958)) = (((*(int *)((t3 + 0x8C32F948))) + ((((struct o0_int *)0x8C32F928)->v))) & 0xFFFFFFE0);
            *(unsigned int *)((t3 + 0x8C32F95C)) = (*(int *)((t3 + 0x8C32F954)));
        }
        *(unsigned int *)((t4 + 0x8C32F960)) = (*(int *)((t4 + 0x8C32F948)));
        *(unsigned int *)((t4 + 0x8C32F964)) = (((*(int *)((t4 + 0x8C32F948))) + ((((struct o0_int *)0x8C32F928)->v))) - 256);
        t5 = (t5 + 0x1);
        t4 = (t4 + 0x20);
        t3 = (t3 + 0x20);
        t2 = (t2 + 0x20);
        if ((int)t5 < (int)0x2) continue;
        break;
    }
    kmiCreateRegionArray(((((struct o10_int *)0x8C32F928)->v)), ((((struct o14_int *)0x8C32F928)->v)), 0x0, 0x1, 0x0, (t0));
    return (kmiCreateRegionArray(((((struct o10_int *)0x8C32F928)->v)), ((((struct o14_int *)0x8C32F928)->v)), 0x0, 0x1, 0x1, (t0)));
}


int kmiGetVertexBasePointer(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int stk[8];
    int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t11;
    register int t20;
    register int t22;
    register int t31;
    register int t33;
    register int t42;
    register int t44;
    register int t53;
    register int t55;
    register int t64;

    (((struct o0_uint *)0x8C32F9A0)->v) = (a4 << 2);
    (((struct o4_uint *)0x8C32F9A0)->v) = (a5 << 2);
    (((struct o8_uint *)0x8C32F9A0)->v) = (a6 << 2);
    (((struct oC_uint *)0x8C32F9A0)->v) = (a7 << 2);
    (((struct o10_uint *)0x8C32F9A0)->v) = (a8 << 2);
    *(unsigned int *)(((int)stk + 8)) = (((int)stk + 0) + 0x18);
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = (*(int *)0x8C32F91C);
    *(unsigned int *)(((int)stk + 4)) = 0x8C32FB5C;
    *(unsigned int *)(((int)stk + 12)) = 0x8C32FB5C;
    *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 8)));
    *(unsigned int *)(((int)stk + 20)) = ((((int)stk + 0) + 0x18) + 0x4);
    if ((unsigned int)a10 <= (unsigned int)0x0) {
    } else {
        t2 = ((((int)stk + 0) + 0x18) + 0x4);
        t3 = 0x0;
        t4 = 0x8C32FB5C;
        t5 = 0x0;
        for (;;) {
            if (((*(int *)(((((int)stk + 0) + 0x18) + (t5 << 2)))) & 31) != 0) {
                t3 = t5;
                t3 = (t3 << 2);
                t3 = (t3 + (((int)stk + 0) + 0x18));
                t2 = 0xFFFFFFE0;
                *(unsigned int *)(((int)stk + 0)) = t3;
                t4 = (*(int *)((t3 + 0x0)));
                t4 = (t4 + 0x1F);
                t4 = (t4 & t2);
                *(unsigned int *)((t3 + 0x0)) = t4;
            }
            t3 = t5;
            t3 = (t3 << 2);
            t4 = t5;
            t3 = (t3 + t4);
            t3 = (t3 << 2);
            t4 = 0x8C32F820;
            t3 = (t3 + 0x8C32FB5C);
            *(unsigned int *)(((int)stk + 0)) = t3;
            if (((*(int *)((t4 + 0x0))) == 1) && (t2 = 0x8C32F8FC, t11 = *(int *)((t2 + 0x0)), t11 == 32)) {
                t3 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t3 + 0x0)) = 0x10000000;
                t20 = 0x0;
            } else {
                t3 = 0x0;
                if ((unsigned int)a4 > (unsigned int)t3) {
                    t4 = (*(int *)(((((int)stk + 0) + 0x18) + (t5 << 2))));
                    t2 = (*(int *)(((int)stk + 0)));
                    t4 = (t4 + 0x0);
                    *(unsigned int *)((t2 + 0x0)) = t4;
                    t20 = (((0x0 + a4) + 0x17) & 0xFFFFFFF8);
                } else {
                    t2 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t2 + 0x0)) = 0x0;
                    t20 = 0x0;
                }
            }
            t4 = t5;
            t4 = (t4 << 2);
            t3 = t5;
            t4 = (t4 + t3);
            t4 = (t4 << 2);
            t3 = 0x8C32F820;
            t4 = (t4 + 0x8C32FB5C);
            *(unsigned int *)(((int)stk + 0)) = t4;
            if (((*(int *)((t3 + 0x0))) == 1) && (t2 = 0x8C32F8FC, t22 = *(int *)((t2 + 0x0)), t22 == 33)) {
                t3 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t3 + 0x4)) = 0x10000000;
                t31 = t20;
            } else {
                t3 = 0x0;
                if ((unsigned int)a5 > (unsigned int)t3) {
                    t4 = (*(int *)(((((int)stk + 0) + 0x18) + (t5 << 2))));
                    t2 = (*(int *)(((int)stk + 0)));
                    t4 = (t4 + (t20 << 2));
                    *(unsigned int *)((t2 + 0x4)) = t4;
                    t31 = (((t20 + a5) + 0x17) & 0xFFFFFFF8);
                } else {
                    t2 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t2 + 0x4)) = 0x0;
                    t31 = t20;
                }
            }
            t4 = t5;
            t4 = (t4 << 2);
            t3 = t5;
            t4 = (t4 + t3);
            t4 = (t4 << 2);
            t3 = 0x8C32F820;
            t4 = (t4 + 0x8C32FB5C);
            *(unsigned int *)(((int)stk + 0)) = t4;
            if (((*(int *)((t3 + 0x0))) == 1) && (t2 = 0x8C32F8FC, t33 = *(int *)((t2 + 0x0)), t33 == 34)) {
                t3 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t3 + 0x8)) = 0x10000000;
                t42 = t31;
            } else {
                t3 = 0x0;
                if ((unsigned int)a6 > (unsigned int)t3) {
                    t4 = (*(int *)(((((int)stk + 0) + 0x18) + (t5 << 2))));
                    t2 = (*(int *)(((int)stk + 0)));
                    t4 = (t4 + (t31 << 2));
                    *(unsigned int *)((t2 + 0x8)) = t4;
                    t42 = (((t31 + a6) + 0x17) & 0xFFFFFFF8);
                } else {
                    t2 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t2 + 0x8)) = 0x0;
                    t42 = t31;
                }
            }
            t4 = t5;
            t4 = (t4 << 2);
            t3 = t5;
            t4 = (t4 + t3);
            t4 = (t4 << 2);
            t3 = 0x8C32F820;
            t4 = (t4 + 0x8C32FB5C);
            *(unsigned int *)(((int)stk + 0)) = t4;
            if (((*(int *)((t3 + 0x0))) == 1) && (t2 = 0x8C32F8FC, t44 = *(int *)((t2 + 0x0)), t44 == 35)) {
                t3 = (*(int *)(((int)stk + 0)));
                *(unsigned int *)((t3 + 0xC)) = 0x10000000;
                t53 = t42;
            } else {
                t3 = 0x0;
                if ((unsigned int)a7 > (unsigned int)t3) {
                    t4 = (*(int *)(((((int)stk + 0) + 0x18) + (t5 << 2))));
                    t2 = (*(int *)(((int)stk + 0)));
                    t4 = (t4 + (t42 << 2));
                    *(unsigned int *)((t2 + 0xC)) = t4;
                    t53 = (((t42 + a7) + 0x17) & 0xFFFFFFF8);
                } else {
                    t2 = (*(int *)(((int)stk + 0)));
                    *(unsigned int *)((t2 + 0xC)) = 0x0;
                    t53 = t42;
                }
            }
            t4 = 0x8C32F820;
            if (((*(int *)((t4 + 0x0))) == 1) && (t2 = 0x8C32F8FC, t55 = *(int *)((t2 + 0x0)), t55 == 36)) {
                t4 = t5;
                t4 = (t4 << 2);
                t3 = t5;
                t4 = (t4 + t3);
                t4 = (t4 << 2);
                t4 = (t4 + 0x8C32FB5C);
                *(unsigned int *)((t4 + 0x10)) = 0x10000000;
                t64 = t53;
            } else {
                t4 = a8;
                t3 = 0x0;
                if ((unsigned int)t4 > (unsigned int)t3) {
                    t2 = t53;
                    t4 = (*(int *)(((int)stk + 4)));
                    t2 = (t2 << 2);
                    t2 = (t2 + (*(int *)(((*(int *)(((int)stk + 16))) + 0x0))));
                    *(unsigned int *)((t4 + 0x10)) = t2;
                    t4 = a8;
                    t64 = (((t53 + t4) + 0x17) & 0xFFFFFFF8);
                } else {
                    t4 = (*(int *)(((int)stk + 12)));
                    *(unsigned int *)((t4 + 0x10)) = 0x0;
                    t64 = t53;
                }
            }
            t3 = (*(int *)(((int)stk + 8)));
            t4 = (*(int *)(((int)stk + 20)));
            t2 = (*(int *)((t3 + 0x0)));
            t5 = (t5 + 0x1);
            *(unsigned int *)((t4 + 0x0)) = ((t64 << 2) + t2);
            t4 = (*(int *)(((int)stk + 12)));
            t4 = (t4 + 0x14);
            *(unsigned int *)(((int)stk + 12)) = t4;
            t3 = (*(int *)(((int)stk + 16)));
            t3 = (t3 + 0x4);
            *(unsigned int *)(((int)stk + 16)) = t3;
            t2 = (*(int *)(((int)stk + 4)));
            t2 = (t2 + 0x14);
            *(unsigned int *)(((int)stk + 4)) = t2;
            t4 = a10;
            if ((unsigned int)t5 < (unsigned int)t4) continue;
            break;
        }
    }
    return 0x0;
}

float FUN_8c27c50c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    int stk[6];
    register int t0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u16;
    register float u17;
    register float u10;
    register float u21;
    register float u22;
    register float u24;
    register float u27;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u37;
    register float u38;
    register float u39;
    register float u42;
    register float u43;
    register float u45;
    register float u46;
    register float u53;
    register float u55;
    register float u62;
    register float u64;
    register float u72;
    register float u74;
    register int t77;
    register float u95;
    register float u96;
    register int t97;
    register float t102;
    register int t105;
    register float u106;
    register float u107;
    register float u108;
    register float u109;
    register float u110;
    register float u111;
    register float u112;
    register float u113;
    register float u114;
    register float u115;
    register float u116;
    register float u117;
    register float u118;
    register float u119;
    register float u120;
    register float u121;
    float u122[16];
    float s1;

    t0 = *(int *)((a4 + 0x18));
    u1 = iaFscaS((-t0));
    u2 = iaFscaC((-t0));
    *(float *)((((int)stk + 0) + 0x0)) = u1;
    (((struct o4_float *)(((int)stk + 0)))->v) = u2;
    u3 = (((struct oC_float *)(a4))->v);
    u4 = (((struct o14_float *)(a4))->v);
    u5 = (((struct o10_float *)(a4))->v);
    u6 = (u4 * u4);
    u6 = u6 + u3 * u3;
    u7 = (((struct o10_float *)(a4))->v);
    u8 = u6;
    u8 = u8 + u7 * u7;
    u9 = iaFsrra(u8);
    u16 = 1.0f;
    u17 = 0.0f;
    if (u6 > 9.99999997e-07f) {
        u10 = iaFsrra(u6);
        u16 = (((((struct o14_float *)(a4))->v)) * u10);
        u17 = (-(((((struct oC_float *)(a4))->v)) * u10));
    }
    u21 = (u5 * u9);
    u22 = ((*(float *)(((int)stk + 0))) * u21);
    u24 = (u22 * u17);
    (((struct o0_float *)0x8C35CEA0)->v) = ((((*(float *)(((int)stk + 4))) * u16)) - u24);
    u27 = (u5 * u9);
    u28 = ((*(float *)(((int)stk + 4))) * u27);
    u29 = ((*(float *)(((int)stk + 0))) * u16);
    u29 = u29 + u17 * u28;
    s1 = _builtin_sqrtf(u6);
    u30 = (s1 * u9);
    (((struct o4_float *)0x8C35CEA0)->v) = u29;
    *(unsigned int *)(((int)stk + 8)) = 0x8C35CEA8;
    (((struct o8_float *)0x8C35CEA0)->v) = (-(u30 * u17));
    (((struct oC_float *)0x8C35CEA0)->v) = 0.0f;
    u31 = *(float *)(((int)stk + 0));
    u32 = (s1 * u9);
    (((struct o10_float *)0x8C35CEA0)->v) = (-(u31 * u32));
    u33 = *(float *)(((int)stk + 4));
    u34 = (s1 * u9);
    (((struct o14_float *)0x8C35CEA0)->v) = (u33 * u34);
    (((struct o18_float *)0x8C35CEA0)->v) = (u5 * u9);
    (((struct o1C_float *)0x8C35CEA0)->v) = 0.0f;
    u37 = (u5 * u9);
    u38 = ((*(float *)(((int)stk + 0))) * u37);
    u39 = ((*(float *)(((int)stk + 4))) * u17);
    u39 = u39 + u16 * u38;
    (((struct o20_float *)0x8C35CEA0)->v) = u39;
    u42 = (u5 * u9);
    u43 = ((*(float *)(((int)stk + 4))) * u42);
    u45 = (u43 * u16);
    (((struct o24_float *)0x8C35CEA0)->v) = ((((*(float *)(((int)stk + 0))) * u17)) - u45);
    u46 = (s1 * u9);
    (((struct o28_float *)0x8C35CEA0)->v) = (u46 * u16);
    (((struct o2C_float *)0x8C35CEA0)->v) = 0.0f;
    *(unsigned int *)(((int)stk + 20)) = 0x8C35CED0;
    u53 = (((((struct o4_float *)(a4))->v)) * ((((struct o10_float *)0x8C35CEA0)->v)));
    u55 = (((((struct o8_float *)(a4))->v)) * ((((struct o20_float *)0x8C35CEA0)->v)));
    (((struct o30_float *)0x8C35CEA0)->v) = ((((-((*(float *)((a4 + 0x0))) * ((((struct o0_float *)0x8C35CEA0)->v))))) - u53) - u55);
    *(unsigned int *)(((int)stk + 16)) = 0x8C35CED4;
    u62 = (((((struct o4_float *)(a4))->v)) * ((((struct o14_float *)0x8C35CEA0)->v)));
    u64 = (((((struct o8_float *)(a4))->v)) * ((((struct o24_float *)0x8C35CEA0)->v)));
    (((struct o34_float *)0x8C35CEA0)->v) = ((((-((*(float *)((a4 + 0x0))) * ((((struct o4_float *)0x8C35CEA0)->v))))) - u62) - u64);
    *(unsigned int *)(((int)stk + 12)) = 0x8C35CED8;
    u72 = (((((struct o4_float *)(a4))->v)) * ((((struct o18_float *)0x8C35CEA0)->v)));
    u74 = (((((struct o8_float *)(a4))->v)) * ((((struct o28_float *)0x8C35CEA0)->v)));
    (((struct o38_float *)0x8C35CEA0)->v) = ((((-((*(float *)((a4 + 0x0))) * (*(float *)(((*(int *)(((int)stk + 8))) + 0x0)))))) - u72) - u74);
    (((struct o3C_float *)0x8C35CEA0)->v) = 1.0f;
    (((struct o14_uint *)0x8C32FD98)->v) = ((((struct o18_int *)0x8C32FD98)->v));
    *(unsigned int *)0x8C32FE90 = 0x1;
    t77 = (((struct o18_int *)0x8C32FD98)->v);
    *(float *)((t77 + 0x0)) = (-((((struct o0_float *)0x8C35CEA0)->v)));
    (((struct o4_float *)(t77))->v) = (-((((struct o4_float *)0x8C35CEA0)->v)));
    (((struct o8_float *)(t77))->v) = (*(float *)(((*(int *)(((int)stk + 8))) + 0x0)));
    (((struct oC_float *)(t77))->v) = 0.0f;
    (((struct o10_float *)(t77))->v) = (-((((struct o10_float *)0x8C35CEA0)->v)));
    (((struct o14_float *)(t77))->v) = (-((((struct o14_float *)0x8C35CEA0)->v)));
    (((struct o18_float *)(t77))->v) = ((((struct o18_float *)0x8C35CEA0)->v));
    (((struct o1C_float *)(t77))->v) = 0.0f;
    (((struct o20_float *)(t77))->v) = (-((((struct o20_float *)0x8C35CEA0)->v)));
    (((struct o24_float *)(t77))->v) = (-((((struct o24_float *)0x8C35CEA0)->v)));
    (((struct o28_float *)(t77))->v) = ((((struct o28_float *)0x8C35CEA0)->v));
    (((struct o2C_float *)(t77))->v) = 0.0f;
    (((struct o30_float *)(t77))->v) = (-(*(float *)(((*(int *)(((int)stk + 20))) + 0x0))));
    (((struct o34_float *)(t77))->v) = (-(*(float *)(((*(int *)(((int)stk + 16))) + 0x0))));
    (((struct o38_float *)(t77))->v) = (*(float *)(((*(int *)(((int)stk + 12))) + 0x0)));
    (((struct o3C_float *)(t77))->v) = 1.0f;
    FUN_8c27a468(0x8C35C860, ((((struct o18_int *)0x8C32FD98)->v)), 0x10);
    u95 = (((struct o4_float *)0x8C32FD98)->v);
    u96 = (((struct o34_float *)0x8C32FD98)->v);
    t97 = *(int *)((a4 + 0x1C));
    t102 = FUN_8c27f3ec((((int)((unsigned int)((int)((unsigned int)t97 + (unsigned int)0x0)) + ((((int)0x0 > (int)t97)) ? 1u : 0u))) >> 1));
    (((struct o0_float *)0x8C32FD98)->v) = ((u95 / u96) / (t102 * (1.0f + 1.0f)));
    (((struct o2C_float *)0x8C32FD98)->v) = (-((((struct o20_float *)(a4))->v)));
    (((struct o30_float *)0x8C32FD98)->v) = (-((((struct o24_float *)(a4))->v)));
    t105 = (((struct o18_int *)0x8C32FD98)->v);
    u106 = *(float *)((t105 + 0x0));
    u107 = (((struct o4_float *)(t105))->v);
    u108 = (((struct o4_float *)((t105 + 0x4)))->v);
    u109 = (((struct o4_float *)(((t105 + 0x4) + 0x4)))->v);
    u110 = (((struct o4_float *)((((t105 + 0x4) + 0x4) + 0x4)))->v);
    u111 = (((struct o4_float *)(((((t105 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u112 = (((struct o4_float *)((((((t105 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u113 = (((struct o4_float *)(((((((t105 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u114 = (((struct o4_float *)((((((((t105 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u115 = (((struct o4_float *)(((((((((t105 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u116 = (((struct o4_float *)((((((((((t105 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u117 = (((struct o4_float *)(((((((((((t105 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u118 = (((struct o4_float *)((((((((((((t105 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u119 = (((struct o4_float *)(((((((((((((t105 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u120 = (((struct o4_float *)((((((((((((((t105 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u121 = (((struct o4_float *)(((((((((((((((t105 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_st_ext((float (*)[4])u122);
    u122[0] = u106;
    u122[1] = u107;
    u122[2] = u108;
    u122[3] = u109;
    u122[4] = u110;
    u122[5] = u111;
    u122[6] = u112;
    u122[7] = u113;
    u122[8] = u114;
    u122[9] = u115;
    u122[10] = u116;
    u122[11] = u117;
    u122[12] = u118;
    u122[13] = u119;
    u122[14] = u120;
    u122[15] = u121;
    _builtin_ld_ext((float (*)[4])u122);
    return (t102 * (1.0f + 1.0f));
}

int kmSetModifierRenderState(int a4, float f4)
{
    int t6;
    register int t12;
    register int t17;
    register float u18;
    register int t96;

    (((struct o4_uint *)0x8C32FA98)->v) = ((((struct o98_int *)(a4))->v));
    (((struct o8_uint *)0x8C32FA98)->v) = ((((struct o9C_int *)(a4))->v));
    (((struct o10_float *)0x8C32FA98)->v) = ((((struct o70_float *)(a4))->v));
    (((struct o14_float *)0x8C32FA98)->v) = ((((struct o74_float *)(a4))->v));
    (((struct o18_float *)0x8C32FA98)->v) = ((((struct o78_float *)(a4))->v));
    (((struct o1C_float *)0x8C32FA98)->v) = ((((struct o7C_float *)(a4))->v));
    t6 = (((struct o0_int *)0x8C32FA58)->v);
    (((struct o30_uint *)0x8C32FA98)->v) = (*(int *)((((((((((unsigned int)((unsigned int)(0x20000000 & t6) >> 16) >> 8) | ((unsigned int)((unsigned int)((unsigned int)(0x1000000 & t6) >> 16) >> 2) >> 2)) | ((unsigned int)((unsigned int)(0x40 & t6) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x20 & t6) >> 2) >> 1)) | ((unsigned int)((unsigned int)(0x10 & t6) >> 2) >> 1)) | ((unsigned int)(0x4 & t6) >> 2)) << 2) + 0x8C2AADE8)));
    (((struct o0_uint *)0x8C2AADA8)->v) = ((((struct o0_int *)0x8C32FA58)->v));
    t12 = (((struct o0_int *)0x8C32FA58)->v);
    *(unsigned int *)0x8C32FBAC = ((unsigned int)((unsigned int)(t12 & 0x7000000) >> 16) >> 8);
    if ((((unsigned int)((unsigned int)(t12 & 0x7000000) >> 16) >> 8) & 1) != 0) {
        (((struct o4_uint *)0x8C2AADA8)->v) = ((((struct o0_int *)0x8C32FA98)->v));
        t96 = 0x8C2AADC8;
    } else {
        (((struct o4_uint *)0x8C2AADA8)->v) = ((((struct o10_int *)0x8C32FA58)->v));
        (((struct o8_uint *)0x8C2AADA8)->v) = ((((struct o14_int *)0x8C32FA58)->v));
        (((struct oC_uint *)0x8C2AADA8)->v) = ((((struct o18_int *)0x8C32FA58)->v));
        t17 = (((struct o30_int *)0x8C32FA98)->v);
        t96 = 0x8C2AADC8;
        if (t17 != 0) {
            if (t17 != 1) {
                if (t17 != 2) {
                    if (t17 != 3) {
                        if (t17 != 4) {
                            t96 = 0x8C2AADB8;
                            if (t17 == 16) {
                                u18 = *(float *)0x8C22CEC0;
                                (((struct o10_uint *)0x8C2AADA8)->v) = ((((((int)(((((struct o20_float *)0x8C32FA58)->v)) * u18) << 16) << 8) | ((int)(((((struct o24_float *)0x8C32FA58)->v)) * u18) << 16)) | ((int)(((((struct o28_float *)0x8C32FA58)->v)) * u18) << 8)) | (int)(((((struct o2C_float *)0x8C32FA58)->v)) * u18));
                                (((struct o14_uint *)0x8C2AADA8)->v) = ((((((int)(((((struct o30_float *)0x8C32FA58)->v)) * u18) << 16) << 8) | ((int)(((((struct o34_float *)0x8C32FA58)->v)) * u18) << 16)) | ((int)(((((struct o38_float *)0x8C32FA58)->v)) * u18) << 8)) | (int)(((((struct o3C_float *)0x8C32FA58)->v)) * u18));
                                t96 = 0x8C2AADC8;
                            }
                        } else {
                            (((struct o10_uint *)0x8C2AADA8)->v) = ((((struct o4_int *)0x8C32FA98)->v));
                            (((struct o14_uint *)0x8C2AADA8)->v) = ((((struct o8_int *)0x8C32FA98)->v));
                            (((struct o20_uint *)0x8C2AADA8)->v) = ((((struct o20_int *)0x8C32FA58)->v));
                            (((struct o24_uint *)0x8C2AADA8)->v) = ((((struct o24_int *)0x8C32FA58)->v));
                            (((struct o28_uint *)0x8C2AADA8)->v) = ((((struct o28_int *)0x8C32FA58)->v));
                            (((struct o2C_uint *)0x8C2AADA8)->v) = ((((struct o2C_int *)0x8C32FA58)->v));
                            (((struct o30_uint *)0x8C2AADA8)->v) = ((((struct o10_int *)0x8C32FA98)->v));
                            (((struct o34_uint *)0x8C2AADA8)->v) = ((((struct o14_int *)0x8C32FA98)->v));
                            (((struct o38_uint *)0x8C2AADA8)->v) = ((((struct o18_int *)0x8C32FA98)->v));
                            (((struct o3C_uint *)0x8C2AADA8)->v) = ((((struct o1C_int *)0x8C32FA98)->v));
                            t96 = 0x8C2AADE8;
                        }
                    } else {
                        (((struct o10_uint *)0x8C2AADA8)->v) = ((((struct o4_int *)0x8C32FA98)->v));
                        (((struct o14_uint *)0x8C2AADA8)->v) = ((((struct o8_int *)0x8C32FA98)->v));
                        t96 = 0x8C2AADC8;
                    }
                } else {
                    (((struct o20_uint *)0x8C2AADA8)->v) = ((((struct o20_int *)0x8C32FA58)->v));
                    (((struct o24_uint *)0x8C2AADA8)->v) = ((((struct o24_int *)0x8C32FA58)->v));
                    (((struct o28_uint *)0x8C2AADA8)->v) = ((((struct o28_int *)0x8C32FA58)->v));
                    (((struct o2C_uint *)0x8C2AADA8)->v) = ((((struct o2C_int *)0x8C32FA58)->v));
                    (((struct o30_uint *)0x8C2AADA8)->v) = ((((struct o30_int *)0x8C32FA58)->v));
                    (((struct o34_uint *)0x8C2AADA8)->v) = ((((struct o34_int *)0x8C32FA58)->v));
                    (((struct o38_uint *)0x8C2AADA8)->v) = ((((struct o38_int *)0x8C32FA58)->v));
                    (((struct o3C_uint *)0x8C2AADA8)->v) = ((((struct o3C_int *)0x8C32FA58)->v));
                    t96 = 0x8C2AADE8;
                }
            } else {
                (((struct o10_uint *)0x8C2AADA8)->v) = ((((struct o20_int *)0x8C32FA58)->v));
                (((struct o14_uint *)0x8C2AADA8)->v) = ((((struct o24_int *)0x8C32FA58)->v));
                (((struct o18_uint *)0x8C2AADA8)->v) = ((((struct o28_int *)0x8C32FA58)->v));
                (((struct o1C_uint *)0x8C2AADA8)->v) = ((((struct o2C_int *)0x8C32FA58)->v));
                t96 = 0x8C2AADC8;
            }
        }
    }
    (((struct o0_uint *)0x8C32FB38)->v) = (*(int *)0x8C32FBAC);
    (((struct o4_uint *)0x8C32FB38)->v) = (t96 - 0x8C2AADA8);
    return 0x0;
}

int FUN_8c283b00(Stk63 s)
{
    int stk[76];
    register int t47;
    register int t48;
    register int t70;

    stk[5] = s.w[0];
    stk[6] = s.w[1];
    stk[7] = s.w[2];
    stk[8] = s.w[3];
    stk[9] = s.w[4];
    stk[10] = s.w[5];
    stk[11] = s.w[6];
    stk[12] = s.w[7];
    stk[13] = s.w[8];
    stk[14] = s.w[9];
    stk[15] = s.w[10];
    stk[16] = s.w[11];
    stk[17] = s.w[12];
    stk[18] = s.w[13];
    stk[19] = s.w[14];
    stk[20] = s.w[15];
    stk[21] = s.w[16];
    stk[22] = s.w[17];
    stk[23] = s.w[18];
    stk[24] = s.w[19];
    stk[25] = s.w[20];
    stk[26] = s.w[21];
    stk[27] = s.w[22];
    stk[28] = s.w[23];
    stk[29] = s.w[24];
    stk[30] = s.w[25];
    stk[31] = s.w[26];
    stk[32] = s.w[27];
    stk[33] = s.w[28];
    stk[34] = s.w[29];
    stk[35] = s.w[30];
    stk[36] = s.w[31];
    stk[37] = s.w[32];
    stk[38] = s.w[33];
    stk[39] = s.w[34];
    stk[40] = s.w[35];
    stk[41] = s.w[36];
    stk[42] = s.w[37];
    stk[43] = s.w[38];
    stk[44] = s.w[39];
    stk[45] = s.w[40];
    stk[46] = s.w[41];
    stk[47] = s.w[42];
    stk[48] = s.w[43];
    stk[49] = s.w[44];
    stk[50] = s.w[45];
    stk[51] = s.w[46];
    stk[52] = s.w[47];
    stk[53] = s.w[48];
    stk[54] = s.w[49];
    stk[55] = s.w[50];
    stk[56] = s.w[51];
    stk[57] = s.w[52];
    stk[58] = s.w[53];
    stk[59] = s.w[54];
    stk[60] = s.w[55];
    stk[61] = s.w[56];
    stk[62] = s.w[57];
    stk[63] = s.w[58];
    stk[64] = s.w[59];
    stk[65] = s.w[60];
    stk[66] = s.w[61];
    stk[67] = s.w[62];
    (((struct o8_uint *)0x8C32F52C)->v) = ((((struct oF8_int *)((((int)stk + 4) + 0x10)))->v));
    (((struct oC_uint *)0x8C32F52C)->v) = ((((struct oF0_int *)((((int)stk + 4) + 0x10)))->v));
    (((struct o10_uint *)0x8C32F52C)->v) = ((((struct oF4_int *)((((int)stk + 4) + 0x10)))->v));
    (((struct o0_uint *)0x8C32F7BC)->v) = ((((((((((((((struct o54_int *)((((int)stk + 4) + 0x10)))->v)) << 1) | ((((struct o50_int *)((((int)stk + 4) + 0x10)))->v))) | (((((struct o5C_int *)((((int)stk + 4) + 0x10)))->v)) << 2)) | ((((((struct o68_int *)((((int)stk + 4) + 0x10)))->v)) << 2) << 1)) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x30))) << 2) << 2)) | (((((((struct o60_int *)((((int)stk + 4) + 0x10)))->v)) << 2) << 2) << 1)) | ((((*(int *)(((((int)stk + 4) + 0x10) + 0x28))) << 2) << 2) << 2)) | ((*(int *)(((((int)stk + 4) + 0x10) + 0x2C))) << 7)) | (((((struct o48_int *)((((int)stk + 4) + 0x10)))->v)) << 8)) | ((((((struct o4C_int *)((((int)stk + 4) + 0x10)))->v)) << 8) << 1));
    (((struct oC_uint *)0x8C32F7BC)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x4))) & 0x7FF) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x0))) & 0x7FF) << 16));
    (((struct o4_uint *)0x8C32F7BC)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x4))) & 0x7FF) << 16);
    (((struct o10_uint *)0x8C32F7BC)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x8))) & 0x7FF) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x14))) & 0x7FF) << 16));
    (((struct o14_uint *)0x8C32F7BC)->v) = (((*(int *)(((((int)stk + 4) + 0x10) + 0x10))) & 0x7FF) | (((*(int *)(((((int)stk + 4) + 0x10) + 0xC))) & 0x7FF) << 16));
    (((struct o8_uint *)0x8C32F7BC)->v) = ((((((struct o74_int *)((((int)stk + 4) + 0x10)))->v)) & 0x7FF) | ((((((struct o78_int *)((((int)stk + 4) + 0x10)))->v)) & 0x7FF) << 16));
    (((struct o18_uint *)0x8C32F7BC)->v) = (((((*(int *)(((((int)stk + 4) + 0x10) + 0x18))) & 0x7F) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x1C))) & 0xF) << 8)) | (((((*(int *)(((((int)stk + 4) + 0x10) + 0x20))) & 0x3FF) << 8) << 2) << 2)) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x24))) & 0x7F) << 22));
    (((struct o24_uint *)0x8C32F7BC)->v) = ((((((((*(int *)(((((int)stk + 4) + 0x10) + 0x34))) & 0x1) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x38))) & 0x1) << 1)) | (((*(int *)(((((int)stk + 4) + 0x10) + 0x3C))) & 0x1) << 2)) | (((((((struct o40_int *)((((int)stk + 4) + 0x10)))->v)) & 0x1) << 2) << 1)) | (((0xF & ((((struct o44_int *)((((int)stk + 4) + 0x10)))->v))) << 2) << 2)) | ((((((struct o6C_int *)((((int)stk + 4) + 0x10)))->v)) & 0x1) << 8)) | ((((((struct o70_int *)((((int)stk + 4) + 0x10)))->v)) & 0x3F) << 16));
    (((struct o28_uint *)0x8C32F7BC)->v) = (((((struct o8_int *)0x8C32F52C)->v)) + ((((struct o0_int *)0x8C32F52C)->v)));
    (((struct o2C_uint *)0x8C32F7BC)->v) = ((((((struct oC_int *)0x8C32F52C)->v)) + ((((struct o4_int *)0x8C32F52C)->v))) | ((((((struct o10_int *)0x8C32F52C)->v)) + ((((struct o4_int *)0x8C32F52C)->v))) << 16));
    if ((*(int *)0x8C32F9C8) != 1) {
        if ((((((struct o0_int *)0x8C32F4E0)->v)) & 2) != 0) {
            for (;;) {
                t47 = kmiReadRegister(0x10C);
                if ((t47 & 0x3FF) != 0) {
                    break;
                }
            }
            for (;;) {
                t48 = kmiReadRegister(0x10C);
                if ((t48 & 0x3FF) == 0) {
                    break;
                }
            }
        }
    }
    kmiVerifyWriteRegister(0xE8, (((((struct o24_int *)0x8C32F7BC)->v)) | 0x8));
    t70 = 0x0;
    if ((((((struct o18_int *)0x8C32F4E0)->v)) & 1) != 0) {
        t70 = 0x800000;
    }
    kmiVerifyWriteRegister(0x44, t70);
    kmiVerifyWriteRegister(0x5C, 0x0);
    kmiVerifyWriteRegister(0xD0, ((((struct o0_int *)0x8C32F7BC)->v)));
    kmiVerifyWriteRegister(0xD8, ((((struct o10_int *)0x8C32F7BC)->v)));
    kmiVerifyWriteRegister(0xCC, ((((struct o8_int *)0x8C32F7BC)->v)));
    kmiVerifyWriteRegister(0xD4, ((((struct oC_int *)0x8C32F7BC)->v)));
    kmiVerifyWriteRegister(0xDC, ((((struct o14_int *)0x8C32F7BC)->v)));
    kmiVerifyWriteRegister(0xE0, ((((struct o18_int *)0x8C32F7BC)->v)));
    kmiVerifyWriteRegister(0xEC, ((((struct o28_int *)0x8C32F7BC)->v)));
    kmiVerifyWriteRegister(0xF0, ((((struct o2C_int *)0x8C32F7BC)->v)));
    return (kmiVerifyWriteRegister(0xC8, ((((struct o4_int *)0x8C32F7BC)->v))));
}

