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
int player_crash_fall_forward_start(int);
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
int motion_relocate(int, int, int, int);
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
int game_rand(void);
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
int player_ground_event_14_crash(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int syRtcGetAndCheckCount(int a4, int a5, int a6, int a7);
float FUN_8c078438(int a4);
int FUN_8c093eec(int a4);
int FUN_8c0e0368(int a4, int a5);
int FUN_8c09945c(int a4);
int pdVibMxSetStopTime(int a4, int a5);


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
