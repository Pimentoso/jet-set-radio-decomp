/* Straight-line functions with calls and guards (batch gen_lw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o100_float { char p[0x100]; float v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o118_float { char p[0x118]; float v; };
struct o118_int { char p[0x118]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_int { char p[0x120]; int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o130_int { char p[0x130]; int v; };
struct o134_float { char p[0x134]; float v; };
struct o138_float { char p[0x138]; float v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_float { char p[0x144]; float v; };
struct o148_float { char p[0x148]; float v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_float { char p[0x14C]; float v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o164_float { char p[0x164]; float v; };
struct o164_int { char p[0x164]; int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o16C_int { char p[0x16C]; int v; };
struct o178_float { char p[0x178]; float v; };
struct o184_float { char p[0x184]; float v; };
struct o1AC_int { char p[0x1AC]; int v; };
struct o1AC_uint { char p[0x1AC]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o270_int { char p[0x270]; int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o278_uint { char p[0x278]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o284_uchar { char p[0x284]; unsigned char v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o4E_short { char p[0x4E]; short v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o6E_ushort { char p[0x6E]; unsigned short v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o6F4_uint { char p[0x6F4]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uchar { char p[0x70]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uchar { char p[0x74]; unsigned char v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o75_uchar { char p[0x75]; unsigned char v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o78_ushort { char p[0x78]; unsigned short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_short { char p[0x80]; short v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o80_ushort { char p[0x80]; unsigned short v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o86_uchar { char p[0x86]; unsigned char v; };
struct o87_uchar { char p[0x87]; unsigned char v; };
struct o88_float { char p[0x88]; float v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c038fa4(int);
int FUN_8c039ad0(void);
int FUN_8c03dd5c(void);
int FUN_8c0510c0(int);
int FUN_8c059a04(int);
int FUN_8c05df7c(void);
int FUN_8c06dbb0(void);
int FUN_8c06dbec(int);
int FUN_8c06def0(int, float, float);
int FUN_8c06fe18(int);
int FUN_8c073a30(int, int, int, int, int);
int FUN_8c075130(int);
int FUN_8c07563c(int, float);
int FUN_8c078b70(int);
int FUN_8c07ee98(int);
int FUN_8c07f22c(int);
int FUN_8c07f370(int);
int FUN_8c082e20(int);
int FUN_8c087978(int);
int FUN_8c08806c(int, float);
int FUN_8c088904(int);
int FUN_8c09643c(int, int, int);
int FUN_8c098484(int);
int FUN_8c098814(int);
int FUN_8c0a9104(int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0badc4(int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c3720(void);
int FUN_8c0c42f8(void);
int FUN_8c0c45cc(void);
int FUN_8c0c7b00(int, int, int);
int FUN_8c0c7b20(int, int, int, int);
int FUN_8c0da5f0(int, int, int);
int FUN_8c0da66c(int);
int FUN_8c0dbc68(int);
int FUN_8c0dfa88(void);
int FUN_8c0ebd44(int, int, int, int, float);
int FUN_8c1045a0(int);
int FUN_8c1045f8(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionSet(int, int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int jtZeroMemory(int, int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kdSetSetCondition(int, int, int, int);
int mpdrv_autoflash(int);
int mpdrv_debugmode(int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_dreqcount(int);
int mpdrv_gunmode(int);
int mpdrv_nopcount(int);
int mpdrv_optimize(int);
int mpdrv_rootplay(int);
int mpdrv_set_allstatreq_ns(int);
int mpdrv_speed(int);
int mpdrv_swapmode(int);
int mpdrv_timeout(int);
int njControl3D(int);
int njSetBackColor(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int ovGetLibTbl(int);
int ovLockCs(int);
int ovSearchLibByUuid(int);
int ovUnlockCs(int);
int pdVibIsReady(int);
int rand(void);
int syFree(int);
int syMalloc(void);
int thunk_syFree(int);
int thunk_syFree_8c0b75f8(int);
int thunk_syFree_8c0b78c4(int);
float FUN_8c073730(int a4);
int FUN_8c07ffe8(int a4, int a5);
int FUN_8c0bdd9c(int a4, int a5);
int FUN_8c082024(int a4);
int FUN_8c09bd3c(int a4);
int pdVibStart(int a4, int a5, int a6);
int FUN_8c0889f8(int a4);
int gdFsReqRd32(int a4, int a5, int a6);
int FUN_8c07e48c(int a4, float f4);
int pdVibSetUnitInfo(int a4, int a5, int a6, int a7, int a8, int a9);
float FUN_8c0aea44(int a4);
int FUN_8c07832c(int a4);
int FUN_8c09764c(int a4);
float FUN_8c077de8(int a4);
int FUN_8c086934(int a4);
float FUN_8c231260(int a4, int a5, int a6, int a7);
int kdSetDriverMode(int a4, int a5);
float FUN_8c2311c4(int a4, int a5, int a6, int a7);
int FUN_8c270450(int a4);
int FUN_8c07c0b8(int a4);
int FUN_8c083a34(int a4, int a5);
int FUN_8c0aeea4(int a4);
int FUN_8c0a5f30(int a4, int a5);
int FUN_8c07edc4(int a4);
int FUN_8c0a10ac(int a4);
int FUN_8c07b19c(int a4, int a5);
int FUN_8c039cfc(int a4);
int FUN_8c0b066c(int a4, int a5, int a6, int a7);
int FUN_8c0fa498(int a4, int a5);
int FUN_8c09526c(int a4);
int kdSetAllStatusRequestEx(int a4, int a5, int a6, int a7);
int FUN_8c07fd88(int a4);
int FUN_8c0a5acc(int a4);
int FUN_8c0a7db0(int a4);
int FUN_8c09a3dc(int a4);
int FUN_8c07cb30(int a4);
int ovLibEntryTbl(int a4);
int FUN_8c0fa268(int a4);

float FUN_8c073730(int a4)
{
    int stk[4];

    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_4;
    register int v0_5;
    register int v0_3;
    register int v0_6;
    register int v0_7;
    register float F0;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    v0_5 = a4;
    v0_3 = (((struct o6C_int *)(v0_5))->v);
    v0_4 = (((struct oD0_int *)(v0_3))->v);
    v0_0 = (v0_5);
    v0_2 = (0xD0);
    v0_5 = ((v0_5 + 0x6C));
    v0_1 = (v0_4);
    v0_3 = (v0_3);
    if (((v0_4 & 0x10) == 0)) goto L_8C073762;
    (((struct o70_uint *)(v0_0))->v) = 0x3;
    v0_0 = *(int *)((v0_5 + 0x0));
    *(unsigned int *)((v0_0 + v0_2)) = ((*(int *)((v0_0 + v0_2))) | 0x8);
    v0_1 = (v0_2);
    L_8C073876:;
    return F0;
    L_8C073762:;
    w0_0 = (((struct oC_float *)(((((struct o7C_int *)(v0_0))->v))))->v);
    w0_1 = (((struct oA0_float *)(v0_3))->v);
    v0_4 = ((v0_0 + 0x7C));
    v0_3 = ((v0_3 + 0xA0));
    F0 = (w0_0);
    w0_2 = (w0_1);
    if ((w0_1 > w0_0)) goto L_8C07378E;
    if (((*(int *)0x8C2FE550) != 0)) goto L_8C07378E;
    if (((int)(*(int *)0x8C1B648C) < 0)) goto L_8C07378E;
    if (!(((v0_1 & 0x4000) == 0))) goto L_8C07378E;
    v0_7 = (((struct o74_int *)(v0_0))->v);
    (((struct o74_uint *)(v0_0))->v) = (v0_7 - 1);
    v0_6 = (0x74);
    v0_1 = ((v0_7 - 1));
    if (((int)(v0_7 - 1) > 0)) goto L_8C07381C;
    if ((((*(int *)(((*(int *)((v0_5 + 0x0))) + v0_2))) & 0x800) == 0)) goto L_8C0737C2;
    *(unsigned int *)((v0_0 + v0_6)) = 0x1;
    goto L_8C073812;
    L_8C07378E:;
    (((struct o78_uint *)(v0_0))->v) = 0x0;
    (((struct o74_uint *)(v0_0))->v) = 0x0;
    L_8C07381C:;
    v0_2 = (((struct o78_int *)(v0_0))->v);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C073876;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_1))->v) = (((((struct oD0_int *)(v0_1))->v)) | 0x8);
    (((struct o70_uint *)(v0_0))->v) = 0x3;
    (((struct o84_float *)(((((struct o6C_int *)(v0_0))->v))))->v) = 0.0f;
    (((struct o74_uint *)(v0_0))->v) = 0x0;
    v0_2 = (((struct oF0_int *)(((((struct o6C_int *)(v0_0))->v))))->v);
    v0_1 = (0xF0);
    v0_5 = (0x0);
    v0_4 = ((v0_0 + 0x6C));
    v0_1 = (v0_2);
    v0_3 = (0xF0);
    F0 = (0.0f);
    if ((v0_2 == 0)) goto L_8C073876;
    (((struct oEC_uint *)(v0_1))->v) = v0_5;
    (((struct oD4_uint *)(v0_1))->v) = (((((struct oF4_int *)((*(int *)((v0_4 + 0x0)))))->v)) + 0xB8);
    *(unsigned int *)(((*(int *)((v0_4 + 0x0))) + v0_3)) = v0_5;
    v0_1 = (v0_3);
    goto L_8C073876;
    L_8C073812:;
    v0_4 = (((struct o78_int *)(v0_0))->v);
    v0_2 = (v0_4);
    if ((v0_4 != 0)) goto L_8C0737CC;
    goto L_8C07381C;
    L_8C0737CC:;
    v0_5 = *(int *)((v0_2 + 0x3C));
    v0_4 = (v0_5);
    if (((v0_5 & 0x40) == 0)) goto L_8C07380A;
    *(unsigned int *)((v0_2 + 0x3C)) = (v0_4 | 0x2);
    FUN_8c073a30(v0_0, v0_6, v0_1, v0_3, ((int)stk + 0));
    v0_1 = (((struct o78_int *)(v0_0))->v);
    v0_2 = *(int *)((((int)stk + 0) + 0x4));
    *(unsigned int *)(((v0_1 + 0x1C) + 0x0)) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((v0_1 + 0x1C) + 0x4)) = v0_2;
    *(unsigned int *)(((v0_1 + 0x1C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct o78_uint *)(v0_0))->v) = ((((struct o5C_int *)(((((struct o78_int *)(v0_0))->v))))->v));
    goto L_8C07381C;
    L_8C07380A:;
    (((struct o78_uint *)(v0_0))->v) = ((((struct o5C_int *)(v0_2))->v));
    goto L_8C073812;
    L_8C0737C2:;
    *(unsigned int *)((v0_0 + v0_6)) = (*(int *)(((*(int *)((v0_4 + 0x0))) + 0x0)));
    goto L_8C073812;
}

int FUN_8c07ffe8(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;

    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x120);
    if ((t1 & 0x120) != 0) {
    } else {
        t1 = FUN_8c06def0(0x8C1BA1B0, ((((struct o0_float *)0x8C1BA1CC)->v)), ((((struct o4_float *)0x8C1BA1CC)->v)));
        if (t1 == 0) {
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x400000);
            t2 = (((struct oD0_int *)(t0))->v);
            t4 = (t2 & 0x10);
            if ((t2 & 0x10) != 0) {
                (((struct oD0_uint *)(t0))->v) = (t2 | 0x20);
                t4 = 0xD0;
            }
            return t4;
        } else {
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFBFFFFF);
            if (t1 == 1) {
                t0 = (((struct oD0_int *)(a4))->v);
                FUN_8c0badc4(0x0);
                FUN_8c0b93c4(((((struct oE4_int *)(a4))->v)), ((((struct oF4_int *)(a4))->v)), 0x6, 0.0f);
                t1 = t0;
                t0 = 0x0;
            } else {
                t1 = ((((struct oD4_int *)(a4))->v));
                t0 = 0x1;
            }
            njSetTexture(((((struct oCC_int *)(a4))->v)));
            FUN_8c0b93c4(t1, ((((struct oF4_int *)(a4))->v)), t0, 0.0f);
            FUN_8c0da5f0(((((struct o16C_int *)(a4))->v)), (a4 + 0x170), 0x0);
            if (((((struct oF8_int *)(a4))->v)) != 0) {
                njSetTexture(((((struct oD8_int *)(a4))->v)));
                FUN_8c0b93c4(((((struct oDC_int *)(a4))->v)), ((((struct oF8_int *)(a4))->v)), 0x1, ((((struct o114_float *)(a4))->v)));
            }
            t0 = (((struct oFC_int *)(a4))->v);
            t1 = t0;
            if (t0 != 0) {
                FUN_8c27a9f8();
                FUN_8c1045f8(((((struct oB0_int *)(a4))->v)));
                FUN_8c1045a0(((((struct oA8_int *)(a4))->v)));
                njTranslateEx((a4 + 0x150));
                njControl3D(0x402);
                FUN_8c0b93c4(((((struct oE0_int *)(a4))->v)), ((((struct oFC_int *)(a4))->v)), 0x1, ((((struct o118_float *)(a4))->v)));
                t1 = (FUN_8c27a8a0());
            }
            return t1;
        }
    }
    return t2;
}

int FUN_8c0bdd9c(int a4, int a5)
{
    int stk[4];
    register int t27;
    register int t28;
    register int t31;
    register int t30;
    register int t32;
    register int t36;
    register int t1;
    register int t4;
    register int t22;
    register int t3;
    register int t29;
    register int t43;
    register int t19;
    register int t2;
    register int t20;
    register int t23;
    register int t26;
    register int t33;
    register int t34;
    register int t0;
    register int t62;
    register int t24;
    register int t25;
    register int t51;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = *(int *)((a4 + 0x0));
    t19 = (((a5 << 2) << 2) + 0x8);
    if ((unsigned int)a5 > (unsigned int)0x0) {
        t1 = a5;
        t2 = 0x0;
        t3 = t0;
        t4 = (((a5 << 2) << 2) + 0x8);
        for (;;) {
            if ((*(int *)((t3 + 0x8))) != 0) {
                t1 = (*(int *)((a4 + 0x4)));
                t4 = (t4 + (((t1 << 1) + t1) << 2));
            }
            if ((*(int *)((t3 + 0xC))) != 0) {
                t4 = (t4 + (((*(int *)((a4 + 0x4))) << 2) << 2));
            }
            t1 = (*(int *)(((int)stk + 0)));
            t2 = (t2 + 0x1);
            t3 = (t3 + 0x10);
            if ((unsigned int)t1 <= (unsigned int)t2) {
                break;
            }
        }
        t19 = t4;
    }
    t20 = syMalloc();
    *(unsigned int *)(((int)stk + 8)) = t20;
    t62 = 0x0;
    if (t20 != 0) {
        jtZeroMemory(t20, t19);
        t22 = *(int *)(((int)stk + 8));
        *(unsigned short *)((t22 + 0x0)) = 0x9;
        t23 = *(int *)((a4 + 0x4));
        *(unsigned short *)((t22 + 0x2)) = t23;
        *(unsigned int *)(((int)stk + 4)) = 0x0;
        t24 = *(int *)(((int)stk + 0));
        t25 = *(int *)((a4 + 0x0));
        t26 = *(int *)(((int)stk + 8));
        *(unsigned int *)((t26 + 0x4)) = (t22 + 0x8);
        if ((unsigned int)t24 > (unsigned int)0x0) {
            t27 = t23;
            t28 = t26;
            t29 = t25;
            t30 = ((t22 + 0x8) + ((a5 << 2) << 2));
            t31 = ((a5 << 2) << 2);
            t32 = (t22 + 0x8);
            for (;;) {
                t33 = *(int *)((t29 + 0x0));
                t34 = *(int *)((t29 + 0x4));
                if (t33 != 0) {
                    t27 = (*(int *)((t32 + 0x0)));
                    t31 = 0x0;
                    t27 = (t27 | 0x1);
                    *(unsigned int *)((t32 + 0x0)) = t27;
                    *(unsigned int *)((t32 + 0x4)) = t30;
                    t36 = t33;
                    for (;;) {
                        t27 = (*(int *)((a4 + 0x4)));
                        if ((unsigned int)t27 <= (unsigned int)t31) {
                            break;
                        }
                        t27 = 0x8C27A488;
                        t27 = (FUN_8c27a488(t30, (t36 + 0x4), 0xC));
                        t27 = (*(int *)((t36 + 0x10)));
                        t28 = t31;
                        t28 = (t28 + 0x1);
                        if (t28 == t27) {
                            t36 = (t36 + 0x10);
                        }
                        t31 = (t31 + 0x1);
                        t30 = (t30 + 0xC);
                        t36 = (t36 + 0x10);
                    }
                }
                if (t34 != 0) {
                    t27 = (*(int *)((t32 + 0x0)));
                    t31 = 0x0;
                    t27 = (t27 | 0x8);
                    *(unsigned int *)((t32 + 0x0)) = t27;
                    *(unsigned int *)((t32 + 0x8)) = t30;
                    t43 = t34;
                    for (;;) {
                        t27 = (*(int *)((a4 + 0x4)));
                        if ((unsigned int)t27 <= (unsigned int)t31) {
                            break;
                        }
                        t27 = (FUN_8c27a488(t30, (t43 + 0x4), 0x10));
                        t27 = (*(int *)((t43 + 0x14)));
                        t28 = t31;
                        t28 = (t28 + 0x1);
                        if (t28 == t27) {
                            t43 = (t43 + 0x14);
                        }
                        t31 = (t31 + 0x1);
                        t30 = (t30 + 0x10);
                    }
                }
                t28 = (*(int *)(((int)stk + 4)));
                t29 = (t29 + 0x10);
                t28 = (t28 + 0x1);
                *(unsigned int *)(((int)stk + 4)) = t28;
                t51 = t28;
                t28 = (*(int *)(((int)stk + 0)));
                t32 = (t32 + 0x10);
                if ((unsigned int)t28 <= (unsigned int)t51) {
                    break;
                }
            }
        }
        return (*(int *)(((int)stk + 8)));
    }
    return t62;
}

int FUN_8c082024(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o20_int *)0x8C1B78E8)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = (*(int *)0x8C1B7934);
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t1 = FUN_8c0be7d8(((((struct oE8_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f);
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
        }
        FUN_8c0be7d8(((((struct oF0_int *)(a4))->v)), (a4 + 0x108), 0x0, -0.100000001f);
        u0 = (((struct o100_float *)(a4))->v);
        if ((u0 == 0.0f) || ((u0 == 19.0f) || (u0 == 30.0f))) {
            t1 = (((struct o148_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o148_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xB0004));
            if (((((struct o100_float *)(a4))->v)) == 30.0f) {
                (((struct oD0_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B78E8)->v));
                (((struct oD4_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B78E8)->v));
                (((struct oCC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B78E8)->v));
                (((struct oFC_uint *)(a4))->v) = (*(int *)0x8C1B798C);
                (((struct o118_float *)(a4))->v) = -1.0f;
            }
        }
        return (FUN_8c082e20(a4));
    }
    return t0;
}

int FUN_8c09bd3c(int a4)
{
    register int t14;
    register int t11;
    register int t12;
    register int t51;

    if (((((struct o118_int *)(a4))->v)) == 0) {
        if ((unsigned short)((((struct o84_short *)(a4))->v)) == 0) {
            (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7790)->v));
        } else {
            (((struct oEC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7790)->v));
        }
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct o118_uint *)(a4))->v) = (((((struct o118_int *)(a4))->v)) + 0x1);
        return 0x118;
    } else {
        t11 = (((struct oC4_int *)(a4))->v);
        t12 = (((struct oBC_int *)(a4))->v);
        if (t11 != t12) {
            t14 = EnemyLibSubAngle(t12, t11);
            if ((unsigned short)((((struct o84_short *)(a4))->v)) == 0) {
                if ((int)t14 < 0) {
                    (((struct oEC_uint *)(a4))->v) = ((((struct o24_int *)0x8C1B7790)->v));
                } else {
                    (((struct oEC_uint *)(a4))->v) = ((((struct o28_int *)0x8C1B7790)->v));
                }
            } else {
                if ((int)t14 < 0) {
                    (((struct oF4_uint *)(a4))->v) = ((((struct o30_int *)0x8C1B7790)->v));
                    if ((int)0xFFFFE000 >= (int)t14) {
                        (((struct o108_float *)(a4))->v) = 1.0f;
                    } else {
                        (((struct o108_float *)(a4))->v) = ((float)t14 / -8192.0f);
                    }
                } else {
                    (((struct oF4_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B7790)->v));
                    if ((int)t14 >= (int)0x2000) {
                        (((struct o108_float *)(a4))->v) = 1.0f;
                    } else {
                        (((struct o108_float *)(a4))->v) = ((float)t14 / 8192.0f);
                    }
                }
            }
        } else {
            if ((unsigned short)((((struct o84_short *)(a4))->v)) == 0) {
                (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7790)->v));
            } else {
                (((struct oF4_uint *)(a4))->v) = 0x0;
            }
        }
        return (FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x100), 0x0, 1.0f));
    }
    return t51;
}

int pdVibStart(int a4, int a5, int a6)
{
    int stk[18];
    register int t4;
    register int t6;
    register int t15;
    register int t5;
    register int t9;
    int t8;
    register int t10;
    register int t21;
    register int t49;
    register int t31;
    register int t1;
    register int t28;
    register int t46;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t1 = pdVibIsReady((*(int *)(((int)stk + 4))));
    t49 = 0xFFFFFFFE;
    if (t1 == 0) {
    } else {
        if ((unsigned int)0x0 < (unsigned int)(*(int *)(((int)stk + 0)))) {
            t4 = (((int)stk + 0) + 0x8);
            t5 = 0x0;
            t6 = a5;
            for (;;) {
                t8 = *(signed char *)((t6 + 0x1));
                *(unsigned char *)((t4 + 0x0)) = ((((unsigned char)(*(signed char *)((t6 + 0x0))) << 2) << 2) | (0x1 & t8));
                t9 = *(signed char *)((t6 + 0x2));
                t4 = (t4 + 0x1);
                t15 = t9;
                if (((unsigned char)t8 & 0x88) == 0) {
                    t10 = t9;
                    if ((signed char)t9 == 1) {
                        t10 = 0x2;
                    }
                    t15 = t10;
                    if ((signed char)t10 == -1) {
                        t15 = 0xFFFFFFFE;
                    }
                }
                t21 = (0x70 & (((signed char)t15 << 2) << 2));
                if ((int)(signed char)t15 > 0) {
                } else {
                    t21 = 0x0;
                    if ((int)(signed char)t15 < 0) {
                        t21 = (0x7 & (-(signed char)t15));
                    }
                }
                *(unsigned char *)((t4 + 0x0)) = (t21 | (0x88 & t8));
                t4 = (t4 + 0x1);
                if ((int)(unsigned char)(*(signed char *)((t6 + 0x3))) < (int)0xF) {
                    *(unsigned char *)((t4 + 0x0)) = 0xF;
                } else {
                    *(unsigned char *)((t4 + 0x0)) = (*(signed char *)((t6 + 0x3)));
                }
                t4 = (t4 + 0x1);
                t28 = t4;
                t4 = (t4 + 0x1);
                t31 = 0x0;
                if (((unsigned char)t8 & 0x88) != 0) {
                    t31 = (unsigned char)(*(signed char *)((t6 + 0x4)));
                }
                *(unsigned char *)((t28 + 0x0)) = t31;
                t5 = (t5 + 0x1);
                t6 = (t6 + 0x8);
                if ((unsigned int)t5 >= (unsigned int)(*(int *)(((int)stk + 0)))) {
                    break;
                }
            }
        }
        t46 = kdSetSetCondition((*(int *)(((int)stk + 4))), 0x100, (((int)stk + 0) + 0x8), (*(int *)(((int)stk + 0))));
        t49 = 0x0;
        if ((int)t46 < 0) {
            return 0xFFFFFFFF;
        }
    }
    return t49;
}

int FUN_8c0889f8(int a4)
{
    register int t1;
    register int t2;
    register int t3;
    register float u0;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct oF8_int *)(a4))->v)), ((((struct o11C_int *)(a4))->v)), 0x0, ((((struct o118_int *)(a4))->v)), 0x0);
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7838);
        FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x148), 0x0, 1.0f);
        (((struct o124_float *)(a4))->v) = ((((struct o148_float *)(a4))->v));
        (((struct o110_uint *)(a4))->v) = ((((struct o11C_int *)(a4))->v));
        (((struct o128_float *)(a4))->v) = 0.0f;
        (((struct o138_float *)(a4))->v) = 0.800000012f;
        (((struct o134_float *)(a4))->v) = 0.800000012f;
        (((struct o14C_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t3 = (((struct o6C_int *)(a4))->v);
        if ((((((struct o84_float *)(t3))->v)) == 0.0f) && (t2 = (((struct o98_int *)(a4))->v), t1 = (((struct o7C_int *)(t3))->v), t2 == t1)) {
            (((struct o140_uint *)(a4))->v) = 0x0;
            return 0x140;
        } else {
            u0 = (((struct o138_float *)(a4))->v);
            if (u0 > 0.0f) {
                (((struct o138_float *)(a4))->v) = (u0 - 0.200000003f);
                if (0.0f > ((((struct o138_float *)(a4))->v))) {
                    (((struct o138_float *)(a4))->v) = 0.0f;
                }
                (((struct o134_float *)(a4))->v) = ((((struct o138_float *)(a4))->v));
                (((struct o14C_float *)(a4))->v) = 0.0f;
                t1 = 0x14C;
            } else {
                t1 = (FUN_8c088904(a4));
            }
            return t1;
        }
    }
    return t2;
}

int gdFsReqRd32(int a4, int a5, int a6)
{
    int t0;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t9;
    register int t1;
    register int t8;

    t1 = 0xFFFFFFF6;
    if ((a4 != 0) && (t0 = (((struct o4C_short *)(a4))->v), t0 != 0)) {
        t0 = 0x0;
        if ((*(int *)(((*(int *)((a4 + 0x0))) + 0x1C))) == 0) {
            t0 = 0xFFFFFFF2;
            if ((0x1F & a6) != 0) {
            } else {
                t3 = *(int *)((a4 + 0x14));
                t4 = *(int *)((a4 + 0x8));
                t5 = *(int *)((a4 + 0x10));
                if ((int)(t3 + t4) >= (int)(t4 + t5)) {
                    *(unsigned int *)((a4 + 0x18)) = 0x0;
                    (((struct o50_ushort *)(a4))->v) = 0x1;
                    t0 = 0x0;
                } else {
                    t7 = a5;
                    if ((int)(a5 + (t3 + t4)) > (int)(t4 + t5)) {
                        t7 = ((t4 + t5) - (t3 + t4));
                    }
                    if (t7 == 0) {
                        *(unsigned int *)((a4 + 0x18)) = 0x0;
                        (((struct o50_ushort *)(a4))->v) = 0x1;
                        t5 = t7;
                    } else {
                        t8 = _builtin_get_imask();
                        _builtin_set_imask(0xF);
                        t9 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)((a4 + 0x0))) + 0xC))) + 0x4)))))((t3 + t4), t7, a6, ((((struct o4E_short *)(a4))->v)));
                        if (t9 != 0) {
                            *(unsigned int *)((a4 + 0x3C)) = t9;
                            *(unsigned int *)((a4 + 0x1C)) = t7;
                            (((struct o50_ushort *)(a4))->v) = 0x2;
                            (((struct o4A_ushort *)(a4))->v) = 0x1;
                            (((struct o48_ushort *)(a4))->v) = 0x1;
                            *(unsigned int *)((a4 + 0x18)) = 0x0;
                            *(unsigned int *)(((*(int *)((a4 + 0x0))) + 0x1C)) = a4;
                            t3 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)((a4 + 0x0))) + 0xC)))))->v))))();
                        } else {
                            (((struct o50_ushort *)(a4))->v) = 0x1;
                        }
                        _builtin_set_imask(t8);
                        t3 = 0x0;
                        if (t9 != 0) {
                            t3 = t7;
                        }
                        t5 = t3;
                    }
                    t0 = t5;
                }
            }
        }
        return t0;
    }
    return t1;
}

int FUN_8c07e48c(int a4, float f4)
{
    int stk[6];
    register int t7;
    register int t26;
    register int t2;
    register int t36;
    int t23;

    FUN_8c07563c(a4, f4);
    *(unsigned int *)0x8C2C7238 = 0x1;
    t2 = (((struct o4_int *)0x8C1BA110)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1BA110)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1BA110)->v));
    if ((int)(signed char)(*(signed char *)((a4 + 0x284))) >= (int)0x19) {
        (((struct o284_uchar *)(a4))->v) = 0x0;
    }
    t7 = *(signed char *)((a4 + 0x284));
    (((struct o284_uchar *)(a4))->v) = (t7 + 0x1);
    (((struct oC_float *)(((int)stk + 0)))->v) = ((*(float *)(((((((signed char)t7 << 1) + (signed char)t7) << 2) + 0x8C2C72F4) + 0x0))) - ((((struct o6C_float *)(a4))->v)));
    (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)((((((signed char)t7 << 1) + (signed char)t7) << 2) + 0x8C2C72F4)))->v)) - (((((struct o70_float *)(a4))->v)) + 10.0f));
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)((((((signed char)t7 << 1) + (signed char)t7) << 2) + 0x8C2C72F4)))->v)) - ((((struct o74_float *)(a4))->v)));
    EnemyLibCalcAngle(((int)stk + 0), (((int)stk + 0) + 0xC), 0x8000);
    (((struct o278_uint *)(a4))->v) = (*(int *)(((int)stk + 0)));
    if (((((struct o204_int *)(a4))->v)) == 22) {
        (((struct oCC_uint *)(a4))->v) = 0x13;
        return 0xCC;
    } else {
        t36 = 0x2010;
        if (((*(int *)0x8C2FE550) == 0) && (t23 = (((struct oA8_int *)(a4))->v), (t23 & 0x2010) == 0)) {
        } else {
            t26 = (((struct o274_int *)(a4))->v);
            if (t26 != 0) {
                (((struct o7C_uint *)(t26))->v) = (((((struct o7C_int *)(t26))->v)) | 0x4);
            }
            (((struct oCC_uint *)(a4))->v) = 0x13;
            return 0xCC;
        }
    }
    return t36;
}

int pdVibSetUnitInfo(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int t0;
    register int t3;
    register int t2;
    register int t1;

    t1 = 0xFFFFFFFE;
    if ((((*(int *)((a7 + 0x0))) & 0x100) != 0) && (t0 = *(signed char *)((a6 + 0x4)), (unsigned char)t0 == 8)) {
        t0 = *(int *)((a6 + 0x8));
        if (a9 != 0) {
            *(unsigned int *)((a9 + 0x0)) = (((unsigned int)((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x8) + 0x0))) >> 2) >> 2) & 0xF);
        }
        t2 = *(signed char *)(((t0 + 0x8) + 0x1));
        *(unsigned char *)((a8 + 0x0)) = (((unsigned int)(unsigned char)(*(signed char *)(((t0 + 0x8) + 0x0))) >> 2) & 0x3);
        *(unsigned char *)((a8 + 0x1)) = ((*(signed char *)(((t0 + 0x8) + 0x0))) & 0x3);
        t3 = 0x0;
        if ((0x80 & (unsigned char)t2) != 0) {
            t3 = 0x1;
        }
        *(unsigned char *)((a8 + 0x2)) = t3;
        t3 = 0x0;
        if ((0x40 & (unsigned char)t2) != 0) {
            t3 = 0x1;
        }
        *(unsigned char *)((a8 + 0x3)) = t3;
        t3 = 0x0;
        if ((0x20 & (unsigned char)t2) != 0) {
            t3 = 0x1;
        }
        *(unsigned char *)((a8 + 0x4)) = t3;
        t3 = 0x0;
        if ((0x10 & (unsigned char)t2) != 0) {
            t3 = 0x1;
        }
        *(unsigned char *)((a8 + 0x5)) = t3;
        if (((unsigned char)t2 & 0xF) != 0) {
            if (((unsigned char)t2 & 0xF) != 1) {
                if (((unsigned char)t2 & 0xF) != 15) {
                    *(unsigned char *)((a8 + 0x6)) = 0xFF;
                    t2 = 0xFF;
                } else {
                    *(unsigned char *)((a8 + 0x6)) = 0x0;
                    t2 = 0x0;
                }
                t3 = t2;
            } else {
                t2 = 0xF;
                if ((int)(unsigned char)(*(signed char *)((((t0 + 0x8) + 0x2) + 0x0))) < (int)0xF) {
                } else {
                    t2 = (*(signed char *)((((t0 + 0x8) + 0x2) + 0x0)));
                }
                *(unsigned char *)((a8 + 0x6)) = t2;
                t3 = (*(signed char *)((((t0 + 0x8) + 0x2) + 0x0)));
            }
            t2 = t3;
        } else {
            t3 = 0xF;
            if ((int)(unsigned char)(*(signed char *)((((t0 + 0x8) + 0x2) + 0x0))) < (int)0xF) {
            } else {
                t3 = (*(signed char *)((((t0 + 0x8) + 0x2) + 0x0)));
            }
            *(unsigned char *)((a8 + 0x6)) = t3;
            t2 = (*(signed char *)(((t0 + 0x8) + 0x3)));
        }
        *(unsigned char *)((a8 + 0x7)) = t2;
        return 0x0;
    }
    return t1;
}

float FUN_8c0aea44(int a4)
{
    register int t0;
    register float u0;
    register float u1;
    register int t1;
    register float u2;

    t0 = (((struct o98_int *)(a4))->v);
    if (((unsigned int)t0 <= (unsigned int)0xA) && ((unsigned int)t0 >= (unsigned int)0x2)) {
        switch (((t0 - 0x2) << 2)) {
            case 0:
            case 12:
            case 16:
            case 20:
            case 24:
            case 28:
            case 32:
            {
                t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                u0 = (((struct o84_float *)(t0))->v);
                if (u0 != 0.0f) {
                    (((struct o84_float *)(t0))->v) = (u0 - (*(float *)0x8C1CB1A4));
                    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                    u0 = (((struct o84_float *)(t0))->v);
                    if (0.0f > u0) {
                        (((struct o84_float *)(t0))->v) = 0.0f;
                    }
                    u1 = u0;
                }
                t0 = (((struct o6C_int *)(a4))->v);
                t1 = (((struct o6C_int *)(t0))->v);
                u0 = u1;
                if ((((((struct oD0_int *)(t1))->v)) & 0x80) == 0) {
                    u1 = (((struct o84_float *)(t1))->v);
                    u2 = u1;
                    if (u1 == 0.0f) {
                        u1 = (((struct o88_float *)(t1))->v);
                        if (u1 == 0.0f) {
                            (((struct oCC_uint *)(t0))->v) = 0x0;
                        }
                        u2 = u1;
                    }
                    u0 = u2;
                }
                u1 = u0;
            }
                break;
            default:
            {
                t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
                (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C0AD1EC;
                (((struct o98_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
            }
                break;
        }
        u0 = u1;
    } else {
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x110000);
        (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C0AD1EC;
        (((struct o98_uint *)(a4))->v) = ((((struct oA0_int *)(a4))->v));
    }
    return u0;
}

int FUN_8c07832c(int a4)
{
    register int t0;
    register float u0;
    register int t1;

    u0 = (((struct o84_float *)(a4))->v);
    if (u0 != 0.0f) {
        (((struct oD4_float *)(a4))->v) = (((((((struct o15C_float *)(a4))->v)) * u0)) + ((((struct oD4_float *)(a4))->v)));
        (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + ((((struct oF0_float *)(a4))->v)));
        (((struct oDC_float *)(a4))->v) = (((((((struct o164_float *)(a4))->v)) * ((((struct o84_float *)(a4))->v)))) + ((((struct oDC_float *)(a4))->v)));
        (((struct o7C_uint *)(a4))->v) = ((((struct oEC_int *)(a4))->v));
        EnemyLibCalcAngle((a4 + 0x78), (a4 + 0x15C), 0x38E);
        (((struct oEC_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
        (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) - 0.13333334f);
        if (0.0f > ((((struct o84_float *)(a4))->v))) {
            (((struct o84_float *)(a4))->v) = 0.0f;
        }
    }
    t0 = (((struct o204_int *)(a4))->v);
    t1 = t0;
    if (t0 != 11) {
        (((struct oCC_uint *)(a4))->v) = 0xC;
        (((struct o204_uint *)(a4))->v) = 0xC;
        (((struct o84_float *)(a4))->v) = 0.0f;
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFBFFFFFF);
        t0 = *(int *)(((a4 + 0x6C) + 0x4));
        (((struct oD4_uint *)(a4))->v) = ((((struct o6C_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0xD4) + 0x4)) = t0;
        t0 = *(int *)(((a4 + 0x6C) + 0x8));
        *(unsigned int *)(((a4 + 0xD4) + 0x8)) = t0;
        return t0;
    }
    return t1;
}

int FUN_8c09764c(int a4)
{
    register int t1;
    register int t2;
    register int t0;
    register int t3;

    t0 = (((struct o76_short *)(a4))->v);
    if ((unsigned short)t0 != 0) {
        t1 = (unsigned short)t0;
        if ((unsigned short)t0 != 1) {
        } else {
            t0 = FUN_8c098484(a4);
            t2 = t0;
            if (t0 != 0) {
                FUN_8c098814(a4);
                (((struct o70_ushort *)(a4))->v) = 0x3;
                t2 = 0x70;
            }
            t1 = t2;
        }
        return t1;
    } else {
        t1 = (((struct o6C_int *)(a4))->v);
        if (((((struct o78_int *)(t1))->v)) == 0) {
            (((struct o70_float *)(t1))->v) = (((((struct o70_float *)(t1))->v)) - ((((struct o84_float *)(t1))->v)));
            t2 = (((struct o84_int *)(a4))->v);
            t3 = 0x8C09771C;
            if (((*(float *)(((((((t2 << 1) + t2) << 2) << 1) + (((((struct oCC_int *)(a4))->v)) + 0x4)) + 0x0))) + 20.0f) > ((((struct o70_float *)(((((struct o6C_int *)(a4))->v))))->v))) {
                (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
                t3 = 0x76;
            }
            t2 = t3;
        } else {
            (((struct o70_float *)(t1))->v) = (((((struct o70_float *)(t1))->v)) + ((((struct o84_float *)(t1))->v)));
            t1 = (((struct o84_int *)(a4))->v);
            t3 = 0x8C097720;
            if (((((struct o70_float *)(((((struct o6C_int *)(a4))->v))))->v)) > ((*(float *)(((((((t1 << 1) + t1) << 2) << 1) + (((((struct oCC_int *)(a4))->v)) + 0x4)) + 0x0))) + -20.0f)) {
                (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
                t3 = 0x76;
            }
            t2 = t3;
        }
        return t2;
    }
    return t0;
}

float FUN_8c077de8(int a4)
{
    register float u1;
    register int t0;
    register float u0;
    register float u2;

    FUN_8c075130(a4);
    u0 = (((struct o84_float *)(a4))->v);
    if (u0 == 0.0f) {
        u1 = (((struct oF0_float *)(a4))->v);
        if (u1 == 0.0f) {
            t0 = (((struct o1AC_int *)(a4))->v);
            (((struct o1AC_uint *)(a4))->v) = (t0 + 0x1);
            if ((int)(t0 + 0x1) > (int)0x19) {
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x80);
                (((struct o1AC_uint *)(a4))->v) = 0x0;
            }
        } else {
            (((struct o1AC_uint *)(a4))->v) = 0x0;
        }
        u2 = u1;
    } else {
        (((struct o1AC_uint *)(a4))->v) = 0x0;
        u2 = u0;
    }
    if ((((((struct oA8_int *)(a4))->v)) & 0x2) != 0) {
        (((struct oCC_uint *)(a4))->v) = 0x4;
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xF7FFFFFF);
        u0 = u2;
    } else {
        FUN_8c078b70(a4);
        u1 = (((struct oA0_float *)(a4))->v);
        if (20.0f > u1) {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x8000000);
            u2 = 20.0f;
        } else {
            t0 = (((struct oA8_int *)(a4))->v);
            if ((t0 & 0x8000000) != 0) {
                if (25.0f > u1) {
                    (((struct oA8_uint *)(a4))->v) = (t0 | 0x8000000);
                } else {
                    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xF7FFFFFF);
                }
                u1 = 25.0f;
            } else {
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xF7FFFFFF);
                u1 = 20.0f;
            }
            u2 = u1;
        }
        u0 = u2;
    }
    return u0;
}

int FUN_8c086934(int a4)
{
    register int t0;
    register int t1;
    register float u0;

    *(unsigned int *)0x8C2C7238 = 0x1;
    t0 = (((struct o6C_int *)(a4))->v);
    if (((((struct o98_int *)(t0))->v)) == 0) {
        if (((((struct o164_int *)(a4))->v)) == 0) {
            (((struct o164_uint *)(a4))->v) = (FUN_8c09643c(a4, (t0 + 0x6C), 0x110002));
        }
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x1;
        (((struct oA8_uint *)(a4))->v) = ((((struct oC_int *)0x8C1BA8DC)->v));
        (((struct o140_uint *)(a4))->v) = 0x5;
        t0 = rand();
        u0 = (((float)t0 / 32768.0f) + 0.5f);
        if ((((float)t0 / 32768.0f) + 0.5f) > 2.14748365e+09f) {
            u0 = ((((float)t0 / 32768.0f) + 0.5f) + -4.2949673e+09f);
        }
        (((struct oAC_uint *)(a4))->v) = (int)u0;
    }
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o98_int *)(t0))->v);
    (((struct o98_uint *)(t0))->v) = (t1 + 0x1);
    if ((unsigned int)t1 >= (unsigned int)((((struct o0_int *)0x8C1BA8DC)->v))) {
        (((struct o70_uint *)(a4))->v) = 0x8;
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct o1C_int *)0x8C1BA8DC)->v));
    }
    FUN_8c08806c(a4, ((((struct o10_float *)(((((struct o7C_int *)(a4))->v))))->v)));
    return (FUN_8c087978(a4));
}

float FUN_8c231260(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register float u11;
    register float u15;
    register float u16;
    register int t0;
    register int t8;
    register int t1;
    register int t2;
    register float u20;
    register float u24;
    register float u28;
    register float u6;

    { struct mv2 { int w[2]; }; *(struct mv2 *)(((int)stk + 0)) = *(struct mv2 *)(0x8C2A6608); }
    t0 = (int)((unsigned int)(a5 + 0x1) % (unsigned int)a6);
    t1 = *(int *)(((((a5 << 2) << 2) + a4) + 0x0));
    t2 = *(int *)(((a4 + ((t0 << 2) << 2)) + 0x0));
    u6 = (float)(t2 - t1);
    if (0.0f > (float)(t2 - t1)) {
        u6 = ((float)(t2 - t1) + (*(float *)0x8C2314A8));
    }
    (((struct o4_float *)(((int)stk + 0)))->v) = u6;
    t8 = *(int *)(((((a5 << 2) << 2) + a4) + 0x0));
    u11 = (float)t8;
    if ((int)t8 < 0) {
        u11 = ((float)t8 + 4.2949673e+09f);
    }
    u15 = *(float *)0x8C330684;
    u16 = *(float *)((((int)stk + 0) + (((((int)((*(int *)(((a4 + ((t0 << 2) << 2)) + 0x0))) - t8) > 0)) ? 1 : 0) << 2)));
    u20 = (((((struct o4_float *)((a4 + ((t0 << 2) << 2))))->v)) * ((u15 - u11) / u16));
    u20 = u20 + ((1.0f - ((u15 - u11) / u16))) * ((((struct o4_float *)((((a5 << 2) << 2) + a4)))->v));
    *(float *)((a7 + 0x0)) = u20;
    u24 = (((((struct o8_float *)((a4 + ((t0 << 2) << 2))))->v)) * ((u15 - u11) / u16));
    u24 = u24 + ((1.0f - ((u15 - u11) / u16))) * ((((struct o8_float *)((((a5 << 2) << 2) + a4)))->v));
    (((struct o4_float *)(a7))->v) = u24;
    u28 = (((((struct oC_float *)((a4 + ((t0 << 2) << 2))))->v)) * ((u15 - u11) / u16));
    u28 = u28 + ((1.0f - ((u15 - u11) / u16))) * ((((struct oC_float *)((((a5 << 2) << 2) + a4)))->v));
    (((struct o8_float *)(a7))->v) = u28;
    return (1.0f - ((u15 - u11) / u16));
}

int kdSetDriverMode(int a4, int a5)
{
    if (a4 != 1) {
        if (a4 != 2) {
            if (a4 != 4) {
                if (a4 != 3) {
                    if (a4 != 6) {
                        if (a4 != 5) {
                            if (a4 != 0) {
                                if (a4 != 7) {
                                    if (a4 != 8) {
                                        if (a4 != 9) {
                                            return 0xFFFFFFFF;
                                        }
                                        mpdrv_autoflash(a5);
                                        return 0x0;
                                    }
                                    mpdrv_gunmode(a5);
                                    return 0x0;
                                }
                                mpdrv_rootplay(a5);
                                return 0x0;
                            }
                            mpdrv_optimize(a5);
                            return 0x0;
                        }
                        mpdrv_swapmode(a5);
                        return 0x0;
                    }
                    mpdrv_debugmode(a5);
                    return 0x0;
                }
                mpdrv_speed(a5);
                return 0x0;
            }
            mpdrv_dreqcount(a5);
            return 0x0;
        }
        mpdrv_timeout(a5);
        return 0x0;
    }
    mpdrv_nopcount(a5);
    return 0x0;
}

float FUN_8c2311c4(int a4, int a5, int a6, int a7)
{
    int stk[2];
    register int t10;
    register float u13;
    register int t1;
    register int t2;
    register int t4;
    register float u17;
    register float u20;
    register float u22;
    register float u8;

    { struct mv2 { int w[2]; }; *(struct mv2 *)(((int)stk + 0)) = *(struct mv2 *)(0x8C2A6600); }
    t1 = (int)((unsigned int)(a5 + 0x1) % (unsigned int)a6);
    t2 = *(int *)(((((a5 << 2) << 1) + a4) + 0x0));
    t4 = *(int *)(((a4 + ((t1 << 2) << 1)) + 0x0));
    u8 = (float)(t4 - t2);
    if (0.0f > (float)(t4 - t2)) {
        u8 = ((float)(t4 - t2) + (*(float *)0x8C2314A8));
    }
    (((struct o4_float *)(((int)stk + 0)))->v) = u8;
    t10 = *(int *)(((((a5 << 2) << 1) + a4) + 0x0));
    u13 = (float)t10;
    if ((int)t10 < 0) {
        u13 = ((float)t10 + 4.2949673e+09f);
    }
    u17 = *(float *)0x8C330684;
    u20 = *(float *)((((int)stk + 0) + (((((int)((*(int *)(((a4 + ((t1 << 2) << 1)) + 0x0))) - t10) > 0)) ? 1 : 0) << 2)));
    u22 = ((float)(*(int *)(((a4 + ((t1 << 2) << 1)) + 0x4))) * ((u17 - u13) / u20));
    u22 = u22 + ((1.0f - ((u17 - u13) / u20))) * (float)(*(int *)(((((a5 << 2) << 1) + a4) + 0x4)));
    *(unsigned int *)((a7 + 0x0)) = (int)u22;
    return (1.0f - ((u17 - u13) / u20));
}

int FUN_8c270450(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register float u4;
    register float u5;
    register float u6;
    register int t2;
    register int t4;
    register int t5;
    register int t6;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u17[4];
    float u21[4];

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    t2 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x1C));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x1C);
    t1 = t2;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u17[0] = u4;
        u17[1] = u5;
        u17[2] = u6;
        u17[3] = 1.0f;
        _builtin_ftrv(u17, u17);
        u4 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u5 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u6 = *(float *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        u21[0] = u4;
        u21[1] = u5;
        u21[2] = u6;
        u21[3] = 0.0f;
        _builtin_ftrv(u21, u21);
        t6 = (t6 + 0x1C);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = t2;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u21[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u21[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u21[0];
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x2;
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 - 4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u17[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u17[2]);
        t0 = (t0 - 0x4);
        u4 = (u17[1] * u1);
        u5 = u3;
        u5 = u5 + ((1.0f / u17[2])) * u4;
        u4 = (u17[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u17[2])) * u4;
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        t4 = (t4 + (((1.0f > u17[2])) ? 1 : 0));
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((1.0f > u17[2])) ? 1 : 0);
        t0 = (t0 - 0x4);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        iaOcbi((void *)t1);
        t1 = (t1 + 0x20);
        t5 = (t5 - 0x1);
        _builtin_prefetch((void *)t0);
        t0 = (t0 + 0x40);
        if (t5 == 0) {
            break;
        }
    }
    return t4;
}

int FUN_8c07c0b8(int a4)
{
    register int t0;
    register int t2;
    register int t1;

    t0 = (((struct oA8_int *)(a4))->v);
    if ((t0 & 0x10) != 0) {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x1;
    } else {
        if ((t0 & 0x1) == 0) {
            (((struct oCC_uint *)(a4))->v) = 0x2;
            (((struct o204_uint *)(a4))->v) = 0x9;
        } else {
            FUN_8c078b70(a4);
        }
    }
    t0 = (((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
    t1 = t0;
    if (t0 == 23) {
        t0 = 0x100;
        if ((((((struct oA8_int *)(a4))->v)) & 0x100) == 0) {
            t2 = (((struct o270_int *)(a4))->v);
            t0 = t2;
            if (t2 == 0) {
                (((struct o270_uint *)(a4))->v) = (FUN_8c0ebd44(a4, (a4 + 0x6C), 0xFFFFFFFF, 0x1, 1.0f));
                (((struct o274_uint *)(a4))->v) = (FUN_8c0ebd44(a4, (a4 + 0x6C), 0xFFFFFFFF, 0x1, 1.0f));
                t0 = 0x274;
            }
        }
        return t0;
    }
    return t1;
}

int FUN_8c083a34(int a4, int a5)
{
    (((struct o4C_uint *)(a5))->v) = ((((struct oBC_int *)(a4))->v));
    (((struct o50_uint *)(a5))->v) = ((((struct oC0_int *)(a4))->v));
    (((struct o58_uint *)(a5))->v) = ((((struct oD4_int *)(a4))->v));
    (((struct o5C_uint *)(a5))->v) = ((((struct oDC_int *)(a4))->v));
    (((struct o64_float *)(a5))->v) = ((((struct oE8_float *)(a4))->v));
    (((struct o68_float *)(a5))->v) = ((((struct oF0_float *)(a4))->v));
    (((struct o54_uint *)(a5))->v) = ((((struct oD0_int *)(a4))->v));
    (((struct o60_uint *)(a5))->v) = ((((struct oE4_int *)(a4))->v));
    (((struct o6C_float *)(a5))->v) = ((((struct oFC_float *)(a4))->v));
    (((struct o70_uint *)(a5))->v) = ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    return (FUN_8c06fe18(((((struct o70_int *)(a5))->v))));
}

int FUN_8c0aeea4(int a4)
{
    int t0;
    register int t1;
    register int t3;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        (((struct o128_uint *)(a4))->v) = ((((struct o78_int *)(((((struct o124_int *)(a4))->v))))->v));
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7DA8);
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        (((struct o144_float *)(a4))->v) = 0.0f;
        return 0x148;
    } else {
        t1 = FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x1, 1.0f);
        if ((t1 != 0) && (t0 = (((struct oA8_int *)(a4))->v), (t0 & 0x2) == 0)) {
            (((struct o14C_uint *)(a4))->v) = 0x3;
        }
        t0 = (((struct o138_int *)(a4))->v);
        t1 = 0x138;
        if (t0 != 0) {
            t3 = FUN_8c0be7d8(t0, (a4 + 0x144), 0x1, 1.0f);
            t0 = t3;
            if (t3 != 0) {
                (((struct o138_uint *)(a4))->v) = 0x0;
                t0 = 0x138;
            }
            return t0;
        }
    }
    return t1;
}

int FUN_8c0a5f30(int a4, int a5)
{
    register int t1;
    register int t0;

    if ((*(int *)((a5 + 0x0))) == 13) {
        t0 = (FUN_8c06dbb0());
        t1 = (_jtActionSet(a4, 0x8C0A65F0, 0x8C0A6958, 0x8C0A62FC, 0x8C0A6584, 0x1BC, t0, 0x0));
    } else {
        t0 = (FUN_8c06dbb0());
        t1 = _jtActionSet(a4, 0x8C0A65F0, 0x8C0A6958, 0x8C0A6440, 0x8C0A6584, 0x1BC, t0, 0x0);
        if ((*(int *)((a5 + 0x0))) == 32) {
            (((struct o86_uchar *)(t1))->v) = 0x2;
        }
    }
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o108_uint *)(t1))->v) = (*(int *)((a5 + 0xC)));
    (((struct o10C_uint *)(t1))->v) = (*(int *)((a5 + 0x10)));
    return 0x10C;
}

int FUN_8c07edc4(int a4)
{
    int t0;

    if ((((((struct o7C_int *)(a4))->v)) & 0x4) != 0) {
        (((struct o6C_uint *)(a4))->v) = 0x2;
    }
    FUN_8c07f370(a4);
    if (((((((struct o7C_int *)(a4))->v)) & 0x18) == 0) && (t0 = *(signed char *)((a4 + 0x8F)), (int)0x13 > (int)(signed char)t0)) {
        (((struct o8F_uchar *)(a4))->v) = (t0 + 0x1);
    }
    FUN_8c07ee98(a4);
    t0 = (((struct o80_short *)(a4))->v);
    (((struct o80_ushort *)(a4))->v) = (t0 + 0x1);
    if ((int)(unsigned short)t0 >= (int)(*(int *)((((((struct o84_int *)(a4))->v)) + 0x8)))) {
        (((struct o6C_uint *)(a4))->v) = 0x2;
        (((struct o7C_uint *)(a4))->v) = (((((struct o7C_int *)(a4))->v)) | 0x4);
    }
    return (FUN_8c07f22c(a4));
}

int FUN_8c0a10ac(int a4)
{
    register int t0;

    t0 = 0;
    if ((unsigned short)((((struct o6E_short *)(a4))->v)) == 0) {
        if ((((((struct o70_int *)(a4))->v)) & 0x40000) == 0) {
            (((struct oBC_uint *)(a4))->v) = (*(int *)0x8C1B78C0);
            (((struct oC4_float *)(a4))->v) = 0.0f;
            (((struct o6E_ushort *)(a4))->v) = (((((struct o6E_short *)(a4))->v)) + 0x1);
            t0 = 1;
        }
    } else {
        t0 = 1;
    }
    if (t0) {
        t0 = FUN_8c0be7d8(((((struct oBC_int *)(a4))->v)), (a4 + 0xC4), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct o70_uint *)(a4))->v) = (((((struct o70_int *)(a4))->v)) | 0x10120);
        }
        (((struct o80_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct o80_int *)(a4))->v)), 0x0, 0x1555));
        return 0x80;
    } else {
        return 0x40000;
    }
    return t0;
}

int FUN_8c07b19c(int a4, int a5)
{
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    FUN_8c0c7b00(0x8C1B73A4, a4, a5);
    FUN_8c0c7b00(0x8C1B73A8, a4, a5);
    FUN_8c0c7b00(0x8C1B73AC, a4, a5);
    FUN_8c0c7b00(0x8C1B73B0, a4, a5);
    t4 = 0x0;
    t5 = 0x8C1B73B8;
    t6 = 0x0;
    for (;;) {
        t7 = *(int *)((t4 + 0x8C1B73B8));
        if (t7 == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B73A4), t5, a4, a5);
        t5 = (t5 + 0x4);
        t4 = (t4 + 0x4);
        t6 = (t6 + 0x1);
    }
    return t7;
}

int FUN_8c039cfc(int a4)
{
    register int t11;

    FUN_8c0c42f8();
    FUN_8c0c45cc();
    FUN_8c059a04(a4);
    FUN_8c03dd5c();
    FUN_8c0dbc68(a4);
    FUN_8c05df7c();
    FUN_8c038fa4(a4);
    FUN_8c039ad0();
    FUN_8c0510c0(a4);
    FUN_8c0c3720();
    FUN_8c0dfa88();
    t11 = (((struct o6F4_int *)(a4))->v);
    if (t11 != 0) {
        syFree(t11);
        (((struct o6F4_uint *)(a4))->v) = 0x0;
    }
    return (njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000));
}

int FUN_8c0b066c(int a4, int a5, int a6, int a7)
{
    register int t0;

    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x120);
    t0 = (((struct oC4_int *)(a4))->v);
    if (t0 != 0) {
        (((struct o5C_uint *)(t0))->v) = ((((struct oC8_int *)(a4))->v));
        t0 = (((struct oC8_int *)(a4))->v);
        if (t0 != 0) {
            (((struct o58_uint *)(t0))->v) = ((((struct oC4_int *)(a4))->v));
        }
    } else {
        (((struct oE8_uint *)(((((struct oCC_int *)(a4))->v))))->v) = ((((struct oC8_int *)(a4))->v));
        t0 = (((struct oC8_int *)(a4))->v);
        if (t0 != 0) {
            (((struct o58_uint *)(t0))->v) = 0x0;
        } else {
            t0 = (((struct oCC_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20);
        }
    }
    return FUN_8c0b408c(a4);
}

int FUN_8c0fa498(int a4, int a5)
{
    register int t2;
    register int t3;
    register int t4;

    FUN_8c0c7b00(0x8C1B7CB0, a4, a5);
    FUN_8c0c7b00(0x8C1B7CB4, a4, a5);
    t2 = 0x0;
    t3 = 0x8C1B7CBC;
    t4 = 0x0;
    for (;;) {
        if ((*(int *)((t2 + 0x8C1B7CBC))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B7CB0), t3, a4, a5);
        t3 = (t3 + 0x4);
        t2 = (t2 + 0x4);
        t4 = (t4 + 0x1);
    }
    return (FUN_8c0c7b00(0x8C1B7D3C, a4, a5));
}

int FUN_8c09526c(int a4)
{
    if (((((struct o1E4_float *)(a4))->v)) == (float)((unsigned short)(*(short *)((((((struct o1CC_int *)(a4))->v)) + 0x2))) - 1)) {
        if ((((((struct oA8_int *)(a4))->v)) & 0x4) != 0) {
            (((struct oCC_uint *)(a4))->v) = 0x14;
            (((struct o204_uint *)(a4))->v) = 0x14;
        } else {
            (((struct oCC_uint *)(a4))->v) = 0x15;
            (((struct o204_uint *)(a4))->v) = 0x7;
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFFD);
        }
    }
    (((struct oF0_float *)(a4))->v) = 0.00999999978f;
    (((struct o7C_uint *)(a4))->v) = ((((struct oEC_int *)(a4))->v));
    return 0x7C;
}

int kdSetAllStatusRequestEx(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_allstatreq_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c07fd88(int a4)
{
    syFree(((((struct oF4_int *)(a4))->v)));
    thunk_syFree(((((struct o120_int *)(a4))->v)));
    thunk_syFree(((((struct o128_int *)(a4))->v)));
    thunk_syFree(((((struct o130_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o138_int *)(a4))->v)));
    thunk_syFree_8c0b75f8(((((struct o140_int *)(a4))->v)));
    FUN_8c0da66c(((((struct o16C_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c0a5acc(int a4)
{
    register int t5;
    register int t9;

    if ((unsigned char)(unsigned char)(*(signed char *)(((a4 + 0x74) + 0x0))) == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)((((((struct o130_int *)(a4))->v)) + 0x10)));
        (((struct o150_float *)(a4))->v) = 0.0f;
        (((struct o74_uchar *)(a4))->v) = ((unsigned char)(*(signed char *)(((a4 + 0x74) + 0x0))) + 0x1);
        return 0x74;
    } else {
        t5 = FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x150), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o75_uchar *)(a4))->v) = 0x0;
            return 0x75;
        }
    }
    return t9;
}

int FUN_8c0a7db0(int a4)
{
    register int t6;
    register int t1;

    t6 = 0x8C0A7E08;
    if (!(56.0f > ((((struct o178_float *)(a4))->v)))) {
        t1 = FUN_8c0a9104(a4);
        t6 = t1;
        if (t1 != 0) {
            (((struct o70_uchar *)(a4))->v) = 0x11;
            (((struct o75_uchar *)(a4))->v) = 0x5;
            (((struct o78_ushort *)(a4))->v) = 0x0;
            (((struct o87_uchar *)(a4))->v) = 0x0;
            (((struct o184_float *)(a4))->v) = 0.0f;
            (((struct o178_float *)(a4))->v) = 0.0f;
            (((struct o104_uint *)(a4))->v) = 0x8C1CA8C0;
            return 0x104;
        }
    }
    return t6;
}

int FUN_8c09a3dc(int a4)
{
    register int t1;
    register int t2;

    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFEFFFF);
    t1 = (((struct oA8_int *)(a4))->v);
    if ((t1 & 0x10) != 0) {
        (((struct o114_uchar *)(a4))->v) = 0xE;
        return 0x114;
    }
    if ((t1 & 0x20000) != 0) {
        (((struct o114_uchar *)(a4))->v) = 0xE;
        return 0x114;
    }
    if ((t1 & 0x40000) != 0) {
        (((struct o114_uchar *)(a4))->v) = 0x5;
        return 0x114;
    }
    t2 = 0x80000;
    if ((t1 & 0x80000) != 0) {
        (((struct o114_uchar *)(a4))->v) = 0xE;
        return 0x114;
    }
    return t2;
}

int FUN_8c07cb30(int a4)
{
    if ((((((struct oA8_int *)(a4))->v)) & 0x80) == 0) {
        (((struct oCC_uint *)(a4))->v) = 0x14;
        (((struct o204_uint *)(a4))->v) = 0x15;
        (((struct o84_float *)(a4))->v) = 0.777777791f;
    }
    (((struct oF0_float *)(a4))->v) = -1.66666675f;
    FUN_8c075130(a4);
    (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40);
    return 0xA8;
}

int ovLibEntryTbl(int a4)
{
    int stk[3];
    register int t1;
    register int t4;
    register int t3;

    *(unsigned int *)(((int)stk + 4)) = a4;
    ovLockCs(((int)stk + 0));
    t1 = ovGetLibTbl((((int)stk + 0) + 0x8));
    t3 = ovSearchLibByUuid(((*(int *)(((int)stk + 4))) + 0x10));
    if ((int)t3 < 0) {
        t4 = *(int *)((t1 + 0x0));
        *(unsigned int *)((((t1 + 0x8) + ((t4 << 2) << 1)) + 0x0)) = (*(int *)(((int)stk + 4)));
        *(unsigned int *)(((((t4 << 2) << 1) + (t1 + 0x8)) + 0x4)) = 0x0;
        *(unsigned int *)((t1 + 0x0)) = ((*(int *)((t1 + 0x0))) + 0x1);
    }
    ovUnlockCs(((int)stk + 0));
    return 0x0;
}

int FUN_8c0fa268(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7CD4);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t4 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o140_uint *)(a4))->v) = 0x8;
            return 0x140;
        }
    }
    return t8;
}
