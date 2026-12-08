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

int sdPstmOpenPortMw(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[27];
    register int t1;
    register int t106;
    register int t107;
    register int t108;
    register int t94;
    register int t95;
    register int t96;
    register int t81;
    register int t83;
    register int t12;
    register int t16;
    register int t17;
    register int t18;
    register int t20;
    register int t22;
    register int t27;
    register int t28;
    register int t33;
    register int t44;
    register int t51;
    register int t53;
    register int t54;
    register int t59;
    register int t67;
    register int t70;
    register int t111;
    register int t82;
    register int t42;
    register int t49;
    register int t50;

    stk[17] = a8;
    stk[18] = a9;
    *(unsigned int *)(((int)stk + 24)) = a4;
    *(unsigned int *)(((int)stk + 28)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t1 = *(int *)0x8C2AFD50;
    t106 = a6;
    t107 = a7;
    t108 = 0xD000001;
    if (t1 != 0) {
        t94 = a6;
        t95 = a7;
        t96 = 0x3000001;
        if (((int)((signed char)(a8 >> 0)) >= (int)0x1) && ((int)((signed char)(a8 >> 0)) <= (int)0x4)) {
            t81 = a6;
            t83 = 0x5000001;
            if ((int)((*(signed char *)((t1 + 0x36))) - (*(signed char *)((t1 + 0x39)))) < (int)((signed char)(a8 >> 0))) {
                t82 = a7;
            } else {
                if ((unsigned int)(((signed char)(a8 >> 0)) + (((int)stk + 24) + 0x8)) < (unsigned int)((((int)stk + 24) + 0x8) + 0x4)) {
                    t12 = (((signed char)(a8 >> 0)) + (((int)stk + 24) + 0x8));
                    for (;;) {
                        *(unsigned char *)((t12 + 0x0)) = 0xFFFFFFFF;
                        t12 = (t12 + 0x1);
                        if ((unsigned int)t12 >= (unsigned int)((((int)stk + 24) + 0x8) + 0x4)) {
                            break;
                        }
                    }
                }
                t16 = ((((int)stk + 24) + 0x2C) + 0x1);
                if ((((((int)stk + 24) + 0x2C) + 0x1) & 0x3) != 0) {
                    t16 = ((((int)stk + 24) + 0x2C) + 0x4);
                }
                t17 = 0x0;
                t18 = a7;
                for (;;) {
                    if ((int)t17 >= (int)((signed char)(a8 >> 0))) {
                        t16 = (*(int *)(((int)stk + 24)));
                        t20 = sdModuleOpenPort(t16, 0x4D545350, t17, t18);
                        if (t20 != 0) {
                            _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 28))) & 0xF) << 2) << 2) >> 4));
                            if (t20 != 0) {
                                t16 = 0x8C2A2530;
                                t22 = ((int (*)(int, int))(sdSysErrTrap))(0x8C2A2530, t20);
                                return t20;
                            }
                            return t20;
                        }
                        t17 = (*(int *)(((int)stk + 24)));
                        t16 = 0x0;
                        t17 = (*(int *)((t17 + 0x0)));
                        t17 = (*(signed char *)((t17 + 0x0)));
                        t27 = *(int *)(((*(int *)0x8C2AFD50) + 0x4));
                        t28 = 0x0;
                        for (;;) {
                            if ((int)(*(signed char *)(((((*(int *)0x8C2AFD50) + 0x3A) + t16) + 0x0))) < 0) {
                                *(unsigned char *)(((((*(int *)0x8C2AFD50) + 0x3A) + t16) + 0x0)) = t17;
                                *(unsigned char *)((((0x21C + (t27 + ((short)t17 * (short)0x2A0))) + t28) + 0x0)) = t16;
                                t28 = (t28 + 0x1);
                                t33 = *(int *)0x8C2AFD50;
                                (((struct o39_uchar *)(t33))->v) = ((*(signed char *)((t33 + 0x39))) + 0x1);
                                if (t28 != ((signed char)(a8 >> 0))) {
                                } else {
                                    break;
                                }
                            }
                            t16 = (t16 + 0x1);
                            if ((int)t16 >= (int)0x10) {
                                break;
                            }
                        }
                        *(unsigned char *)(((t27 + ((short)t17 * (short)0x2A0)) + 0x8)) = ((signed char)(a8 >> 0));
                        t16 = (*(int *)(((int)stk + 24)));
                        t16 = (*(int *)((t16 + 0x0)));
                        sdPstmSetUseSlotNum(t16, ((signed char)(a8 >> 0)), t17);
                        t16 = (*(int *)(((int)stk + 24)));
                        t16 = (*(int *)((t16 + 0x0)));
                        sdPstmResetPrm(t16, 0xFFFFFFFF);
                        (((struct o220_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0x1;
                        (((struct o258_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0x1;
                        (((struct o260_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0x0;
                        (((struct o264_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0x0;
                        (((struct o268_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0xFFFFFFFF;
                        (((struct o26C_uint *)((t27 + ((short)t17 * (short)0x2A0))))->v) = 0x0;
                        t16 = 0x0;
                        for (;;) {
                            if ((unsigned int)t16 >= (unsigned int)0x10) {
                                break;
                            }
                            t42 = 0x270;
                            t42 = (t42 + (t27 + ((short)t17 * (short)0x2A0)));
                            t42 = (t42 + t16);
                            *(unsigned int *)((t42 + 0x0)) = 0xFFFFFFFF;
                            t42 = 0x290;
                            *(unsigned int *)((((0x280 + (t27 + ((short)t17 * (short)0x2A0))) + t16) + 0x0)) = 0xFFFFFFFF;
                            t42 = (t42 + (t27 + ((short)t17 * (short)0x2A0)));
                            t42 = (t42 + t16);
                            t16 = (t16 + 0x4);
                            *(unsigned int *)((t42 + 0x0)) = 0xFFFFFFFF;
                        }
                        *(int *)((int)stk + 20) = 0x0;
                        *(int *)((int)stk + 16) = 0xFFFFFFFF;
                        t18 = 0x40;
                        *(int *)((int)stk + 12) = 0x0;
                        t44 = (t27 + ((short)t17 * (short)0x2A0));
                        t17 = 0x0;
                        *(int *)((int)stk + 8) = 0x0;
                        *(int *)((int)stk + 4) = 0x0;
                        t16 = (*(int *)(((int)stk + 24)));
                        t16 = (*(int *)((t16 + 0x0)));
                        sdPstmSetBasePrm(t16, 0xFFFFFFFF, t17, t18, 0x0, 0x0, 0x0, 0xFFFFFFFF);
                        (((struct o260_uint *)(t44))->v) = 0x0;
                        (((struct o264_uint *)(t44))->v) = 0x0;
                        (((struct o268_uint *)(t44))->v) = 0x0;
                        (((struct o26C_uint *)(t44))->v) = 0x0;
                        t16 = 0x0;
                        t51 = t50;
                        for (;;) {
                            if ((int)t16 >= (int)((signed char)(a8 >> 0))) {
                                break;
                            }
                            t49 = 0x290;
                            t51 = t16;
                            t51 = (t51 << 2);
                            t49 = (t49 + t44);
                            t49 = (t49 + t51);
                            *(unsigned int *)((t49 + 0x0)) = 0x0;
                            t49 = 0x280;
                            t16 = (t16 + 0x1);
                            *(unsigned int *)((((0x270 + t44) + t51) + 0x0)) = 0x0;
                            t49 = (t49 + t44);
                            t51 = (t51 + t49);
                            *(unsigned int *)((t51 + 0x0)) = 0x0;
                        }
                        t16 = 0x0;
                        t53 = ((signed char)(a8 >> 0));
                        t54 = t51;
                        for (;;) {
                            if ((int)t16 >= (int)((signed char)(a8 >> 0))) {
                                break;
                            }
                            t53 = 0x218;
                            t54 = t16;
                            t53 = (t53 + t44);
                            t53 = (t53 + t16);
                            *(unsigned char *)((t53 + 0x0)) = (*(signed char *)(((((int)stk + 24) + 0x8) + t16)));
                            t54 = (t54 << 2);
                            t53 = 0x228;
                            t16 = (t16 + 0x1);
                            t53 = (t53 + t44);
                            t53 = (t53 + t54);
                            *(unsigned int *)((t53 + 0x0)) = 0x1;
                            t53 = 0x248;
                            *(unsigned int *)((((0x238 + t44) + t54) + 0x0)) = 0x0;
                            t53 = (t53 + t44);
                            t54 = (t54 + t53);
                            *(unsigned int *)((t54 + 0x0)) = 0x0;
                        }
                        _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 28))) & 0xF) << 2) << 2) >> 4));
                        if (t20 != 0) {
                            t16 = 0x8C2A2530;
                            t59 = ((int (*)(int, int))(sdSysErrTrap))(0x8C2A2530, t20);
                            return t20;
                        }
                        return t20;
                    }
                    t18 = t17;
                    t18 = (t18 + (((int)stk + 24) + 0x8));
                    if (((t16 + 0x4) & 0x3) != 0) {
                        t16 = (t16 + 0x8);
                    } else {
                        t16 = (t16 + 0x4);
                    }
                    t67 = (t16 - 4);
                    if (((t16 - 4) & 0x3) != 0) {
                        t67 = (t16 - 8);
                    }
                    *(unsigned char *)((t18 + 0x0)) = (*(int *)((t67 + 0x0)));
                    t70 = *(signed char *)((t18 + 0x0));
                    if (((int)t70 >= 0) && ((int)t70 < (int)0x10)) {
                        t17 = (t17 + 0x1);
                        continue;
                    }
                    break;
                }
                t81 = t17;
                t82 = t18;
                t83 = 0x3000001;
            }
            t94 = t81;
            t95 = t82;
            t96 = t83;
        }
        t106 = t94;
        t107 = t95;
        t108 = t96;
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 28))) & 0xF) << 2) << 2) >> 4));
    if (t108 != 0) {
        t111 = ((int (*)(int, int, int, int))(sdSysErrTrap))(0x8C2A2530, t108, t106, t107);
    }
    return t108;
}


