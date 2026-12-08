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


int FUN_8c0b6838(int a4, int a5, float f4)
{
    int stk[7];

    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_1 = a4;
    v0_0 = a5;
    v0_2 = *(int *)(((((((struct o0_int *)0x8C2F8448)->v)) << 2) + 0x8C2E65FC));
    v0_6 = (v0_2);
    v0_0 = (v0_0);
    v0_1 = (v0_1);
    if ((v0_2 == 0)) goto L_8C0B685C;
    L_8C0B6AB0:;
    return v0_6;
    L_8C0B685C:;
    if ((((unsigned short)(*(short *)((v0_1 + 0x2))) & (unsigned short)(*(short *)((v0_0 + 0x0)))) != 0)) goto L_8C0B687C;
    v0_2 = *(short *)((v0_0 + 0x2));
    v0_6 = ((unsigned short)v0_2);
    if ((((unsigned short)(*(short *)((v0_1 + 0x0))) & (unsigned short)v0_2) != 0)) goto L_8C0B687C;
    goto L_8C0B6AB0;
    L_8C0B687C:;
    v0_2 = ((int (*)(int, int))(njCollisionCheckSS))((v0_1 + 0x14), (v0_0 + 0x14));
    v0_6 = (v0_2);
    if ((v0_2 != 0)) goto L_8C0B6890;
    goto L_8C0B6AB0;
    L_8C0B6890:;
    v0_2 = *(int *)((v0_1 + 0xC));
    (((struct oC_ushort *)0x8C2F8448)->v) = (*(short *)((v0_1 + 0x4)));
    v0_2 = (v0_2);
    v0_3 = (0x0);
    L_8C0B6AA6:;
    v0_4 = *(int *)((v0_1 + 0x10));
    v0_6 = (v0_4);
    if (((unsigned int)v0_4 <= (unsigned int)v0_3)) goto L_8C0B6AB0;
    v0_4 = (((int (*)(int, int))(njCollisionCheckSS))((v0_2 + 0x20), (v0_0 + 0x14))) != 0;
    if (!(v0_4)) goto L_8C0B6AA2;
    v0_4 = *(int *)((v0_0 + 0xC));
    (((struct oE_ushort *)0x8C2F8448)->v) = (*(short *)((v0_0 + 0x4)));
    v0_4 = (v0_4);
    v0_5 = (0x0);
    goto L_8C0B6A98;
    L_8C0B6AA2:;
    v0_2 = ((v0_2 + 0x30));
    v0_3 = ((v0_3 + 0x1));
    goto L_8C0B6AA6;
    L_8C0B6A98:;
    if (((unsigned int)(*(int *)((v0_0 + 0x10))) <= (unsigned int)v0_5)) goto L_8C0B6AA2;
    v0_6 = (((int (*)(int, int))(njCollisionCheckSS))((v0_2 + 0x20), (v0_4 + 0x20))) != 0;
    if (!(v0_6)) goto L_8C0B6A94;
    v0_7 = *(short *)((v0_2 + 0x0));
    v0_6 = ((unsigned short)v0_7);
    if (((unsigned short)v0_7 != 0)) goto L_8C0B68F4;
    goto L_8C0B6A94;
    L_8C0B6A94:;
    v0_4 = ((v0_4 + 0x30));
    v0_5 = ((v0_5 + 0x1));
    goto L_8C0B6A98;
    L_8C0B68F4:;
    if ((v0_6 == 2)) goto L_8C0B690C;
    if ((v0_6 == 3)) goto L_8C0B6998;
    if ((v0_6 != 4)) goto L_8C0B6904;
    v0_7 = *(short *)((v0_4 + 0x0));
    v0_6 = ((unsigned short)v0_7);
    if (((unsigned short)v0_7 == 0)) goto L_8C0B6A94;
    if ((v0_6 == 2)) goto L_8C0B6A2C;
    if ((v0_6 == 3)) goto L_8C0B6A4C;
    if (!((v0_6 == 4))) goto L_8C0B6A8C;
    v0_6 = (FUN_8c270f10((*(int *)((v0_2 + 0x4))), (*(int *)((v0_4 + 0x4))))) == 0;
    if (v0_6) goto L_8C0B6A94;
    FUN_8c0b6ac0(v0_2, v0_4);
    goto L_8C0B6A94;
    L_8C0B6A8C:;
    goto L_8C0B6A8C;
    L_8C0B6A4C:;
    v0_6 = (FUN_8c2711ec((*(int *)((v0_2 + 0x4))), (*(int *)((v0_4 + 0x4))), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12))) == 0;
    if (v0_6) goto L_8C0B6A94;
    FUN_8c0b6ac0(v0_2, v0_4);
    goto L_8C0B6A94;
    L_8C0B6A2C:;
    v0_6 = (FUN_8c271fa4((*(int *)((v0_2 + 0x4))), (*(int *)((v0_4 + 0x4))), 0x0, 0x0, *(int *)((int)stk + 0))) == 0;
    if (v0_6) goto L_8C0B6A94;
    FUN_8c0b6ac0(v0_2, v0_4);
    goto L_8C0B6A94;
    L_8C0B6904:;
    L_8C0B6A90:;
    goto L_8C0B6A90;
    L_8C0B6998:;
    v0_7 = *(short *)((v0_4 + 0x0));
    v0_6 = ((unsigned short)v0_7);
    if (((unsigned short)v0_7 == 0)) goto L_8C0B6A94;
    if ((v0_6 == 2)) goto L_8C0B69B0;
    if ((v0_6 == 3)) goto L_8C0B69D0;
    if (!((v0_6 == 4))) goto L_8C0B6A10;
    v0_6 = (FUN_8c2711ec((*(int *)((v0_4 + 0x4))), (*(int *)((v0_2 + 0x4))), 0x0, 0x0, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12))) == 0;
    if (v0_6) goto L_8C0B6A94;
    FUN_8c0b6ac0(v0_2, v0_4);
    goto L_8C0B6A94;
    L_8C0B6A10:;
    goto L_8C0B6A10;
    L_8C0B69D0:;
    v0_6 = (FUN_8c2725d0((*(int *)((v0_2 + 0x4))), (*(int *)((v0_4 + 0x4))))) == 0;
    if (v0_6) goto L_8C0B6A94;
    FUN_8c0b6ac0(v0_2, v0_4);
    goto L_8C0B6A94;
    L_8C0B69B0:;
    v0_6 = (FUN_8c272c24((*(int *)((v0_4 + 0x4))), (*(int *)((v0_2 + 0x4))))) == 0;
    if (v0_6) goto L_8C0B6A94;
    FUN_8c0b6ac0(v0_2, v0_4);
    goto L_8C0B6A94;
    L_8C0B690C:;
    v0_7 = *(short *)((v0_4 + 0x0));
    v0_6 = ((unsigned short)v0_7);
    if (((unsigned short)v0_7 != 0)) goto L_8C0B6918;
    goto L_8C0B6A94;
    L_8C0B6918:;
    if ((v0_6 == 2)) goto L_8C0B6928;
    if ((v0_6 == 3)) goto L_8C0B694C;
    if (!((v0_6 == 4))) goto L_8C0B6994;
    v0_6 = (FUN_8c271fa4((*(int *)((v0_4 + 0x4))), (*(int *)((v0_2 + 0x4))), 0x0, 0x0, *(int *)((int)stk + 0))) != 0;
    if (v0_6) goto L_8C0B6980;
    goto L_8C0B6A94;
    L_8C0B6994:;
    goto L_8C0B6994;
    L_8C0B6980:;
    FUN_8c0b6ac0(v0_2, v0_4);
    goto L_8C0B6A94;
    L_8C0B694C:;
    v0_6 = (FUN_8c272c24((*(int *)((v0_2 + 0x4))), (*(int *)((v0_4 + 0x4))))) != 0;
    if (v0_6) goto L_8C0B695C;
    goto L_8C0B6A94;
    L_8C0B695C:;
    FUN_8c0b6ac0(v0_2, v0_4);
    goto L_8C0B6A94;
    L_8C0B6928:;
    v0_6 = (((int (*)(int, int))(njCollisionCheckSS))((*(int *)((v0_2 + 0x4))), (*(int *)((v0_4 + 0x4))))) != 0;
    if (v0_6) goto L_8C0B6938;
    goto L_8C0B6A94;
    L_8C0B6938:;
    FUN_8c0b6ac0(v0_2, v0_4);
    goto L_8C0B6A94;
}


int FUN_8c054a68(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (((((struct o90_int *)(a4))->v)) != 0) {
        (((struct oE0_float *)(a4))->v) = -1.0f;
        t0 = 0x8;
    } else {
        FUN_8c055e10(a4);
        t1 = FUN_8c0560d8(((((struct o3F8_int *)(a4))->v)), a5);
        t2 = t1;
        if (t1 == 0) {
            t2 = (FUN_8c0560d8(((((struct o40C_int *)(a4))->v)), a5));
        }
        if (t2 == 0) {
            FUN_8c0530e0(a4);
            FUN_8c057360(a4, 0x0);
            t1 = *(int *)(((a4 + 0x3E8) + 0x4));
            (((struct oB8_uint *)(a4))->v) = ((((struct o3E8_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0xB8) + 0x4)) = t1;
            *(unsigned int *)(((a4 + 0xB8) + 0x8)) = (*(int *)(((a4 + 0x3E8) + 0x8)));
            t1 = (FUN_8c0564b4(a4));
        } else {
            t3 = *(int *)((t2 + 0xC));
            (((struct o178_uint *)(a4))->v) = (unsigned short)(*(short *)((t2 + 0x0)));
            FUN_8c057360(a4, 0x1);
            t4 = *(int *)((t3 + 0x4));
            (((struct oB8_uint *)(a4))->v) = (*(int *)((t3 + 0x0)));
            *(unsigned int *)(((a4 + 0xB8) + 0x4)) = t4;
            *(unsigned int *)(((a4 + 0xB8) + 0x8)) = (*(int *)((t3 + 0x8)));
            t4 = int_list_contains((unsigned short)(*(short *)((t2 + 0x0))), 0x8C10E8E0);
            if (t4 != 0) {
                (((struct o174_uint *)(a4))->v) = 0x0;
                (((struct o180_uint *)(a4))->v) = (FUN_8c056d20(((((struct o168_int *)(a4))->v)), t3));
                (((struct o184_uint *)(a4))->v) = 0x0;
                (((struct o16C_uint *)(a4))->v) = 0x0;
                (((struct o170_uint *)(a4))->v) = 0x0;
                (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) + (*(int *)((t3 + 0x30))));
            } else {
                (((struct o174_uint *)(a4))->v) = (FUN_8c056d20(((((struct o168_int *)(a4))->v)), t3));
                (((struct o180_uint *)(a4))->v) = 0x0;
                (((struct o184_uint *)(a4))->v) = (FUN_8c056e1c(t3));
                (((struct o16C_uint *)(a4))->v) = (FUN_8c056dc4(t3));
                (((struct o170_uint *)(a4))->v) = (FUN_8c056de4(t3));
                t4 = int_list_contains((unsigned short)(*(short *)((t2 + 0x0))), 0x8C10ECC8);
                if (t4 != 0) {
                    (((struct o168_uint *)(a4))->v) = (FUN_8c0569d8((*(short *)((t2 + 0x0))), ((((struct o168_int *)(a4))->v)), t3, (a4 + 0xB8)));
                } else {
                    (((struct o168_uint *)(a4))->v) = (((((struct o168_int *)(a4))->v)) + (*(int *)((t3 + 0x30))));
                }
            }
            t4 = *(int *)(((t3 + 0xC) + 0x4));
            (((struct o228_uint *)(a4))->v) = (*(int *)(((t3 + 0xC) + 0x0)));
            *(unsigned int *)(((a4 + 0x228) + 0x4)) = t4;
            t4 = *(int *)(((t3 + 0xC) + 0xC));
            *(unsigned int *)(((a4 + 0x228) + 0x8)) = (*(int *)(((t3 + 0xC) + 0x8)));
            *(unsigned int *)(((a4 + 0x228) + 0xC)) = t4;
            t4 = *(int *)(((t3 + 0xC) + 0x14));
            *(unsigned int *)(((a4 + 0x228) + 0x10)) = (*(int *)(((t3 + 0xC) + 0x10)));
            *(unsigned int *)(((a4 + 0x228) + 0x14)) = t4;
            (((struct o188_uint *)(a4))->v) = (FUN_8c056e50(((((struct o168_int *)(a4))->v)), t3));
            (((struct oFC_float *)(a4))->v) = ((((struct oBC_float *)(a4))->v));
            t4 = int_list_contains((unsigned short)(*(short *)((t2 + 0x0))), 0x8C10EE68);
            if (t4 != 0) {
                (((struct o81C_float *)(a4))->v) = 0.0f;
                (((struct o820_float *)(a4))->v) = 0.0f;
                (((struct o824_float *)(a4))->v) = 0.0f;
            } else {
                t4 = *(int *)(((t3 + 0x24) + 0x4));
                (((struct o81C_uint *)(a4))->v) = (*(int *)(((t3 + 0x24) + 0x0)));
                *(unsigned int *)(((a4 + 0x81C) + 0x4)) = t4;
                *(unsigned int *)(((a4 + 0x81C) + 0x8)) = (*(int *)(((t3 + 0x24) + 0x8)));
            }
            t3 = int_list_contains(((((struct o178_int *)(a4))->v)), 0x8C10ECC0);
            if (t3 != 0) {
                if ((int)0x3 > (int)0x0) {
                    t3 = 0x0;
                    t4 = 0x0;
                    for (;;) {
                        t5 = FUN_8c0560d8((*(int *)(((a4 + 0x484) + t3))), 0x8C10ECC0);
                        if (t5 == 0) {
                            break;
                        }
                        t4 = (t4 + 0x1);
                        t3 = (t3 + 0x4);
                        if ((int)0x3 <= (int)t4) {
                            (((struct o834_float *)(a4))->v) = (((((struct o834_float *)(a4))->v)) + ((((struct o454_float *)(a4))->v)));
                            (((struct o838_float *)(a4))->v) = (((((struct o838_float *)(a4))->v)) + ((((struct o4_float *)((a4 + 0x454)))->v)));
                            (((struct o83C_float *)(a4))->v) = (((((struct o83C_float *)(a4))->v)) + ((((struct o8_float *)((a4 + 0x454)))->v)));
                            t5 = int_list_contains((unsigned short)(*(short *)((t2 + 0x0))), 0x8C10ECC8);
                            if (t5 != 0) {
                                t5 = player_contact_situation(a4);
                                if (t5 == 8) {
                                    return 0x13;
                                }
                                return t5;
                            }
                            return (player_contact_situation(a4));
                        }
                    }
                    t3 = (((((t4 << 1) + t4) << 2) + a4) + 0x454);
                } else {
                    t3 = (a4 + 0x454);
                }
                (((struct o834_float *)(a4))->v) = (((((struct o834_float *)(a4))->v)) + (*(float *)((t3 + 0x0))));
                (((struct o838_float *)(a4))->v) = (((((struct o838_float *)(a4))->v)) + ((((struct o4_float *)(t3))->v)));
                (((struct o83C_float *)(a4))->v) = (((((struct o83C_float *)(a4))->v)) + ((((struct o8_float *)(t3))->v)));
            }
            t3 = int_list_contains((unsigned short)(*(short *)((t2 + 0x0))), 0x8C10ECC8);
            if (t3 != 0) {
                t2 = player_contact_situation(a4);
                t3 = t2;
                if (t2 == 8) {
                    t3 = 0x13;
                }
                t2 = t3;
            } else {
                t2 = (player_contact_situation(a4));
            }
            t1 = t2;
        }
        t0 = t1;
    }
    return t0;
}

int SetObjCarStop(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22)
{
    int stk[36];
    register int t1;
    register int t4;
    register int t33;
    register int t36;
    register int t58;
    register int t59;
    register int t68;
    register int t101;

    stk[14] = a8;
    stk[15] = a9;
    stk[16] = a10;
    stk[17] = a11;
    stk[18] = a12;
    stk[19] = a13;
    stk[20] = a14;
    stk[21] = a15;
    stk[22] = a16;
    stk[23] = a17;
    stk[24] = a18;
    stk[25] = a19;
    stk[26] = a20;
    stk[27] = a21;
    if (a5 == 0) {
        t101 = 0x0;
        if (a16 != 0) {
            t1 = jtStageGetStageObjectID(0x69D, 0x79C);
            t101 = 0x0;
            if ((int)t1 >= 0) {
                *(int *)((int)stk + 20) = 0x20;
                *(int *)((int)stk + 16) = 0x0;
                *(int *)((int)stk + 12) = t1;
                *(int *)((int)stk + 8) = 0x9C;
                *(int *)((int)stk + 4) = 0x8C0915B4;
                t101 = _jtActionSetInit(a4, 0x8C091640, 0x0, 0x8C0915AC, 0x8C0915B4, 0x9C, t1, 0x0, 0x20);
                if (t101 != 0) {
                    (((struct o8C_uint *)(t101))->v) = 0x0;
                    (((struct o90_uint *)(t101))->v) = 0x0;
                    t4 = *(int *)(((a22 + 0x4) + 0x4));
                    (((struct o74_uint *)(t101))->v) = (*(int *)(((a22 + 0x4) + 0x0)));
                    *(unsigned int *)(((t101 + 0x74) + 0x4)) = t4;
                    *(unsigned int *)(((t101 + 0x74) + 0x8)) = (*(int *)(((a22 + 0x4) + 0x8)));
                    (((struct o80_uint *)(t101))->v) = (*(int *)((a22 + 0x10)));
                    (((struct o84_uint *)(t101))->v) = (*(int *)((a22 + 0x14)));
                    (((struct o88_uint *)(t101))->v) = (*(int *)((a22 + 0x18)));
                    FUN_8c27a9f8();
                    jtTranslate(((((struct o74_float *)(t101))->v)), ((((struct o78_float *)(t101))->v)), ((((struct o7C_float *)(t101))->v)));
                    njRotateXYZ(0x0, ((((struct o80_int *)(t101))->v)), ((((struct o84_int *)(t101))->v)), ((((struct o88_int *)(t101))->v)));
                    (((struct o94_uint *)(t101))->v) = (jtColiMoveGroundMalloc(a16));
                    FUN_8c27a8a0();
                }
            }
        }
    } else {
        t33 = jtStageGetStageObjectID(0x69D, 0x79C);
        t101 = 0x0;
        if ((int)t33 >= 0) {
            *(int *)((int)stk + 20) = 0x20;
            *(int *)((int)stk + 16) = 0x0;
            *(int *)((int)stk + 12) = t33;
            *(int *)((int)stk + 8) = 0x9C;
            *(int *)((int)stk + 4) = 0x8C0915B4;
            t101 = _jtActionSetInit(a4, 0x8C0915E0, 0x8C0916E4, 0x8C0915AC, 0x8C0915B4, 0x9C, t33, 0x0, 0x20);
            if (t101 != 0) {
                (((struct o8C_uint *)(t101))->v) = a5;
                (((struct o90_uint *)(t101))->v) = a7;
                t36 = *(int *)(((a22 + 0x4) + 0x4));
                (((struct o74_uint *)(t101))->v) = (*(int *)(((a22 + 0x4) + 0x0)));
                *(unsigned int *)(((t101 + 0x74) + 0x4)) = t36;
                *(unsigned int *)(((t101 + 0x74) + 0x8)) = (*(int *)(((a22 + 0x4) + 0x8)));
                (((struct o80_uint *)(t101))->v) = (*(int *)((a22 + 0x10)));
                (((struct o84_uint *)(t101))->v) = (*(int *)((a22 + 0x14)));
                (((struct o88_uint *)(t101))->v) = (*(int *)((a22 + 0x18)));
                (((struct o94_uint *)(t101))->v) = 0x0;
            }
        }
        if (t101 == 0) {
        } else {
            if (a19 != 0) {
                t58 = (jtStageGetStageObjectID(0x4DD, 0x51C));
            } else {
                t58 = (jtStageGetStageObjectID(0x69D, 0x79C));
            }
            if ((int)t58 < 0) {
            } else {
                *(int *)((int)stk + 20) = 0x20;
                *(int *)((int)stk + 16) = 0x0;
                *(int *)((int)stk + 12) = t58;
                *(int *)((int)stk + 8) = 0x120;
                *(int *)((int)stk + 4) = 0x8C0918AC;
                t59 = _jtActionSetInit(t101, 0x8C0918EC, 0x8C0921E0, 0x8C09185C, 0x8C0918AC, 0x120, t58, 0x0, 0x20);
                if (t59 != 0) {
                    (((struct oA8_uint *)(t59))->v) = a5;
                    (((struct oAC_uint *)(t59))->v) = a5;
                    (((struct oB0_uint *)(t59))->v) = a6;
                    (((struct oB4_uint *)(t59))->v) = a7;
                    if (a16 != 0) {
                        (((struct oC0_uint *)(t59))->v) = (jtColiMoveGroundMalloc(a16));
                    } else {
                        (((struct oC0_uint *)(t59))->v) = 0x0;
                    }
                    if (a17 != 0) {
                        (((struct oC4_uint *)(t59))->v) = (jtColiMoveGroundMalloc(a17));
                    } else {
                        (((struct oC4_uint *)(t59))->v) = 0x0;
                    }
                    (((struct oBC_uint *)(t59))->v) = ((((struct oC0_int *)(t59))->v));
                    (((struct oCC_uint *)(t59))->v) = a5;
                    (((struct oD0_uint *)(t59))->v) = a6;
                    (((struct oD4_uint *)(t59))->v) = a7;
                    (((struct oD8_uint *)(t59))->v) = a8;
                    (((struct oDC_uint *)(t59))->v) = a9;
                    (((struct oE0_uint *)(t59))->v) = a10;
                    (((struct oE4_uint *)(t59))->v) = a11;
                    (((struct oE8_uint *)(t59))->v) = a12;
                    (((struct oEC_uint *)(t59))->v) = a13;
                    (((struct oF0_uint *)(t59))->v) = a14;
                    (((struct oF4_uint *)(t59))->v) = a15;
                    t68 = *(int *)(((a22 + 0x4) + 0x4));
                    (((struct o74_uint *)(t59))->v) = (*(int *)(((a22 + 0x4) + 0x0)));
                    *(unsigned int *)(((t59 + 0x74) + 0x4)) = t68;
                    *(unsigned int *)(((t59 + 0x74) + 0x8)) = (*(int *)(((a22 + 0x4) + 0x8)));
                    (((struct o80_uint *)(t59))->v) = (*(int *)((a22 + 0x10)));
                    (((struct o84_uint *)(t59))->v) = (*(int *)((a22 + 0x14)));
                    (((struct o88_uint *)(t59))->v) = (*(int *)((a22 + 0x18)));
                    (((struct o6C_uint *)(t59))->v) = a22;
                    (((struct oF8_uint *)(t59))->v) = a18;
                    (((struct oFC_uint *)(t59))->v) = a20;
                    (((struct o100_uint *)(t59))->v) = ((((struct o4C_int *)(((int)stk + 24)))->v));
                    (((struct o104_uint *)(t59))->v) = ((((struct o54_int *)(((int)stk + 24)))->v));
                }
                (((struct o70_uint *)(t101))->v) = t59;
            }
        }
    }
    return t101;
}


