/* Straight-line functions with calls and guards (batch gen_ln): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o118_int { char p[0x118]; int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_float { char p[0x128]; float v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o134_float { char p[0x134]; float v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_float { char p[0x138]; float v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o158_float { char p[0x158]; float v; };
struct o15C_float { char p[0x15C]; float v; };
struct o15C_int { char p[0x15C]; int v; };
struct o160_float { char p[0x160]; float v; };
struct o164_float { char p[0x164]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o17C_uint { char p[0x17C]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C4_uint { char p[0x1C4]; unsigned int v; };
struct o1C8_uint { char p[0x1C8]; unsigned int v; };
struct o1D8_uint { char p[0x1D8]; unsigned int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o214_uint { char p[0x214]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o21C_uint { char p[0x21C]; unsigned int v; };
struct o220_uint { char p[0x220]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o250_uint { char p[0x250]; unsigned int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o25C_uint { char p[0x25C]; unsigned int v; };
struct o268_int { char p[0x268]; int v; };
struct o268_uint { char p[0x268]; unsigned int v; };
struct o26C_float { char p[0x26C]; float v; };
struct o26C_int { char p[0x26C]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o284_uint { char p[0x284]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_short { char p[0x38]; short v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3A_short { char p[0x3A]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4E0_uint { char p[0x4E0]; unsigned int v; };
struct o4E4_uint { char p[0x4E4]; unsigned int v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uchar { char p[0x98]; unsigned char v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_float { char p[0xF8]; float v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC4_uint { char p[0xFC4]; unsigned int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFC8_uint { char p[0xFC8]; unsigned int v; };
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int ADXT_Stop(int, int, int, int);
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c03cb94(int);
int FUN_8c052a68(int);
int FUN_8c052dbc(int);
int FUN_8c05d118(int);
int FUN_8c05d14c(int);
int FUN_8c06e4d0(int);
int FUN_8c085b00(int);
float FUN_8c087978(int);
int FUN_8c08806c(int, float);
int FUN_8c0880a0(int);
extern int FUN_8c0880f4();
int FUN_8c08c4d4(int);
int FUN_8c09643c(int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0be07c(int, int, int, int);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c7b00(int, int, int);
int FUN_8c0c7b20(int, int, int, int);
int FUN_8c0e6e64(int);
int FUN_8c0f0940(int, int);
float FUN_8c0fb8d4(int);
int FUN_8c0fc0c0(int, float);
int FUN_8c0fc0f4(int);
int FUN_8c1045cc(int);
int FUN_8c1046f0(int, int, int);
int FUN_8c105520(int, int);
int FUN_8c1055dc(int, int);
int FUN_8c21dec0(void);
int FUN_8c21ded8(int, int);
int FUN_8c22f0aa(int);
int FUN_8c243ba0(int, int, int, int, float);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
int FUN_8c299c96(int, int, int, int, int);
int FUN_8c29c314(int, int);
int SJMEM_Create(int, int);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int gdFsReopenHn(int, int, int, int);
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kmiBGPlaneSetPCW(int, int, int);
int mpdrv_init_globals(void);
int mpdrv_set_dreq_ns(int);
int mpdrv_set_end_ns(void);
int njSubVector(int, int);
int njTranslateEx(int);
int pdVibMxIsReady(int);
int rand(void);
int syRtcAicaGetCount(int);
int FUN_8c242244(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c094f74(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c07b314(int a4);
int FUN_8c2706ec(int a4);
int FUN_8c094c40(int a4);
int FUN_8c2304a0(int a4);
float FUN_8c0738b4(int a4, int a5, int a6, int a7);
int mpdrv_init(int a4, int a5, int a6);
int FUN_8c0ad4fc(int a4, int a5, int a6, int a7);
float FUN_8c08aa70(int a4);
int FUN_8c29cdb4(int a4, int a5, int a6, int a7);
int FUN_8c07b534(int a4);
int FUN_8c0f9ff0(int a4);
int FUN_8c08c408(int a4);
int FUN_8c085254(int a4);
int gdFsDaStopG(void);
int FUN_8c0867d4(int a4);
float FUN_8c084b70(int a4);
int FUN_8c0faea0(int a4);
int FUN_8c2381e0(int a4, int a5, int a6, int a7);
int gdFsReqDrvStatG(int a4, int a5, int a6, int a7);
int FUN_8c085898(int a4);
int FUN_8c21e294(int a4, int a5, int a6, int a7);
int FUN_8c06ec88(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c06d62c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int syRtcGetAndCheckCount(int a4, int a5, int a6, int a7);
float FUN_8c078438(int a4);
int FUN_8c093eec(int a4);
int FUN_8c0e0368(int a4, int a5);
int FUN_8c09945c(int a4);
int pdVibMxSetStopTime(int a4, int a5);

int FUN_8c242244(int a4, int a5, int a6, int a7, float f4, float f5, float f6)
{
    int stk[13];
    register int t6;
    register int t8;
    register int t30;
    register float u13;
    register float u14;
    register float u15;
    register int t33;
    register int t34;
    register int t27;
    register int t28;
    register int t5;
    register float u12;
    register float u11;
    register int t9;
    register int t0;
    register float u31;
    register int t10;
    register int t18;
    register int t21;
    register int t29;
    register int t2;
    register int t3;
    register int t16;
    register int t17;
    register int t19;
    register int t20;
    register float u22;
    register int t24;
    register int t25;
    register int t26;
    register int t32;
    register int t45;
    register float u46;
    register int t55;
    register int t56;
    register int t57;
    register int t70;
    register int t71;
    register int t72;
    register int t82;
    register int t83;
    register int t84;
    register int t115;
    register int t119;
    register int t120;
    register int t121;
    register int t128;
    register float u50;
    register float u65;
    register float u77;
    register float u113;
    register int t36;
    register int t99;
    int t37;
    int t92;
    int t93;
    int t94;
    register int t100;
    register float u102;
    register float u103;
    register float u104;
    register float u106;
    register float u107;
    register int t7;

    *(unsigned int *)(((int)stk + 4)) = a4;
    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 0)) = a7;
    t0 = FUN_8c27b774(0x8C35CD30);
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    t2 = *(int *)(((int)stk + 12));
    t3 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (t3 & 0x3FFF);
    *(unsigned int *)(((int)stk + 16)) = ((0x3 & ((unsigned int)t2 >> 14)) << 1);
    t5 = ((unsigned int)t2 >> 14);
    t6 = (t3 & 0x3FFF);
    t8 = t7;
    t9 = 0x0;
    t10 = 0x0;
    u14 = f5;
    u15 = f6;
    for (;;) {
        t16 = *(int *)(((int)stk + 4));
        *(unsigned int *)(((int)stk + 4)) = (t16 + 0x2);
        t17 = *(int *)(((int)stk + 4));
        t18 = *(short *)((((t16 + 0x2) - 2) + 0x0));
        *(unsigned int *)(((int)stk + 4)) = (t17 + 0x2);
        t19 = *(short *)((((t17 + 0x2) - 2) + 0x0));
        t20 = *(int *)(((int)stk + 8));
        _builtin_prefetch((void *)((((t19 << 2) << 2) << 2) + t20));
        t21 = t18;
        u22 = 1.0f;
        if ((int)t18 < 0) {
            t21 = (-t18);
            u22 = -1.0f;
        }
        t24 = *(int *)(((int)stk + 4));
        t10 = (t10 + t21);
        *(unsigned int *)(((int)stk + 4)) = (t24 + 0x2);
        t25 = *(short *)((((t24 + 0x2) - 2) + 0x0));
        t26 = *(int *)(((int)stk + 8));
        _builtin_prefetch((void *)((((t25 << 2) << 2) << 2) + t26));
        t27 = ((((t19 << 2) << 2) << 2) + t20);
        t28 = 0x0;
        t29 = (t21 - 2);
        t30 = ((((t25 << 2) << 2) << 2) + t26);
        u31 = u22;
        for (;;) {
            t32 = *(int *)(((int)stk + 4));
            *(unsigned int *)(((int)stk + 4)) = (t32 + 0x2);
            t33 = *(short *)((((t32 + 0x2) - 2) + 0x0));
            t34 = *(int *)(((int)stk + 8));
            _builtin_prefetch((void *)((((t33 << 2) << 2) << 2) + t34));
            t45 = 0x1;
            u46 = 1.0f;
            if (((*(int *)((t27 + 0x0))) == 0) && ((t36 = *(int *)((t30 + 0x0)), t36 == 0) && (t37 = *(int *)((((((t33 << 2) << 2) << 2) + t34) + 0x0)), t37 == 0))) {
                t5 = 0x4;
                u14 = (*(float *)((t30 + t5)));
                u13 = (*(float *)((t27 + t5)));
                t5 = 0x8;
                u12 = u14;
                u12 = (u12 - u13);
                u13 = (*(float *)((((((t33 << 2) << 2) << 2) + t34) + t5)));
                u15 = (*(float *)((t30 + t5)));
                u13 = (u13 - u15);
                u11 = u15;
                u12 = (u12 * u13);
                u13 = (*(float *)((t27 + t5)));
                t5 = 0x4;
                u11 = (u11 - u13);
                u13 = (*(float *)((((((t33 << 2) << 2) << 2) + t34) + t5)));
                u13 = (u13 - u14);
                u11 = (u11 * u13);
                u12 = (u12 - u11);
                t45 = 0x0;
                u46 = (u12 * u31);
            }
            u13 = 0.0f;
            if (u13 > u46) {
                if (t28 == 0) {
                    t8 = t27;
                    _builtin_prefetch((void *)(t27 + 0x20));
                    t8 = (t8 + 0x4);
                    u15 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u14 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u50 = *(float *)((t8 + 0x0));
                    if ((*(int *)((t27 + 0x20))) != 0) {
                        t8 = (*(int *)((t27 + 0x30)));
                    } else {
                        t8 = t0;
                    }
                    t6 = (*(int *)(((int)stk + 0)));
                    t6 = (t6 + 0x1C);
                    *(unsigned int *)(((int)stk + 0)) = (t6 - 4);
                    *(unsigned int *)(((t6 - 4) + 0x0)) = t8;
                    t6 = ((*(int *)(((int)stk + 0))) - 8);
                    t6 = (t6 - 4);
                    *(unsigned int *)(((int)stk + 0)) = t6;
                    *(float *)((t6 + 0x0)) = u50;
                    t55 = *(int *)(((int)stk + 0));
                    t6 = 0xE0000000;
                    *(unsigned int *)(((int)stk + 0)) = (t55 - 4);
                    *(float *)(((t55 - 4) + 0x0)) = u14;
                    t56 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t56 - 4);
                    *(float *)(((t56 - 4) + 0x0)) = u15;
                    t57 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t57 - 4);
                    *(unsigned int *)(((t57 - 4) + 0x0)) = t6;
                    t6 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t6);
                    t6 = (t6 + 0x20);
                    t28 = (t28 + 0x1);
                    *(unsigned int *)(((int)stk + 0)) = t6;
                }
                t8 = t30;
                _builtin_prefetch((void *)(t30 + 0x20));
                t8 = (t8 + 0x4);
                u15 = (*(float *)((t8 + 0x0)));
                t8 = (t8 + 0x4);
                u14 = (*(float *)((t8 + 0x0)));
                t8 = (t8 + 0x4);
                u65 = *(float *)((t8 + 0x0));
                if ((*(int *)((t30 + 0x20))) != 0) {
                    t8 = (*(int *)((t30 + 0x30)));
                } else {
                    t8 = t0;
                }
                t6 = (*(int *)(((int)stk + 0)));
                t6 = (t6 + 0x1C);
                *(unsigned int *)(((int)stk + 0)) = (t6 - 4);
                *(unsigned int *)(((t6 - 4) + 0x0)) = t8;
                t6 = ((*(int *)(((int)stk + 0))) - 8);
                t6 = (t6 - 4);
                *(unsigned int *)(((int)stk + 0)) = t6;
                *(float *)((t6 + 0x0)) = u65;
                t70 = *(int *)(((int)stk + 0));
                t6 = 0xE0000000;
                *(unsigned int *)(((int)stk + 0)) = (t70 - 4);
                *(float *)(((t70 - 4) + 0x0)) = u14;
                t71 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t71 - 4);
                *(float *)(((t71 - 4) + 0x0)) = u15;
                t72 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t72 - 4);
                *(unsigned int *)(((t72 - 4) + 0x0)) = t6;
                t6 = *(int *)(((int)stk + 0));
                _builtin_prefetch((void *)t6);
                t6 = (t6 + 0x20);
                *(unsigned int *)(((int)stk + 0)) = t6;
                t28 = (t28 + 0x1);
            } else {
                if (t28 != 0) {
                    t8 = t30;
                    _builtin_prefetch((void *)(t30 + 0x20));
                    t8 = (t8 + 0x4);
                    u15 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u14 = (*(float *)((t8 + 0x0)));
                    t8 = (t8 + 0x4);
                    u77 = *(float *)((t8 + 0x0));
                    if ((*(int *)((t30 + 0x20))) != 0) {
                        t8 = (*(int *)((t30 + 0x30)));
                    } else {
                        t8 = t0;
                    }
                    t6 = (*(int *)(((int)stk + 0)));
                    t6 = (t6 + 0x1C);
                    *(unsigned int *)(((int)stk + 0)) = (t6 - 4);
                    *(unsigned int *)(((t6 - 4) + 0x0)) = t8;
                    t6 = ((*(int *)(((int)stk + 0))) - 8);
                    t6 = (t6 - 4);
                    *(unsigned int *)(((int)stk + 0)) = t6;
                    *(float *)((t6 + 0x0)) = u77;
                    t82 = *(int *)(((int)stk + 0));
                    t6 = 0xF0000000;
                    *(unsigned int *)(((int)stk + 0)) = (t82 - 4);
                    *(float *)(((t82 - 4) + 0x0)) = u14;
                    t83 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t83 - 4);
                    *(float *)(((t83 - 4) + 0x0)) = u15;
                    t84 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t84 - 4);
                    *(unsigned int *)(((t84 - 4) + 0x0)) = t6;
                    t6 = *(int *)(((int)stk + 0));
                    _builtin_prefetch((void *)t6);
                    t28 = (t28 + 0x1);
                    t9 = (t9 + t28);
                    t6 = (t6 + 0x20);
                    t28 = 0x0;
                    *(unsigned int *)(((int)stk + 0)) = t6;
                }
            }
            if ((t45 != 0) && (t92 = *(int *)((t27 + 0x0)), t6 = t92, t93 = *(int *)((t30 + 0x0)), t94 = *(int *)((((((t33 << 2) << 2) << 2) + t34) + 0x0)), t6 = (t6 & t93), (t6 & t94) == 0)) {
                t8 = t30;
                t5 = (FUN_8c243ba0(t27, t8, ((((t33 << 2) << 2) << 2) + t34), (*(int *)(((int)stk + 0))), u31));
                *(unsigned int *)(((int)stk + 0)) = t5;
            } else {
                t99 = t27;
                t100 = t8;
                u102 = u11;
                u103 = u12;
                u104 = u13;
                u106 = u14;
                u107 = u15;
            }
            u11 = u102;
            u12 = u103;
            u13 = u104;
            u14 = u106;
            u15 = u107;
            t6 = (*(int *)(((int)stk + 4)));
            t27 = t99;
            t8 = t100;
            t6 = (t6 + (*(int *)(((int)stk + 16))));
            *(unsigned int *)(((int)stk + 4)) = t6;
            t6 = (t6 + 0x6);
            _builtin_prefetch((void *)t6);
            t29 = (t29 - 0x1);
            t27 = t30;
            u31 = (-u31);
            t30 = ((((t33 << 2) << 2) << 2) + t34);
            if (t29 != 0) continue;
            break;
        }
        if (t28 != 0) {
            _builtin_prefetch((void *)(((((t33 << 2) << 2) << 2) + t34) + 0x20));
            u15 = ((((struct o4_float *)(((((t33 << 2) << 2) << 2) + t34)))->v));
            u14 = ((((struct o4_float *)((((((t33 << 2) << 2) << 2) + t34) + 0x4)))->v));
            u113 = (((struct o4_float *)(((((((t33 << 2) << 2) << 2) + t34) + 0x4) + 0x4)))->v);
            t115 = t0;
            if ((*(int *)((((((t33 << 2) << 2) << 2) + t34) + 0x20))) != 0) {
                t115 = (*(int *)((((((t33 << 2) << 2) << 2) + t34) + 0x30)));
            }
            t6 = (*(int *)(((int)stk + 0)));
            t6 = (t6 + 0x1C);
            *(unsigned int *)(((int)stk + 0)) = (t6 - 4);
            *(unsigned int *)(((t6 - 4) + 0x0)) = t115;
            t6 = ((*(int *)(((int)stk + 0))) - 8);
            t6 = (t6 - 4);
            *(unsigned int *)(((int)stk + 0)) = t6;
            *(float *)((t6 + 0x0)) = u113;
            t119 = *(int *)(((int)stk + 0));
            t6 = 0xF0000000;
            *(unsigned int *)(((int)stk + 0)) = (t119 - 4);
            *(float *)(((t119 - 4) + 0x0)) = u14;
            t120 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t120 - 4);
            *(float *)(((t120 - 4) + 0x0)) = u15;
            t121 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t121 - 4);
            *(unsigned int *)(((t121 - 4) + 0x0)) = t6;
            t6 = *(int *)(((int)stk + 0));
            _builtin_prefetch((void *)t6);
            t6 = (t6 + 0x20);
            t9 = (t9 + (t28 + 0x1));
            *(unsigned int *)(((int)stk + 0)) = t6;
        }
        t128 = *(int *)(((int)stk + 12));
        *(unsigned int *)(((int)stk + 12)) = (t128 - 1);
        if ((t128 - 1) != 0) continue;
        break;
    }
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + t9);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + t10);
    return (*(int *)(((int)stk + 0)));
}

int FUN_8c094f74(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[15];
    register int t21;
    register int t1;
    register int t4;
    register int t7;
    register int t10;
    register int t13;
    register int t27;

    t1 = *(int *)(((a4 + 0xB0) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct oB0_int *)(a4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((a4 + 0xB0) + 0x8)));
    t4 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    (((struct oE0_uint *)(a4))->v) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    *(unsigned int *)(((a4 + 0xE0) + 0x4)) = t4;
    *(unsigned int *)(((a4 + 0xE0) + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
    t7 = *(int *)(((((int)stk + 0) + 0xC) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t7;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((((int)stk + 0) + 0xC) + 0x8)));
    t10 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oD4_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xD4) + 0x4)) = t10;
    *(unsigned int *)(((a4 + 0xD4) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t13 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t13;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct o218_uint *)(a4))->v) = 0x0;
    (((struct oCC_uint *)(a4))->v) = 0x1;
    (((struct o204_uint *)(a4))->v) = 0x8;
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o1EC_float *)(a4))->v) = 0.0f;
    (((struct o1E8_float *)(a4))->v) = 0.0f;
    (((struct o20C_float *)(a4))->v) = 0.0f;
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    njTranslateEx((a4 + 0x6C));
    FUN_8c1045cc(((((struct o7C_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)));
    t21 = (((struct oAC_int *)(a4))->v);
    FUN_8c1046f0((((((t21 << 1) << 1) + (t21 << 1)) << 2) + 0x8C1BBABC), (a4 + 0x26C), 0x2);
    FUN_8c27a8a0();
    (((struct o284_uint *)(a4))->v) = 0x0;
    t27 = *(int *)(((a4 + 0x26C) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = ((((struct o26C_int *)(a4))->v));
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x4)) = t27;
    *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x8)) = (*(int *)(((a4 + 0x26C) + 0x8)));
    njSubVector((((int)stk + 0) + 0x18), (a4 + 0x6C));
    EnemyLibCalcAngle((a4 + 0x78), (((int)stk + 0) + 0x18), 0x8000);
    (((struct o268_uint *)(a4))->v) = (EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))));
    (((struct o84_float *)(a4))->v) = 0.777777791f;
    return 0x8C095138;
}

int FUN_8c07b314(int a4)
{
    register int t4;

    (((struct o1B0_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B73A4)->v));
    (((struct o1B4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B73A4)->v));
    (((struct o1B8_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B73A4)->v));
    (((struct o1C8_uint *)(a4))->v) = 0x8C1B73B8;
    (((struct o258_uint *)(a4))->v) = 0x8C1B92A8;
    (((struct o25C_uint *)(a4))->v) = 0x8C1B90E0;
    (((struct o208_uint *)(a4))->v) = 0x8;
    (((struct o204_uint *)(a4))->v) = 0x8;
    (((struct o200_uint *)(a4))->v) = 0x0;
    (((struct o20C_float *)(a4))->v) = 0.0f;
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o1EC_float *)(a4))->v) = 0.0f;
    (((struct o1E8_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x101;
    (((struct o1C4_uint *)(a4))->v) = (*(int *)0x8C1B7D8C);
    (((struct o250_uint *)(a4))->v) = 0x0;
    (((struct o254_uint *)(a4))->v) = 0x0;
    (((struct o170_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o168_uint *)(a4))->v) = 0x8C1B8810;
    (((struct o178_uint *)(a4))->v) = 0x8C1B8828;
    (((struct o17C_uint *)(a4))->v) = 0x8C1B8840;
    t4 = *(int *)0x8C1B8848;
    (((struct o180_uint *)(a4))->v) = t4;
    (((struct oBC_uint *)(a4))->v) = 0x8C1B8800;
    (((struct o1D8_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o14_int *)0x8C1B73A4)->v)), 0x1, t4));
    (((struct o1DC_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o14_int *)0x8C1B73A4)->v)), 0x1));
    (((struct o214_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o21C_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o220_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o224_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o234_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C1B8634));
    (((struct o238_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C1B8694));
    (((struct o23C_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x1, 0x0, 0x8C1B8794));
    (((struct o244_uint *)(a4))->v) = (jtColiMoveGroundMalloc(0x8C1B8740));
    return 0x244;
}

int FUN_8c2706ec(int a4)
{
    register int t4;
    register int t0;
    register int t3;
    register int t1;
    register int t2;
    register int t8;
    register float u4;
    register float u5;
    register float u6;
    register int t9;
    register int t5;
    register int t6;
    register int t7;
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
        t2 = *(int *)((t3 + 0x0));
        t3 = (t3 + 0x4);
        t6 = (t6 + 0x1C);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        t7 = t4;
        t4 = (unsigned short)t2;
        t4 = ((unsigned int)t4 >> 8);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 1);
        t4 = (t4 & 0x1F);
        t4 = (t4 << 2);
        t4 = (t4 << 1);
        t8 = ((0x0 + t4) << 8);
        t4 = (unsigned short)t2;
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 1);
        t4 = (t4 & 0x3F);
        t4 = (t4 << 2);
        t9 = ((t8 + t4) << 8);
        t4 = (unsigned short)t2;
        t4 = (t4 & 0x1F);
        t4 = (t4 << 2);
        t4 = (t4 << 1);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (t9 + t4);
        t0 = (t0 - 0x4);
        t4 = ((unsigned int)t2 >> 16);
        t4 = ((unsigned int)t4 >> 8);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 2);
        t4 = (t4 & 0xF);
        t8 = t4;
        t4 = (t4 << 2);
        t4 = (t4 << 2);
        t4 = (t4 + t8);
        t8 = ((0x0 + t4) << 8);
        t4 = ((unsigned int)t2 >> 16);
        t4 = ((unsigned int)t4 >> 8);
        t4 = (t4 & 0xF);
        t9 = t4;
        t4 = (t4 << 2);
        t4 = (t4 << 2);
        t4 = (t4 + t9);
        t9 = ((t8 + t4) << 8);
        t4 = ((unsigned int)t2 >> 16);
        t4 = ((unsigned int)t4 >> 2);
        t4 = ((unsigned int)t4 >> 2);
        t4 = (t4 & 0xF);
        t8 = t4;
        t4 = (t4 << 2);
        t4 = (t4 << 2);
        t4 = (t4 + t8);
        t8 = ((t9 + t4) << 8);
        t4 = ((unsigned int)t2 >> 16);
        t4 = (t4 & 0xF);
        t2 = t4;
        t4 = (t4 << 2);
        t4 = (t4 << 2);
        t4 = (t4 + t2);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (t8 + t4);
        t0 = (t0 - 0x4);
        t4 = t7;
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

int FUN_8c094c40(int a4)
{
    register int t4;

    (((struct o1B0_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7358)->v));
    (((struct o1B4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7358)->v));
    (((struct o1B8_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7358)->v));
    (((struct o1C8_uint *)(a4))->v) = 0x8C1B7364;
    (((struct o258_uint *)(a4))->v) = 0x8C1BBBE4;
    (((struct o25C_uint *)(a4))->v) = 0x8C1BB890;
    (((struct o208_uint *)(a4))->v) = 0x8;
    (((struct o204_uint *)(a4))->v) = 0x8;
    (((struct o200_uint *)(a4))->v) = 0x0;
    (((struct o20C_float *)(a4))->v) = 0.0f;
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o1EC_float *)(a4))->v) = 0.0f;
    (((struct o1E8_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x101;
    (((struct o1C4_uint *)(a4))->v) = (*(int *)0x8C1B73A0);
    (((struct o250_uint *)(a4))->v) = 0x8C094E24;
    (((struct o254_uint *)(a4))->v) = 0x0;
    (((struct o170_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o168_uint *)(a4))->v) = 0x8C1BBBA8;
    (((struct o178_uint *)(a4))->v) = 0x8C1BBBC0;
    (((struct o17C_uint *)(a4))->v) = 0x8C1BBBD8;
    t4 = *(int *)0x8C1BBBE0;
    (((struct o180_uint *)(a4))->v) = t4;
    (((struct oBC_uint *)(a4))->v) = 0x8C1BB8E8;
    (((struct o1D8_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct oC_int *)0x8C1B7358)->v)), 0x1, t4));
    (((struct o1DC_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct oC_int *)0x8C1B7358)->v)), 0x1));
    (((struct o214_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o224_uint *)(a4))->v) = 0x0;
    (((struct o220_uint *)(a4))->v) = 0x0;
    (((struct o21C_uint *)(a4))->v) = 0x0;
    (((struct o234_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C1BB914));
    (((struct o238_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C1BB974));
    (((struct o23C_uint *)(a4))->v) = 0x0;
    return 0x23C;
}

int FUN_8c2304a0(int a4)
{
    int stk[4];
    register int t3;
    register int t5;
    register int t31;

    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(int *)((a4 + 0x0)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0)) = (*(int *)((a4 + 0x4)));
    *(unsigned int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0)) = (*(int *)((a4 + 0x8)));
    t3 = (((struct o4_int *)0x8C32F678)->v);
    *(unsigned int *)(((int)stk + 0)) = ((((struct o8_int *)0x8C32F678)->v));
    t5 = (((struct oC_int *)0x8C32F678)->v);
    (((struct o0_uint *)0x8C32F580)->v) = t3;
    (((struct o4_uint *)0x8C32F580)->v) = (*(int *)(((int)stk + 0)));
    (((struct o8_uint *)0x8C32F580)->v) = t5;
    (((struct oC_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x4)));
    (((struct o10_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x8)));
    (((struct o14_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    (((struct o18_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0x10)));
    (((struct o1C_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x4)));
    (((struct o20_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x8)));
    (((struct o24_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0xC)));
    (((struct o28_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x4) + 0x0))) + 0x10)));
    (((struct o2C_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x4)));
    (((struct o30_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x8)));
    (((struct o34_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0xC)));
    (((struct o38_uint *)0x8C32F580)->v) = (*(int *)(((*(int *)((((((int)stk + 0) + 0x4) + 0x8) + 0x0))) + 0x10)));
    (((struct o0_uint *)0x8C32F678)->v) = 0x3C;
    t31 = FUN_8c22f0aa(t3);
    kmiBGPlaneSetPCW(t31, 0x0, 0x0);
    (((struct o14_uint *)0x8C32F678)->v) = (*(int *)(((*(int *)(((((int)stk + 0) + 0x4) + 0x0))) + 0xC)));
    return 0x0;
}

float FUN_8c0738b4(int a4, int a5, int a6, int a7)
{
    register int t0;
    int t1;
    register int t2;
    register int t3;
    register float u0;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oE8_int *)(t0))->v);
    if ((((((struct oD0_int *)(t0))->v)) & 0x10) != 0) {
        if (t1 != 0) {
            t2 = t1;
            for (;;) {
                t3 = *(int *)((t2 + 0x3C));
                if ((t3 & 0x2) != 0) {
                    *(unsigned int *)((t2 + 0x3C)) = (t3 | 0x80000000);
                    *(unsigned int *)((t2 + 0x3C)) = ((*(int *)((t2 + 0x3C))) & 0xFFFFFFFD);
                }
                t2 = (t2 + 0x5C);
                t2 = (*(int *)((t2 + 0x0)));
                if (t2 == 0) {
                    break;
                }
            }
        }
        (((struct o70_uint *)(a4))->v) = 0x4;
    } else {
        if (((float)((((struct o74_int *)(a4))->v)) == 0.0f) && (t1 != 0)) {
            t2 = t1;
            t1 = t0;
            t0 = a6;
            for (;;) {
                if (((*(int *)((t2 + 0x3C))) & 0x2) == 0) {
                    t2 = (t2 + 0x5C);
                    t2 = (*(int *)((t2 + 0x0)));
                    if (t2 == 0) {
                        (((struct o70_uint *)(a4))->v) = 0x0;
                        t0 = ((((struct o6C_int *)(a4))->v));
                        t1 = ((((struct oD0_int *)(t0))->v));
                        t1 = (t1 & 0xFFFFFFFD);
                        (((struct oD0_uint *)(t0))->v) = t1;
                        t0 = ((((struct o6C_int *)(a4))->v));
                        t1 = ((((struct oD0_int *)(t0))->v));
                        t1 = (t1 & 0xFFFFFFF7);
                        (((struct oD0_uint *)(t0))->v) = t1;
                    }
                    if (t2 == 0) {
                        break;
                    }
                    continue;
                }
                break;
            }
        }
        t0 = (((struct o74_int *)(a4))->v);
        (((struct o74_uint *)(a4))->v) = (t0 + 0x1);
        if ((unsigned int)(t0 + 0x1) > (unsigned int)(*(int *)((((((struct o7C_int *)(a4))->v)) + 0x4)))) {
            t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
            if (t0 != 0) {
                t1 = t0;
                for (;;) {
                    t0 = *(int *)((t1 + 0x3C));
                    if ((t0 & 0x2) != 0) {
                        *(unsigned int *)((t1 + 0x3C)) = (t0 | 0x80000000);
                        *(unsigned int *)((t1 + 0x3C)) = ((*(int *)((t1 + 0x3C))) & 0xFFFFFFFD);
                    }
                    *(unsigned int *)((t1 + 0x3C)) = ((*(int *)((t1 + 0x3C))) & 0xFFFFFFFB);
                    t1 = (t1 + 0x5C);
                    t1 = (*(int *)((t1 + 0x0)));
                    if (t1 == 0) {
                        break;
                    }
                }
            }
            (((struct o70_uint *)(a4))->v) = 0x4;
            (((struct o74_uint *)(a4))->v) = 0x0;
        }
        u0 = 0.0f;
    }
    return u0;
}

int mpdrv_init(int a4, int a5, int a6)
{
    register int t0;
    register int t3;
    register int t2;
    register int t1;
    register int t4;
    register int t5;

    *(unsigned int *)0x8C33AB34 = 0x8C339A38;
    *(unsigned int *)0x8C33A9FC = a4;
    (((struct oFC8_uint *)((*(int *)0x8C33AB34)))->v) = a6;
    if ((((((struct oFC4_int *)((*(int *)0x8C33AB34)))->v)) & 0x1F) != 0) {
        t0 = *(int *)0x8C33AB34;
        (((struct oFC4_uint *)(t0))->v) = (((((struct oFC4_int *)(t0))->v)) + 0x20);
        t0 = *(int *)0x8C33AB34;
        (((struct oFC4_uint *)(t0))->v) = (((((struct oFC4_int *)(t0))->v)) & 0xFFFFFFE0);
    }
    t0 = *(int *)0x8C33AB34;
    if ((0x1F & ((((struct oFC8_int *)(t0))->v))) != 0) {
        (((struct oFC8_uint *)(t0))->v) = (((((struct oFC8_int *)(t0))->v)) + 0x20);
        t0 = *(int *)0x8C33AB34;
        (((struct oFC8_uint *)(t0))->v) = (((((struct oFC8_int *)(t0))->v)) & 0xFFFFFFE0);
    }
    t0 = *(int *)0x8C33AB34;
    (((struct oFC4_uint *)(t0))->v) = (((((struct oFC4_int *)(t0))->v)) | 0xA0000000);
    t0 = *(int *)0x8C33AB34;
    (((struct oFC8_uint *)(t0))->v) = (((((struct oFC8_int *)(t0))->v)) | 0xA0000000);
    mpdrv_init_globals();
    t0 = 0x8C2A72E0;
    t1 = 0x8C2A72E0;
    t2 = 0x8C2A72E0;
    t3 = 0x8C2A72E0;
    for (;;) {
        if ((*(signed char *)((((0xF90 + (*(int *)0x8C33AB34)) + (*(int *)((t3 + 0x0)))) + 0x0))) != 0) {
            t0 = (*(int *)((t2 + 0x0)));
            mpdrv_set_dreq_ns(t0);
        } else {
            t4 = t0;
            t5 = t1;
        }
        t3 = (t3 + 0x4);
        t0 = t4;
        t1 = t5;
        t2 = (t2 + 0x4);
        if ((unsigned int)t3 >= (unsigned int)0x8C2A72F0) {
            break;
        }
    }
    mpdrv_set_end_ns();
    (((struct oFC0_uint *)((*(int *)0x8C33AB34)))->v) = 0x1;
    (((struct o8C_uint *)(((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v))))->v) = 0x6155404F;
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x10)) = 0x0;
    t0 = *(int *)0x8C33AB34;
    (((struct o80_uint *)(((((struct o10F4_int *)(t0))->v))))->v) = (((((struct o10C0_int *)(t0))->v)) | ((((struct o10D0_int *)(t0))->v)));
    *(unsigned int *)((((((struct o10F4_int *)((*(int *)0x8C33AB34)))->v)) + 0x14)) = 0x1;
    return 0x0;
}

int FUN_8c0ad4fc(int a4, int a5, int a6, int a7)
{
    (((struct oC8_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7ADC)->v));
    (((struct oCC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7ADC)->v));
    (((struct oD0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7ADC)->v));
    (((struct oE0_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7ADC)->v));
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct oB0_uint *)(a4))->v) = 0x0;
    (((struct oAC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x0;
    (((struct oF0_uint *)(a4))->v) = (FUN_8c0be07c(((((struct oCC_int *)(a4))->v)), ((((struct o1C_int *)0x8C1B7ADC)->v)), 0x1, a7));
    (((struct oD4_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B7B38)->v));
    (((struct oD8_uint *)(a4))->v) = 0x0;
    (((struct oF4_uint *)(a4))->v) = 0x0;
    (((struct oDC_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B7B38)->v));
    (((struct oF8_uint *)(a4))->v) = 0x0;
    (((struct o164_float *)(a4))->v) = 0.0f;
    (((struct o160_float *)(a4))->v) = 0.0f;
    (((struct o15C_float *)(a4))->v) = 0.0f;
    (((struct o158_float *)(a4))->v) = 0.0f;
    (((struct o148_uint *)(a4))->v) = 0x0;
    (((struct o144_uint *)(a4))->v) = 0x0;
    (((struct o11C_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o124_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o12C_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o134_uint *)(a4))->v) = (jtColiObjectMalloc(0x40, 0x1C0, 0x0, ((((struct o0_int *)0x8C1B7B38)->v))));
    (((struct o13C_uint *)(a4))->v) = (jtColiMoveGroundMalloc(((((struct o4_int *)0x8C1B7B38)->v))));
    return 0x13C;
}

float FUN_8c08aa70(int a4)
{
    int stk[5];
    register int t1;
    register int t19;
    register int t21;
    register float u24;
    register float u25;
    register int t3;
    register int t6;
    register int t9;

    t1 = *(int *)((((((struct oCC_int *)(a4))->v)) + 0x4));
    t3 = *(int *)((t1 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t1 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t1 + 0x8)));
    t6 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o78_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x78) + 0x4)) = t6;
    *(unsigned int *)(((a4 + 0x78) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t9 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t9;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    FUN_8c27a488((a4 + 0x84), (((((struct oCC_int *)(a4))->v)) + 0x8), 0xC);
    (((struct o90_float *)(a4))->v) = (*(float *)((((((struct oA4_int *)(a4))->v)) + 0x0)));
    (((struct o98_uint *)(a4))->v) = 0x2;
    (((struct o9C_uint *)(a4))->v) = 0x1;
    (((struct oA8_uint *)(a4))->v) = 0x1;
    (((struct oE0_uint *)(a4))->v) = (*(int *)((((((struct oD8_int *)(a4))->v)) + ((unsigned char)(*(signed char *)((((((struct oCC_int *)(a4))->v)) + 0x1))) << 2))));
    t19 = rand();
    t21 = *(short *)((((((struct oE0_int *)(a4))->v)) + 0x2));
    u24 = 2.14748365e+09f;
    u25 = (((float)(unsigned short)t21 + -1.0f) * ((float)t19 / 32768.0f));
    if ((((float)(unsigned short)t21 + -1.0f) * ((float)t19 / 32768.0f)) > 2.14748365e+09f) {
        u24 = -4.2949673e+09f;
        u25 = (((((float)(unsigned short)t21 + -1.0f) * ((float)t19 / 32768.0f))) + -4.2949673e+09f);
    }
    (((struct oE4_uint *)(a4))->v) = (int)u25;
    (((struct oF8_uint *)(a4))->v) = 0x0;
    (((struct oEC_uint *)(a4))->v) = 0x0;
    return u24;
}

int FUN_8c29cdb4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    ADXT_Stop(a4, a5, a6, a7);
    t0 = *(int *)((a5 + 0x4));
    if (((int)a6 < (int)((((unsigned char)(signed char)((unsigned int)((unsigned int)t0 >> 16) >> 8) | (((int)t0 >> 8) & 0xFF00)) | ((t0 << 8) & 0xFF0000)) | ((t0 << 16) << 8))) && ((int)a6 >= 0)) {
        ADXCRS_Lock();
        t0 = *(int *)((a5 + (((a6 + 0x1) << 1) << 2)));
        t1 = SJMEM_Create((((((unsigned char)(signed char)((unsigned int)((unsigned int)t0 >> 16) >> 8) | (((int)t0 >> 8) & 0xFF00)) | ((t0 << 8) & 0xFF0000)) | ((t0 << 16) << 8)) + a5), 0x40000000);
        if (t1 == 0) {
            ADXCRS_Unlock();
            FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A8DF0);
        } else {
            FUN_8c29c314(a4, t1);
            *(unsigned char *)((a4 + 0x2)) = 0x2;
            (((struct o98_uchar *)(a4))->v) = 0x0;
        }
        return ADXCRS_Unlock();
    }
    return 0xFF00;
}

int FUN_8c07b534(int a4)
{
    register int t3;
    register int t1;
    register int t0;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o268_uint *)(a4))->v) = (*(int *)0x8C1B74C4);
        (((struct o26C_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        t1 = (((struct o268_int *)(a4))->v);
        t0 = 0x268;
        if (t1 != 0) {
            t3 = FUN_8c0be7d8(t1, (a4 + 0x26C), 0x1, 1.0f);
            t1 = t3;
            if (t3 != 0) {
                (((struct o268_uint *)(a4))->v) = 0x0;
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x20);
                t3 = (((struct oC4_int *)(a4))->v);
                if (t3 != 0) {
                    (((struct o5C_uint *)(t3))->v) = ((((struct oC8_int *)(a4))->v));
                    t3 = (((struct oC8_int *)(a4))->v);
                    if (t3 != 0) {
                        (((struct o58_uint *)(t3))->v) = ((((struct oC4_int *)(a4))->v));
                    }
                } else {
                    (((struct oE8_uint *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v) = ((((struct oC8_int *)(a4))->v));
                    t3 = (((struct oC8_int *)(a4))->v);
                    if (t3 != 0) {
                        (((struct o58_uint *)(t3))->v) = 0x0;
                    } else {
                        t3 = (((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v);
                        (((struct oD0_uint *)(t3))->v) = (((((struct oD0_int *)(t3))->v)) | 0x20);
                    }
                }
                t1 = (FUN_8c0b408c(a4));
            }
            return t1;
        }
    }
    return t0;
}

int FUN_8c0f9ff0(int a4)
{
    register float u10;
    register int t23;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        FUN_8c0be358(((((struct oFC_int *)(a4))->v)), ((((struct o11C_int *)(a4))->v)), 0x0, ((((struct o118_int *)(a4))->v)), 0x0);
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7D30);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o110_uint *)(a4))->v) = ((((struct o11C_int *)(a4))->v));
        (((struct o128_float *)(a4))->v) = 0.0f;
        (((struct o138_float *)(a4))->v) = 0.800000012f;
        (((struct o134_float *)(a4))->v) = 0.800000012f;
        (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        u10 = (((struct o138_float *)(a4))->v);
        if (!(u10 > 0.0f)) {
            return (FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x0, 1.0f));
        } else {
            (((struct o138_float *)(a4))->v) = (u10 - 0.200000003f);
            if (0.0f > ((((struct o138_float *)(a4))->v))) {
                (((struct o138_float *)(a4))->v) = 0.0f;
            }
            (((struct o134_float *)(a4))->v) = ((((struct o138_float *)(a4))->v));
            return 0x134;
        }
    }
    return t23;
}

int FUN_8c08c408(int a4)
{

    int R4;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    register int v0_2;
    register int v0_3;
    register float w0_2;
    register int v0_5;
    register float w0_0;
    register float w0_1;
    R4 = a4;
    v0_2 = (((struct o6C_int *)(R4))->v);
    v0_5 = (((struct oD0_int *)(v0_2))->v);
    v0_4 = ((v0_5 & 0x20));
    v0_0 = (R4);
    v0_3 = (0x1);
    v0_1 = (((((struct oE8_int *)(v0_2))->v)));
    v0_2 = (v0_2);
    if (((v0_5 & 0x20) != 0)) goto L_8C08C4B6;
    if ((v0_1 == 0)) goto L_8C08C43E;
    R4 = (0x40000);
    L_8C08C42A:;
    if ((((*(int *)((v0_1 + 0x3C))) & R4) != 0)) goto L_8C08C436;
    v0_3 = (0x0);
    L_8C08C43E:;
    if ((v0_3 == 0)) goto L_8C08C450;
    (((struct oD0_uint *)(v0_2))->v) = (((((struct oD0_int *)(v0_2))->v)) | 0x20);
    L_8C08C450:;
    v0_3 = (((struct o7C_int *)(v0_0))->v);
    v0_4 = (((struct o6C_int *)(v0_0))->v);
    w0_2 = (((struct o84_float *)(v0_4))->v);
    v0_1 = (0x84);
    R4 = (v0_3);
    v0_2 = ((v0_0 + 0x7C));
    v0_4 = ((v0_4 + 0x84));
    v0_5 = ((v0_0 + 0x6C));
    w0_0 = (w0_2);
    w0_1 = (2.0f);
    if ((!((((((struct oC_float *)(v0_3))->v)) * 2.0f) > w0_2))) goto L_8C08C490;
    *(float *)((v0_4 + 0x0)) = (w0_0 + ((((((struct o18_float *)(R4))->v)) * w0_1)));
    v0_4 = *(int *)((v0_5 + 0x0));
    w0_2 = (((struct oC_float *)((*(int *)((v0_2 + 0x0)))))->v);
    v0_3 = ((v0_4 + v0_1));
    w0_0 = ((w0_2 * w0_1));
    if ((!((*(float *)(((v0_4 + v0_1) + 0x0))) > (w0_2 * w0_1)))) goto L_8C08C490;
    *(float *)((v0_3 + 0x0)) = w0_0;
    L_8C08C490:;
    v0_1 = FUN_8c08c4d4(v0_0);
    v0_4 = (v0_1);
    if ((v0_1 != 0)) goto L_8C08C4B6;
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct oD0_uint *)(v0_1))->v) = (((((struct oD0_int *)(v0_1))->v)) | 0x20);
    v0_1 = (((struct o6C_int *)(v0_0))->v);
    (((struct o84_float *)(v0_1))->v) = 0.0f;
    v0_4 = ((v0_1 + 0x84));
    v0_0 = ((v0_0 + 0x6C));
    w0_0 = (0.0f);
    L_8C08C4B6:;
    return v0_4;
    L_8C08C436:;
    v0_4 = (((struct o5C_int *)(v0_1))->v);
    v0_1 = (v0_4);
    if ((v0_4 != 0)) goto L_8C08C42A;
    goto L_8C08C43E;
}

int FUN_8c085254(int a4)
{
    register int t1;
    register int t0;

    if (((((struct oE8_float *)(a4))->v)) == 14.0f) {
        t0 = (((struct o124_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
        (((struct o124_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xC0000));
        FUN_8c085b00(a4);
    }
    if (((((struct o90_int *)(a4))->v)) == 0) {
        (((struct oD4_uint *)(a4))->v) = (*(int *)0x8C1B79C0);
        (((struct oE8_float *)(a4))->v) = 0.0f;
        (((struct oDC_uint *)(a4))->v) = 0x0;
        (((struct o98_uint *)(a4))->v) = (((((struct o98_int *)(a4))->v)) + ((((struct oA4_int *)(a4))->v)));
        (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0x1);
        return 0x90;
    } else {
        t1 = FUN_8c0be7d8(((((struct oD4_int *)(a4))->v)), (a4 + 0xE8), 0x1, 1.0f);
        t0 = t1;
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
            return 0xD0;
        }
    }
    return t0;
}

int gdFsDaStopG(void)
{
    register int t2;
    register int t3;
    register int t5;
    register int t1;
    register int t4;

    t2 = gdFsReopenHn((*(int *)(((*(int *)0x8C2AF3C8) + 0x14))), 0x0, 0x0, 0x0);
    t3 = 0xFFFFFFF3;
    if (t2 != 0) {
        t4 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t5 = ((int (*)(void))((*(int *)(((*(int *)(((*(int *)0x8C2AF3C8) + 0xC))) + 0x30)))))();
        if (t5 != 0) {
            *(unsigned int *)((t2 + 0x3C)) = t5;
            (((struct o50_ushort *)(t2))->v) = 0x4;
            if ((((((struct o3A_short *)((*(int *)0x8C2AF3C8)))->v)) != 0) && (t3 = *(int *)0x8C2AF3C8, t1 = *(int *)((t3 + 0x2C)), (int)t1 >= (int)0x10001)) {
                *(unsigned int *)((t2 + 0x4)) = 0x8C338D64;
                (((struct o48_ushort *)(t2))->v) = 0x8;
            } else {
                (((struct o48_ushort *)(t2))->v) = 0x6;
            }
            *(unsigned int *)(((*(int *)((t2 + 0x0))) + 0x1C)) = t2;
            t3 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C2AF3C8) + 0xC)))))->v))))();
        }
        _builtin_set_imask(t4);
        t3 = 0x0;
        if (t5 == 0) {
            return 0xFFFFFFF3;
        }
    }
    return t3;
}

int FUN_8c0867d4(int a4)
{
    int t0;
    register int t2;
    register int t1;
    register float u0;

    (((struct o140_uint *)(a4))->v) = 0x1;
    FUN_8c08806c(a4, ((((struct oC_float *)(((((struct o7C_int *)(a4))->v))))->v)));
    u0 = FUN_8c087978(a4);
    if (!(0.0f > u0) && (t0 = (((struct o6C_int *)(a4))->v), t1 = (((struct o8C_int *)(t0))->v), t2 = *(int *)0x8C1B648C, t1 == t2)) {
        if (!(u0 > ((((struct o20_float *)(((((struct o7C_int *)(a4))->v))))->v)))) {
            (((struct o70_uint *)(a4))->v) = 0x7;
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x2);
            (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            t0 = (FUN_8c06e4d0(((((struct o15C_int *)(a4))->v))));
        } else {
            FUN_8c0880a0(a4);
            t0 = (((int (*)(int))(FUN_8c0880f4))(a4));
        }
        return t0;
    } else {
        (((struct o70_uint *)(a4))->v) = 0x2;
        t0 = (((struct o6C_int *)(a4))->v);
        t2 = (((struct oD0_int *)(t0))->v);
        (((struct oD0_uint *)(t0))->v) = (t2 & 0xFFFFFFBF);
        return (((int (*)(int))(FUN_8c0880f4))(a4));
    }
    return t1;
}

float FUN_8c084b70(int a4)
{
    register int t9;
    register float u15;
    register int t11;

    (((struct oD4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B79CC)->v));
    (((struct oE8_float *)(a4))->v) = 0.0f;
    (((struct oDC_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B79CC)->v));
    (((struct oF0_float *)(a4))->v) = ((float)(unsigned short)(*(short *)((((((struct oDC_int *)(a4))->v)) + 0x2))) * ((float)(rand()) / 32768.0f));
    (((struct oF8_float *)(a4))->v) = 0.0f;
    (((struct oD8_uint *)(a4))->v) = 0x0;
    (((struct o84_uint *)(a4))->v) = 0x1;
    (((struct o90_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
    t9 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t11 = *(int *)(((t9 + 0x6C) + 0x4));
    (((struct o70_uint *)(a4))->v) = ((((struct o6C_int *)(t9))->v));
    *(unsigned int *)(((a4 + 0x70) + 0x4)) = t11;
    *(unsigned int *)(((a4 + 0x70) + 0x8)) = (*(int *)(((t9 + 0x6C) + 0x8)));
    u15 = (((struct o70_float *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v);
    (((struct o7C_float *)(a4))->v) = u15;
    return u15;
}

int FUN_8c0faea0(int a4)
{
    int t0;
    register int t1;
    register float u0;
    register int t2;

    (((struct o140_uint *)(a4))->v) = 0x1;
    FUN_8c0fc0c0(a4, ((((struct oC_float *)(((((struct o7C_int *)(a4))->v))))->v)));
    u0 = FUN_8c0fb8d4(a4);
    if (!(0.0f > u0) && (t0 = (((struct o6C_int *)(a4))->v), t1 = (((struct o8C_int *)(t0))->v), t2 = *(int *)0x8C1B648C, t1 == t2)) {
        if (!(u0 > ((((struct o20_float *)(((((struct o7C_int *)(a4))->v))))->v)))) {
            (((struct o70_uint *)(a4))->v) = 0x7;
            (((struct o140_uint *)(a4))->v) = 0x7;
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x2);
            (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            (((struct o78_uint *)(a4))->v) = 0x0;
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct o84_float *)(t0))->v) = 0.0f;
            t1 = (t0 + 0x84);
        } else {
            t1 = (FUN_8c0fc0f4(a4));
        }
        return t1;
    } else {
        (((struct o70_uint *)(a4))->v) = 0x3;
        t1 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFFFFFBF);
        return 0xD0;
    }
    return t0;
}

int FUN_8c2381e0(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t0;

    *(unsigned int *)0x8C3309A4 = (*(int *)(((a6 << 2) + 0x8C2AB00C)));
    (((struct o14_uint *)0x8C330638)->v) = 0x0;
    (((struct o18_uint *)0x8C330638)->v) = a4;
    if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 1) != 0) {
        (((struct o14_uint *)0x8C330638)->v) = (((((struct o14_int *)0x8C330638)->v)) + 0x1);
    }
    if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 2) != 0) {
        (((struct o14_uint *)0x8C330638)->v) = (((((struct o14_int *)0x8C330638)->v)) + 0x1);
    }
    if (((unsigned short)((((struct o3A_short *)0x8C330638)->v)) & 0x2000) != 0) {
        (((struct o14_uint *)0x8C330638)->v) = (((((struct o14_int *)0x8C330638)->v)) + 0x1);
    }
    t0 = (((struct o38_short *)0x8C330638)->v);
    t1 = (((struct o0_int *)0x8C330638)->v);
    if ((unsigned short)t0 != 1) {
        if ((unsigned short)t0 != 2) {
            if ((unsigned short)t0 != 3) {
                if ((unsigned short)t0 != 4) {
                } else {
                    (((struct o4_uint *)0x8C330638)->v) = t1;
                    (((struct o8_uint *)0x8C330638)->v) = (t1 + 0x10);
                }
            } else {
                (((struct o4_uint *)0x8C330638)->v) = t1;
                (((struct o8_uint *)0x8C330638)->v) = (t1 + 0xC);
            }
        } else {
            (((struct o4_uint *)0x8C330638)->v) = t1;
            (((struct o8_uint *)0x8C330638)->v) = (t1 + 0x8);
        }
    } else {
        (((struct o4_uint *)0x8C330638)->v) = t1;
        (((struct o8_uint *)0x8C330638)->v) = (t1 + 0x4);
    }
    t0 = *(int *)0x8C32FC40;
    return ((int (*)(int, int, int, int))(t0))(a5, 0x8C330638, (a6 << 2), a7);
}

int gdFsReqDrvStatG(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;
    register int t1;
    register int t2;

    t0 = gdFsReopenHn((*(int *)(((*(int *)0x8C2AF3C8) + 0x14))), 0x0, 0x0, 0x0);
    t1 = 0xFFFFFFF3;
    if (t0 != 0) {
        t2 = _builtin_get_imask();
        _builtin_set_imask(0xF);
        t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)(((*(int *)0x8C2AF3C8) + 0xC))) + 0x3C)))))(0x1, 0xE, ((*(int *)0x8C2AF3C8) + 0x40), a7);
        if (t3 != 0) {
            *(unsigned int *)((t0 + 0x3C)) = t3;
            (((struct o50_ushort *)(t0))->v) = 0x4;
            (((struct o48_ushort *)(t0))->v) = 0xA;
            *(unsigned int *)(((*(int *)((t0 + 0x0))) + 0x1C)) = t0;
            t0 = ((int (*)(void))(((((struct o40_int *)((*(int *)(((*(int *)0x8C2AF3C8) + 0xC)))))->v))))();
        }
        _builtin_set_imask(t2);
        t0 = 0x0;
        if (t3 == 0) {
            t0 = 0xFFFFFFF3;
        }
        return t0;
    }
    return t1;
}

int FUN_8c085898(int a4)
{
    register int t8;
    register int t17;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x5);
    if (((((struct o90_int *)(a4))->v)) == 0) {
        (((struct oD4_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B79D0)->v));
        (((struct oE8_float *)(a4))->v) = 0.0f;
        (((struct oDC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B79D0)->v));
        (((struct o90_uint *)(a4))->v) = (((((struct o90_int *)(a4))->v)) + 0x1);
        return 0x90;
    } else {
        t8 = FUN_8c0be7d8(((((struct oD4_int *)(a4))->v)), (a4 + 0xE8), 0x1, 1.0f);
        if (t8 != 0) {
            (((struct o84_uint *)(a4))->v) = 0xF;
        }
        FUN_8c0be7d8(((((struct oDC_int *)(a4))->v)), (a4 + 0xF0), 0x0, 1.0f);
        (((struct o98_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v));
        return 0x98;
    }
    return t17;
}

int FUN_8c21e294(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t3;
    register int t2;
    register int t5;
    register int t4;
    register int t6;
    register int t0;

    t0 = FUN_8c21dec0();
    if (a5 == 0) {
        t1 = *(int *)((a4 + 0x20));
        t2 = *(int *)((a4 + 0x14));
        t3 = *(int *)((a4 + 0x24));
        t4 = *(int *)((a4 + 0x10));
        t5 = ((t1 - t2) + t3);
        if ((int)t4 < (int)((t1 - t2) + t3)) {
            t5 = t4;
        }
        t1 = a6;
        if ((int)t5 < (int)a6) {
            t1 = t5;
        }
        t2 = t1;
    } else {
        if (a5 == 1) {
            t1 = *(int *)((a4 + 0x20));
            t3 = *(int *)((a4 + 0x18));
            t4 = *(int *)((a4 + 0x24));
            t5 = *(int *)((a4 + 0xC));
            t6 = ((t1 - t3) + t4);
            if ((int)t5 < (int)((t1 - t3) + t4)) {
                t6 = t5;
            }
            t1 = a6;
            if ((int)t6 < (int)a6) {
                t1 = t6;
            }
            t3 = t1;
        } else {
            if ((*(int *)((a4 + 0x28))) != 0) {
                t1 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
            }
            t3 = 0x0;
        }
        t2 = t3;
    }
    *(unsigned int *)((a7 + 0x0)) = t2;
    FUN_8c21ded8(a4, t0);
    return (((t2 == a6)) ? 1 : 0);
}

int FUN_8c06ec88(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[6];
    register int t0;
    register float u7;
    register float u8;
    register float u9;
    register float u10;
    register float u11;
    register int t15;

    t0 = (((struct oC8_int *)(a4))->v);
    (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct oB8_float *)(((((struct oF4_int *)(a4))->v))))->v)) - ((((struct o6C_float *)(a4))->v)));
    (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct oC0_float *)(((((struct oF4_int *)(a4))->v))))->v)) - ((((struct o74_float *)(a4))->v)));
    (((struct o10_float *)(((int)stk + 0)))->v) = 0.0f;
    u7 = (((struct oC_float *)(((int)stk + 0)))->v);
    u8 = (((struct o4_float *)(t0))->v);
    u9 = (((struct o14_float *)(((int)stk + 0)))->v);
    u10 = (u7 * u7);
    u11 = (u9 * u9);
    t15 = 0x0;
    if ((u10 + u11) > (u8 * u8)) {
    } else {
        FUN_8c105520((a4 + 0x78), ((int)stk + 0));
        return ((((int)(*(int *)((t0 + 0x0))) >= (int)(FUN_8c1055dc((((int)stk + 0) + 0xC), ((int)stk + 0))))) ? 1 : 0);
    }
    return t15;
}

int FUN_8c06d62c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t7;
    register int t12;

    if (!(2.77777767f > ((((struct oDC_float *)(a4))->v)))) {
        FUN_8c03cb94(a4);
        return (FUN_8c05d118(a4));
    } else {
        (((struct o78_uint *)(a4))->v) = 0x5F;
        (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * 0.5f);
        (((struct o218_uint *)(a4))->v) = 0x1;
        FUN_8c052a68(a4);
        (((struct o4E0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
        t7 = *(int *)(((a4 + 0xB8) + 0x4));
        (((struct o4E4_uint *)(a4))->v) = ((((struct oB8_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x4E4) + 0x4)) = t7;
        *(unsigned int *)(((a4 + 0x4E4) + 0x8)) = (*(int *)(((a4 + 0xB8) + 0x8)));
        FUN_8c052dbc(a4);
        FUN_8c05d14c(a4);
        return (FUN_8c0e6e64(a4));
    }
    return t12;
}

int syRtcGetAndCheckCount(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register int t2;
    register int t8;
    register int t1;
    register int t9;
    register int t7;
    register int t18;
    register int t22;
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = (((int)stk + 0) + 0x4);
    t1 = (((int)stk + 0) + 0x4);
    t2 = (((int)stk + 0) + 0x4);
    for (;;) {
        if ((unsigned int)t2 >= (unsigned int)((((int)stk + 0) + 0x4) + 0x8)) {
            break;
        }
        t0 = (syRtcAicaGetCount(t2));
        if (t0 != 0) {
            *(unsigned int *)((t1 + 0x0)) = a4;
        }
        t2 = (t2 + 0x4);
        t1 = (t1 + 0x4);
    }
    t7 = *(int *)(((int)stk + 0));
    t18 = 0x0;
    if ((unsigned int)t7 < (unsigned int)((((int)stk + 0) + 0x4) + 0x4)) {
        t8 = t7;
        t9 = ((((int)stk + 0) + 0x4) + 0x4);
        for (;;) {
            if ((*(int *)((t8 + 0x0))) != (*(int *)((t9 + 0x0)))) {
                break;
            }
            t8 = (t8 + 0x4);
            t9 = (t9 + 0x4);
            if ((unsigned int)t8 >= (unsigned int)((((int)stk + 0) + 0x4) + 0x4)) {
                if (0x0 == 0) {
                    return (*(int *)(((*(int *)(((int)stk + 0))) + 0x0)));
                }
                return a4;
            }
        }
        t18 = 0x1;
    }
    t22 = a4;
    if (t18 == 0) {
        return (*(int *)(((*(int *)(((int)stk + 0))) + 0x0)));
    }
    return t22;
}

float FUN_8c078438(int a4)
{
    register float u1;

    u1 = (((struct oF0_float *)(a4))->v);
    (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + u1);
    if (((((struct o204_int *)(a4))->v)) != 12) {
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFEFFFFFF);
        if ((((((struct oA8_int *)(a4))->v)) & 0x1) != 0) {
            (((struct oCC_uint *)(a4))->v) = 0x1;
            (((struct o204_uint *)(a4))->v) = 0x8;
            return u1;
        }
        if ((((((struct oD0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) & 0x10000) != 0) {
            (((struct oCC_uint *)(a4))->v) = 0x9;
            (((struct o204_uint *)(a4))->v) = 0x2;
            return u1;
        }
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x0;
        return u1;
    }
    return u1;
}

int FUN_8c093eec(int a4)
{
    register int t11;
    register int t17;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        if (((((struct oFC_int *)(a4))->v)) == 0) {
            (((struct o128_uint *)(a4))->v) = ((((struct o68_int *)(((((struct o124_int *)(a4))->v))))->v));
        } else {
            (((struct o128_uint *)(a4))->v) = ((((struct o74_int *)(((((struct o124_int *)(a4))->v))))->v));
        }
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        return 0x148;
    } else {
        t11 = FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x1, 1.0f);
        t17 = t11;
        if (t11 != 0) {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40000);
            return 0xA8;
        }
    }
    return t17;
}

int FUN_8c0e0368(int a4, int a5)
{
    FUN_8c0c7b00(0x8C1B7C34, a4, a5);
    FUN_8c0c7b00(0x8C1B7C40, a4, a5);
    FUN_8c0c7b00(0x8C1B7C4C, a4, a5);
    FUN_8c0c7b00(0x8C1B7C58, a4, a5);
    FUN_8c0c7b20((*(int *)0x8C1B7C34), 0x8C1B7CA4, a4, a5);
    FUN_8c0c7b20((*(int *)0x8C1B7C34), 0x8C1B7CA8, a4, a5);
    return (FUN_8c0c7b20((*(int *)0x8C1B7C34), 0x8C1B7CAC, a4, a5));
}

int FUN_8c09945c(int a4)
{
    register int t7;
    register int t11;

    if ((unsigned char)(*(signed char *)((a4 + 0x115))) == 0) {
        (((struct o138_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7674)->v));
        (((struct o158_float *)(a4))->v) = ((float)(unsigned short)(*(short *)((((((struct o138_int *)(a4))->v)) + 0x2))) + -1.0f);
        (((struct o150_uint *)(a4))->v) = ((((struct o34_int *)0x8C1B7674)->v));
        (((struct o115_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x115))) + 0x1);
        return 0x115;
    } else {
        t7 = FUN_8c0be7d8(((((struct o138_int *)(a4))->v)), (a4 + 0x158), 0x1, -1.0f);
        t11 = t7;
        if (t7 != 0) {
            (((struct o116_uchar *)(a4))->v) = 0x1;
            return 0x116;
        }
    }
    return t11;
}

int pdVibMxSetStopTime(int a4, int a5)
{
    int stk[4];
    register int t1;
    register int t4;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    t1 = pdVibMxIsReady((*(int *)(((int)stk + 8))));
    if (t1 == 0) {
        return 0xFFFFFFFE;
    }
    *(unsigned int *)(((int)stk + 4)) = 0x0;
    *(unsigned char *)((((int)stk + 4) + 0x0)) = 0x0;
    *(unsigned char *)(((((int)stk + 4) + 0x1) + 0x0)) = 0x2;
    *(unsigned char *)((((((int)stk + 4) + 0x1) + 0x1) + 0x0)) = (*(int *)(((int)stk + 12)));
    t4 = kdSetBlockWrite((*(int *)(((int)stk + 8))), 0x100, 0x0, 0x0, 0x0, (((int)stk + 0) + 0x4), 0x1);
    if ((int)t4 < 0) {
        return 0xFFFFFFFF;
    }
    return 0x0;
}
