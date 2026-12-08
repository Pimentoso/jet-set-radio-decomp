/* Straight-line functions with calls and guards (batch gen_ke): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o100_float { char p[0x100]; float v; };
struct o100_int { char p[0x100]; int v; };
struct o104_float { char p[0x104]; float v; };
struct o104_int { char p[0x104]; int v; };
struct o108_float { char p[0x108]; float v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o114_int { char p[0x114]; int v; };
struct o118_int { char p[0x118]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o124_int { char p[0x124]; int v; };
struct o130_float { char p[0x130]; float v; };
struct o134_float { char p[0x134]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14C_int { char p[0x14C]; int v; };
struct o178_int { char p[0x178]; int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1F4_int { char p[0x1F4]; int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o224_int { char p[0x224]; int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o270_int { char p[0x270]; int v; };
struct o274_int { char p[0x274]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40C_int { char p[0x40C]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_float { char p[0x74]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_short { char p[0x84]; short v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o884_uint { char p[0x884]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c02d310(int, int);
int player_crash_slip_start(int);
int player_crash_fall_backward_start(int);
int FUN_8c03d5a4(int);
int int_list_contains(int, int);
int FUN_8c05b4f4(int);
int FUN_8c05d2ec(int);
int FUN_8c05d344(int);
int player_ground_start(int, int);
int FUN_8c06df7c(int, float, float, float);
int FUN_8c06e274(int, int);
int FUN_8c070190(int, int);
int FUN_8c0748f4(int);
int FUN_8c074bc4(int);
int FUN_8c076730(int);
int FUN_8c07689c(int);
int FUN_8c098814(int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c54f0(int);
int FUN_8c0c5808(int);
int FUN_8c0c5844(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c244040(int, int, int, int, float);
int FUN_8c27319c(int, int, int);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
int FUN_8c27b7f6(int, int);
extern void _builtin_prefetch(void *);
int kmuiChkBlendingModeSetting(int, int, int);
int kmuiChkColorType(int, int, int);
int kmuiChkFilterMode(int, int, int);
int kmuiChkFogMode(int, int, int);
int kmuiChkListType(int, int, int);
int kmuiChkMipmapDAdjust(int, int, int);
int kmuiChkModifierSetting(int, int, int);
int kmuiChkParamType(int, int, int);
int kmuiChkShadingMode(int, int, int);
int kmuiChkSpriteSetting(int, int, int);
int kmuiChkTextureShadingMode(int, int, int);
int kmuiChkTrilineaSetting(int, int, int);
int kmuiChkUserClipMode(int, int, int);
int njSetTexture(int);
int njTranslateEx(int);
int FUN_8c23b10c(int a4, int a5, int a6, int a7);
int FUN_8c273444(int a4, int a5, int a6);
int FUN_8c07bc60(int a4, int a5, int a6, int a7);
int FUN_8c0e08bc(int a4, int a5, int a6, int a7);
float FUN_8c24c9f8(int a4, int a5, int a6, float f4);
int FUN_8c01bd70(int a4, int a5);
int FUN_8c22ab5e(int a4, int a5, int a6);
float FUN_8c23a808(int a4, int a5, int a6, int a7);
int FUN_8c0974a8(int a4);
int FUN_8c09be80(int a4, int a5);

int FUN_8c23b10c(int a4, int a5, int a6, int a7)
{
    int stk[14];

    register int v0_7;
    register int v0_4;
    register int v0_2;
    register int v0_5;
    register int v0_3;
    register float w0_1;
    register float w0_3;
    register int v0_6;
    register int v0_0;
    register float w0_2;
    register int v0_8;
    register int v0_1;
    register float w0_0;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    v0_7 = a4;
    v0_0 = a5;
    v0_1 = a6;
    v0_2 = a7;
    *(unsigned int *)(((int)stk + 4)) = v0_7;
    *(unsigned int *)(((int)stk + 16)) = v0_0;
    *(unsigned int *)(((int)stk + 12)) = v0_1;
    *(unsigned int *)(((int)stk + 0)) = v0_2;
    _builtin_prefetch((void *)((*(int *)(((int)stk + 4))) + 0x6));
    v0_0 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = ((*(int *)(((int)stk + 12))) & 0x3FFF);
    *(unsigned int *)(((int)stk + 20)) = ((0x3 & ((unsigned int)v0_0 >> 14)) << 1);
    v0_0 = (0x0);
    v0_1 = (0x0);
    L_8C23B14E:;
    v0_3 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_3 + 0x2);
    v0_2 = *(int *)(((int)stk + 4));
    v0_4 = *(short *)((((v0_3 + 0x2) - 2) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = (v0_2 + 0x2);
    v0_3 = *(short *)((((v0_2 + 0x2) - 2) + 0x0));
    v0_5 = *(int *)(((int)stk + 16));
    _builtin_prefetch((void *)((((v0_3 << 2) << 2) << 2) + v0_5));
    v0_2 = (v0_4);
    v0_3 = (((((v0_3 << 2) << 2) << 2) + v0_5));
    w0_0 = (1.0f);
    if (((int)v0_4 >= 0)) goto L_8C23B17C;
    v0_2 = ((-v0_2));
    w0_0 = (-1.0f);
    L_8C23B17C:;
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    v0_4 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_4 + 0x2);
    v0_4 = *(short *)((((v0_4 + 0x2) - 2) + 0x0));
    v0_5 = *(int *)(((int)stk + 16));
    _builtin_prefetch((void *)((((v0_4 << 2) << 2) << 2) + v0_5));
    v0_1 = ((v0_1 + v0_2));
    v0_4 = (((((v0_4 << 2) << 2) << 2) + v0_5));
    v0_2 = ((v0_2 - 2));
    L_8C23B19A:;
    v0_5 = *(int *)(((int)stk + 4));
    *(unsigned int *)(((int)stk + 4)) = (v0_5 + 0x2);
    v0_5 = *(short *)((((v0_5 + 0x2) - 2) + 0x0));
    v0_6 = *(int *)(((int)stk + 16));
    _builtin_prefetch((void *)((((v0_5 << 2) << 2) << 2) + v0_6));
    v0_5 = (((((v0_5 << 2) << 2) << 2) + v0_6));
    v0_6 = (0x0);
    if (((*(int *)((v0_3 + 0x0))) != 0)) goto L_8C23B1C4;
    if (((*(int *)((v0_4 + 0x0))) != 0)) goto L_8C23B1C4;
    if (!(((*(int *)((v0_5 + 0x0))) == 0))) goto L_8C23B1C4;
    w0_3 = (((struct o4_float *)(v0_4))->v);
    w0_4 = (((struct o8_float *)(v0_4))->v);
    w0_5 = (((struct o8_float *)(v0_3))->v);
    w0_6 = (((struct o4_float *)(v0_5))->v);
    w0_1 = ((w0_3 - ((((struct o4_float *)(v0_3))->v))) * (((((struct o8_float *)(v0_5))->v)) - w0_4));
    w0_2 = ((w0_4 - w0_5) * (w0_6 - w0_3));
    w0_3 = (((w0_4 - w0_5) * (w0_6 - w0_3)));
    w0_1 = (((w0_1 - w0_2) * w0_0));
    goto L_8C23B1F4;
    L_8C23B1C4:;
    v0_6 = (0x1);
    w0_1 = (1.0f);
    L_8C23B1F4:;
    if ((0.0f > w0_1)) goto L_8C23B1FE;
    if (((*(int *)(((int)stk + 8))) == 0)) goto L_8C23B3F0;
    _builtin_prefetch((void *)(v0_4 + 0x20));
    w0_1 = (((((struct o4_float *)(v0_4))->v)));
    w0_2 = (((((struct o4_float *)((v0_4 + 0x4)))->v)));
    w0_3 = (((((struct o4_float *)(((v0_4 + 0x4) + 0x4)))->v)));
    if (((*(int *)((v0_4 + 0x20))) != 0)) goto L_8C23B37A;
    FUN_8c279f68((((int)stk + 0) + 0x18), (v0_4 + 0x10), (v0_4 + 0x24), 0x0);
    L_8C23B3A0:;
    v0_7 = ((FUN_8c27b774((((int)stk + 0) + 0x18))));
    L_8C23B3AA:;
    v0_8 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = ((v0_8 + 0x1C) - 4);
    *(unsigned int *)((((v0_8 + 0x1C) - 4) + 0x0)) = v0_7;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = ((v0_7 - 8) - 4);
    *(float *)((((v0_7 - 8) - 4) + 0x0)) = w0_3;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_7 - 4);
    *(float *)(((v0_7 - 4) + 0x0)) = w0_2;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_7 - 4);
    *(float *)(((v0_7 - 4) + 0x0)) = w0_1;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_7 - 4);
    *(unsigned int *)(((v0_7 - 4) + 0x0)) = 0xF0000000;
    v0_7 = *(int *)(((int)stk + 0));
    _builtin_prefetch((void *)v0_7);
    *(unsigned int *)(((int)stk + 0)) = (v0_7 + 0x20);
    v0_7 = *(int *)(((int)stk + 8));
    *(unsigned int *)(((int)stk + 8)) = 0x0;
    v0_0 = ((v0_0 + (v0_7 + 0x1)));
    L_8C23B3F0:;
    if ((v0_6 == 0)) goto L_8C23B410;
    if (((((*(int *)((v0_3 + 0x0))) & (*(int *)((v0_4 + 0x0)))) & (*(int *)((v0_5 + 0x0)))) != 0)) goto L_8C23B410;
    *(unsigned int *)(((int)stk + 0)) = (FUN_8c244040(v0_3, v0_4, v0_5, (*(int *)(((int)stk + 0))), w0_0));
    L_8C23B410:;
    v0_3 = *(int *)(((int)stk + 4));
    v0_6 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((int)stk + 4)) = (v0_3 + v0_6);
    _builtin_prefetch((void *)((v0_3 + v0_6) + 0x6));
    v0_6 = (v0_2 - 0x1) == 0;
    v0_3 = v0_4;
    v0_4 = (v0_5);
    v0_2 = ((v0_2 - 0x1));
    v0_3 = v0_3;
    w0_0 = ((-w0_0));
    if (v0_6) goto L_8C23B42A;
    goto L_8C23B19A;
    L_8C23B42A:;
    if (((*(int *)(((int)stk + 8))) == 0)) goto L_8C23B4CE;
    _builtin_prefetch((void *)(v0_5 + 0x20));
    w0_1 = (((((struct o4_float *)((v0_5 + 0x4)))->v)));
    w0_2 = (((((struct o4_float *)(v0_5))->v)));
    w0_3 = (((((struct o4_float *)(((v0_5 + 0x4) + 0x4)))->v)));
    if (((*(int *)((v0_5 + 0x20))) != 0)) goto L_8C23B45C;
    FUN_8c279f68((((int)stk + 0) + 0x18), (v0_5 + 0x10), (v0_5 + 0x24), 0x0);
    L_8C23B482:;
    v0_7 = ((FUN_8c27b774((((int)stk + 0) + 0x18))));
    L_8C23B48C:;
    v0_2 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = ((v0_2 + 0x1C) - 4);
    *(unsigned int *)((((v0_2 + 0x1C) - 4) + 0x0)) = v0_7;
    v0_2 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = ((v0_2 - 8) - 4);
    *(float *)((((v0_2 - 8) - 4) + 0x0)) = w0_3;
    v0_2 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_2 - 4);
    *(float *)(((v0_2 - 4) + 0x0)) = w0_1;
    v0_2 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_2 - 4);
    *(float *)(((v0_2 - 4) + 0x0)) = w0_2;
    v0_2 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_2 - 4);
    *(unsigned int *)(((v0_2 - 4) + 0x0)) = 0xF0000000;
    v0_2 = *(int *)(((int)stk + 0));
    _builtin_prefetch((void *)v0_2);
    *(unsigned int *)(((int)stk + 0)) = (v0_2 + 0x20);
    v0_0 = ((v0_0 + ((*(int *)(((int)stk + 8))) + 0x1)));
    L_8C23B4CE:;
    v0_2 = *(int *)(((int)stk + 12));
    *(unsigned int *)(((int)stk + 12)) = (v0_2 - 1);
    if (((v0_2 - 1) == 0)) goto L_8C23B4DC;
    goto L_8C23B14E;
    L_8C23B4DC:;
    (((struct o4_uint *)0x8C32FE0C)->v) = (((((struct o4_int *)0x8C32FE0C)->v)) + v0_0);
    (((struct o0_uint *)0x8C32FE0C)->v) = (((((struct o0_int *)0x8C32FE0C)->v)) + v0_1);
    return (*(int *)(((int)stk + 0)));
    L_8C23B45C:;
    if (((*(int *)((v0_5 + 0x20))) != 1)) goto L_8C23B466;
    v0_7 = ((*(int *)((v0_5 + 0x30))));
    goto L_8C23B48C;
    L_8C23B466:;
    FUN_8c279f68((((int)stk + 0) + 0x18), (v0_5 + 0x10), (v0_5 + 0x24), 0x0);
    FUN_8c27b7f6((*(int *)((v0_5 + 0x30))), (((int)stk + 0) + 0x18));
    goto L_8C23B482;
    L_8C23B37A:;
    if (((*(int *)((v0_4 + 0x20))) != 1)) goto L_8C23B384;
    v0_7 = ((*(int *)((v0_4 + 0x30))));
    goto L_8C23B3AA;
    L_8C23B384:;
    FUN_8c279f68((((int)stk + 0) + 0x18), (v0_4 + 0x10), (v0_4 + 0x24), 0x0);
    FUN_8c27b7f6((*(int *)((v0_4 + 0x30))), (((int)stk + 0) + 0x18));
    goto L_8C23B3A0;
    L_8C23B1FE:;
    if (((*(int *)(((int)stk + 8))) != 0)) goto L_8C23B2A8;
    _builtin_prefetch((void *)(v0_3 + 0x20));
    w0_1 = (((((struct o4_float *)(v0_3))->v)));
    w0_2 = (((((struct o4_float *)((v0_3 + 0x4)))->v)));
    w0_3 = (((((struct o4_float *)(((v0_3 + 0x4) + 0x4)))->v)));
    if (((*(int *)((v0_3 + 0x20))) != 0)) goto L_8C23B230;
    FUN_8c279f68((((int)stk + 0) + 0x18), (v0_3 + 0x10), (v0_3 + 0x24), 0x0);
    L_8C23B25C:;
    v0_7 = ((FUN_8c27b774((((int)stk + 0) + 0x18))));
    L_8C23B266:;
    v0_8 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = ((v0_8 + 0x1C) - 4);
    *(unsigned int *)((((v0_8 + 0x1C) - 4) + 0x0)) = v0_7;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = ((v0_7 - 8) - 4);
    *(float *)((((v0_7 - 8) - 4) + 0x0)) = w0_3;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_7 - 4);
    *(float *)(((v0_7 - 4) + 0x0)) = w0_2;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_7 - 4);
    *(float *)(((v0_7 - 4) + 0x0)) = w0_1;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_7 - 4);
    *(unsigned int *)(((v0_7 - 4) + 0x0)) = 0xE0000000;
    v0_7 = *(int *)(((int)stk + 0));
    _builtin_prefetch((void *)v0_7);
    *(unsigned int *)(((int)stk + 0)) = (v0_7 + 0x20);
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
    L_8C23B2A8:;
    _builtin_prefetch((void *)(v0_4 + 0x20));
    w0_1 = (((((struct o4_float *)(v0_4))->v)));
    w0_2 = (((((struct o4_float *)((v0_4 + 0x4)))->v)));
    w0_3 = (((((struct o4_float *)(((v0_4 + 0x4) + 0x4)))->v)));
    if (((*(int *)((v0_4 + 0x20))) != 0)) goto L_8C23B2D4;
    FUN_8c279f68((((int)stk + 0) + 0x18), (v0_4 + 0x10), (v0_4 + 0x24), 0x0);
    L_8C23B2FA:;
    v0_7 = ((FUN_8c27b774((((int)stk + 0) + 0x18))));
    L_8C23B304:;
    v0_8 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = ((v0_8 + 0x1C) - 4);
    *(unsigned int *)((((v0_8 + 0x1C) - 4) + 0x0)) = v0_7;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = ((v0_7 - 8) - 4);
    *(float *)((((v0_7 - 8) - 4) + 0x0)) = w0_3;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_7 - 4);
    *(float *)(((v0_7 - 4) + 0x0)) = w0_2;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_7 - 4);
    *(float *)(((v0_7 - 4) + 0x0)) = w0_1;
    v0_7 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 0)) = (v0_7 - 4);
    *(unsigned int *)(((v0_7 - 4) + 0x0)) = 0xE0000000;
    v0_7 = *(int *)(((int)stk + 0));
    _builtin_prefetch((void *)v0_7);
    *(unsigned int *)(((int)stk + 0)) = (v0_7 + 0x20);
    *(unsigned int *)(((int)stk + 8)) = ((*(int *)(((int)stk + 8))) + 0x1);
    goto L_8C23B3F0;
    L_8C23B2D4:;
    if (((*(int *)((v0_4 + 0x20))) != 1)) goto L_8C23B2DE;
    v0_7 = ((*(int *)((v0_4 + 0x30))));
    goto L_8C23B304;
    L_8C23B2DE:;
    FUN_8c279f68((((int)stk + 0) + 0x18), (v0_4 + 0x10), (v0_4 + 0x24), 0x0);
    FUN_8c27b7f6((*(int *)((v0_4 + 0x30))), (((int)stk + 0) + 0x18));
    goto L_8C23B2FA;
    L_8C23B230:;
    if (((*(int *)((v0_3 + 0x20))) != 1)) goto L_8C23B240;
    v0_7 = ((*(int *)((v0_3 + 0x30))));
    goto L_8C23B266;
    L_8C23B240:;
    FUN_8c279f68((((int)stk + 0) + 0x18), (v0_3 + 0x10), (v0_3 + 0x24), 0x0);
    FUN_8c27b7f6((*(int *)((v0_3 + 0x30))), (((int)stk + 0) + 0x18));
    goto L_8C23B25C;
}

int FUN_8c273444(int a4, int a5, int a6)
{
    int stk[1];
    register int t35;
    register int t95;
    register int t34;
    register int t33;
    register float u15;
    register int t1;
    register int t2;
    register int t4;
    register int t6;
    register int t8;
    register int t10;
    register int t12;
    register int t14;
    register int t22;
    register int t28;
    register int t99;
    register int t120;
    register int t122;

    *(unsigned int *)0x8C2AF1B8 = 0xFFFFFFFE;
    t1 = *(int *)(((*(int *)0x8C3304CC) + 0x8));
    (((struct o4_uint *)0x8C32FCB8)->v) = t1;
    (((struct oC_uint *)0x8C32FCB8)->v) = (t1 & 0xFC000000);
    t2 = (((struct o4_int *)0x8C32FCB8)->v);
    (((struct o8_uint *)0x8C32FCB8)->v) = (((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF000038 = (((unsigned int)((unsigned int)t2 >> 16) >> 8) & 0x1C);
    *(volatile unsigned int *)0xFF00003C = ((((struct o8_int *)0x8C32FCB8)->v));
    t4 = (((struct o4_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = ((((t4 & 0x3FFFFFF) | 0xE0000000) + 0x14) - 4);
    *(unsigned int *)((((((t4 & 0x3FFFFFF) | 0xE0000000) + 0x14) - 4) + 0x0)) = ((((struct o0_int *)0x8C32FC78)->v));
    t6 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t6 - 4);
    *(unsigned int *)(((t6 - 4) + 0x0)) = ((((struct o30_int *)0x8C32FC78)->v));
    t8 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t8 - 4);
    *(unsigned int *)(((t8 - 4) + 0x0)) = ((((struct o34_int *)0x8C32FC78)->v));
    t10 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t10 - 4);
    *(unsigned int *)(((t10 - 4) + 0x0)) = ((((struct o3C_int *)0x8C32FC78)->v));
    t12 = (((struct o0_int *)0x8C32FCB8)->v);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t12 - 4);
    *(unsigned int *)(((t12 - 4) + 0x0)) = ((((struct o38_int *)0x8C32FC78)->v));
    t14 = (((struct o0_int *)0x8C32FCB8)->v);
    _builtin_prefetch((void *)t14);
    (((struct o0_uint *)0x8C32FCB8)->v) = (t14 + 0x20);
    u15 = (((struct o4_float *)0x8C32FC78)->v);
    *(unsigned short *)(((int)stk + 0)) = (int)((float)(short)a4 * u15);
    t22 = a5;
    t28 = (int)((float)(short)((unsigned int)a4 >> 16) * u15);
    if ((int)a5 < 0) {
        FUN_8c27319c((int)((float)(short)((unsigned int)a4 >> 16) * u15), (*(short *)(((int)stk + 0))), 0x2D);
        t22 = (-a5);
        t28 = (int)(((float)(short)(int)((float)(short)((unsigned int)a4 >> 16) * u15)) + ((((struct o4_float *)0x8C32FC78)->v)));
    }
    if ((int)a6 <= 0) {
    } else {
        t33 = t28;
        t34 = a6;
        t35 = t22;
        for (;;) {
            if (t34 != 1) {
                if (t34 != 2) {
                    if (t34 != 3) {
                        if (t34 != 4) {
                            if (t34 != 5) {
                                if (t34 != 6) {
                                    if (t34 != 7) {
                                        if (t34 != 8) {
                                            if (t34 != 9) {
                                                t95 = (int)((int)t35 / (int)0x3B9ACA00);
                                                t35 = (t35 - (t95 * 0x3B9ACA00));
                                            } else {
                                                t95 = (int)((int)t35 / (int)0x5F5E100);
                                                t35 = (t35 - (t95 * 0x5F5E100));
                                            }
                                        } else {
                                            t95 = (int)((int)t35 / (int)0x989680);
                                            t35 = (t35 - (t95 * 0x989680));
                                        }
                                    } else {
                                        t95 = (int)((int)t35 / (int)0xF4240);
                                        t35 = (t35 - (t95 * 0xF4240));
                                    }
                                } else {
                                    t95 = (int)((int)t35 / (int)0x186A0);
                                    t35 = (t35 - (t95 * 0x186A0));
                                }
                            } else {
                                t95 = (int)((int)t35 / (int)0x2710);
                                t35 = (t35 - (t95 * 0x2710));
                            }
                        } else {
                            t95 = (int)((int)t35 / (int)0x3E8);
                            t35 = (t35 - (t95 * 0x3E8));
                        }
                    } else {
                        t95 = (int)((int)t35 / (int)0x64);
                        t35 = (t35 - (t95 * 0x64));
                    }
                } else {
                    t95 = (int)((int)t35 / (int)0xA);
                    t35 = (t35 - (((t95 << 2) + t95) << 1));
                }
            } else {
                t95 = ((int)((int)t35 % (int)0xA));
            }
            t99 = t95;
            if ((int)t95 > (int)0x9) {
                t99 = 0x0;
            }
            FUN_8c27319c(t33, (*(short *)(((int)stk + 0))), (t99 + 0x30));
            t33 = (short)t33;
            t34 = (t34 - 1);
            t33 = (int)((float)t33 + ((((struct o4_float *)0x8C32FC78)->v)));
            if ((int)t34 > 0) continue;
            break;
        }
    }
    t120 = (((struct o0_int *)0x8C32FCB8)->v);
    t122 = (((struct oC_int *)0x8C32FCB8)->v);
    *(unsigned int *)(((*(int *)0x8C3304CC) + 0x8)) = ((t120 & 0x3FFFFFF) | t122);
    return ((t120 & 0x3FFFFFF) | t122);
}


float FUN_8c24c9f8(int a4, int a5, int a6, float f4)
{
    register float u2;
    register float u3;
    register int t0;
    register int t1;
    register float u1;
    register float u4;
    register float u0;
    register float u5;

    t0 = *(int *)((a4 + 0x0));
    u0 = (float)(unsigned char)((unsigned int)((unsigned int)t0 >> 16) >> 8);
    if ((int)(unsigned char)((unsigned int)((unsigned int)t0 >> 16) >> 8) < 0) {
        u0 = ((float)(unsigned char)((unsigned int)((unsigned int)t0 >> 16) >> 8) + 4.2949673e+09f);
    }
    t1 = *(int *)((a5 + 0x0));
    u1 = (float)(unsigned char)((unsigned int)((unsigned int)t1 >> 16) >> 8);
    if ((int)(unsigned char)((unsigned int)((unsigned int)t1 >> 16) >> 8) < 0) {
        u1 = ((float)(unsigned char)((unsigned int)((unsigned int)t1 >> 16) >> 8) + 4.2949673e+09f);
    }
    u2 = (u1 * f4);
    u2 = u2 + ((1.0f - f4)) * u0;
    u0 = u2;
    if (u2 > 2.14748365e+09f) {
        u0 = (u2 + -4.2949673e+09f);
    }
    u1 = (float)(unsigned char)((unsigned int)t0 >> 16);
    if ((int)(unsigned char)((unsigned int)t0 >> 16) < 0) {
        u1 = ((float)(unsigned char)((unsigned int)t0 >> 16) + 4.2949673e+09f);
    }
    u2 = (float)(unsigned char)((unsigned int)t1 >> 16);
    if ((int)(unsigned char)((unsigned int)t1 >> 16) < 0) {
        u2 = ((float)(unsigned char)((unsigned int)t1 >> 16) + 4.2949673e+09f);
    }
    u3 = (u2 * f4);
    u3 = u3 + ((1.0f - f4)) * u1;
    u1 = u3;
    if (u3 > 2.14748365e+09f) {
        u1 = (u3 + -4.2949673e+09f);
    }
    u2 = (float)(unsigned char)((unsigned int)t0 >> 8);
    if ((int)(unsigned char)((unsigned int)t0 >> 8) < 0) {
        u2 = ((float)(unsigned char)((unsigned int)t0 >> 8) + ((((struct o0_float *)0x8C24CD38)->v)));
    }
    u3 = (float)(unsigned char)((unsigned int)t1 >> 8);
    if ((int)(unsigned char)((unsigned int)t1 >> 8) < 0) {
        u3 = ((float)(unsigned char)((unsigned int)t1 >> 8) + ((((struct o0_float *)0x8C24CD38)->v)));
    }
    u4 = (u3 * f4);
    u4 = u4 + ((1.0f - f4)) * u2;
    u2 = u4;
    if (u4 > 2.14748365e+09f) {
        u2 = (u4 + ((((struct o4_float *)0x8C24CD38)->v)));
    }
    u3 = (float)(unsigned char)t0;
    if ((int)(unsigned char)t0 < 0) {
        u3 = ((float)(unsigned char)t0 + 4.2949673e+09f);
    }
    u4 = (float)(unsigned char)t1;
    if ((int)(unsigned char)t1 < 0) {
        u4 = ((float)(unsigned char)t1 + 4.2949673e+09f);
    }
    u5 = (u4 * f4);
    u5 = u5 + ((1.0f - f4)) * u3;
    u3 = u5;
    if (u5 > 2.14748365e+09f) {
        u3 = (u5 + ((((struct o4_float *)0x8C24CD38)->v)));
    }
    *(unsigned int *)((a6 + 0x0)) = ((((((unsigned char)(int)u0 << 16) << 8) | ((unsigned char)(int)u1 << 16)) | ((unsigned char)(int)u2 << 8)) | (unsigned char)(int)u3);
    return (1.0f - f4);
}


int FUN_8c22ab5e(int a4, int a5, int a6)
{
    register int t1;
    int t0;
    register int t22;
    register int t13;
    register int t26;

    if ((unsigned int)a5 < (unsigned int)0x1) {
        *(unsigned int *)((a6 + 0x0)) = 0x0;
        return 0x2;
    } else {
        t22 = 0x0;
        if ((unsigned int)0x0 >= (unsigned int)a5) {
        } else {
            t0 = 0x0;
            t1 = 0x0;
            for (;;) {
                if ((*(int *)((a4 + (t1 << 2)))) == 0) {
                    break;
                }
                t0 = a4;
                t0 = (kmuiChkParamType(t0, t1, a6));
                if (t0 != 0) {
                    return t0;
                }
                t0 = a4;
                t0 = (kmuiChkListType(t0, t1, a6));
                if (t0 == 0) {
                    t0 = a4;
                    t0 = (kmuiChkMipmapDAdjust(t0, t1, a6));
                    if (t0 == 0) {
                        if ((*(int *)0x8C2AAD98) == 1) {
                            t0 = a4;
                            t0 = (kmuiChkFogMode(t0, t1, a6));
                            if (t0 == 0) {
                                t0 = a4;
                                t0 = (kmuiChkFilterMode(t0, t1, a6));
                                if (t0 == 0) {
                                    t0 = a4;
                                    t0 = (kmuiChkTextureShadingMode(t0, t1, a6));
                                    if (t0 == 0) {
                                        t0 = a4;
                                        t0 = (kmuiChkColorType(t0, t1, a6));
                                        if (t0 == 0) {
                                            t0 = a4;
                                            t0 = (kmuiChkShadingMode(t0, t1, a6));
                                            if (t0 == 0) {
                                            } else {
                                                return t0;
                                            }
                                        } else {
                                            return t0;
                                        }
                                    } else {
                                        return t0;
                                    }
                                } else {
                                    return t0;
                                }
                            } else {
                                return t0;
                            }
                        }
                        t13 = *(int *)0x8C2AAD98;
                        t0 = t13;
                        if ((t13 != 2) && (t0 != 3)) {
                            t0 = a4;
                            t0 = (kmuiChkBlendingModeSetting(t0, t1, a6));
                            if (t0 == 0) {
                                t0 = a4;
                                t0 = (kmuiChkModifierSetting(t0, t1, a6));
                                if (t0 != 0) {
                                    return t0;
                                }
                                t1 = (t1 + 0x1);
                                if ((unsigned int)t1 >= (unsigned int)a5) {
                                    return t0;
                                }
                                continue;
                            }
                            return t0;
                        }
                        t0 = a4;
                        t0 = (kmuiChkUserClipMode(t0, t1, a6));
                        if (t0 == 0) {
                            t0 = a4;
                            t0 = (kmuiChkTrilineaSetting(t0, t1, a6));
                            if (t0 == 0) {
                                t0 = a4;
                                t0 = (kmuiChkSpriteSetting(t0, t1, a6));
                                if (t0 == 0) {
                                    t0 = a4;
                                    t0 = (kmuiChkBlendingModeSetting(t0, t1, a6));
                                    if (t0 == 0) {
                                        t0 = a4;
                                        t0 = (kmuiChkModifierSetting(t0, t1, a6));
                                        if (t0 != 0) {
                                            return t0;
                                        }
                                        t1 = (t1 + 0x1);
                                        if ((unsigned int)t1 >= (unsigned int)a5) {
                                            return t0;
                                        }
                                        continue;
                                    }
                                    return t0;
                                }
                                return t0;
                            }
                            return t0;
                        }
                        return t0;
                    }
                    return t0;
                }
                return t0;
            }
            *(unsigned int *)((a6 + 0x0)) = t1;
            t22 = 0x1;
        }
        return t22;
    }
    return t26;
}

float FUN_8c23a808(int a4, int a5, int a6, int a7)
{
    int stk[3];
    register float u10;
    register float u14;
    register float u17;
    register int t0;
    register int t15;
    register int t16;
    register int t23;
    register int t24;
    register int t30;
    register int t31;
    register int t7;
    register int t1;
    register int t2;
    register int t20;
    register int t27;
    register int t34;
    register float u39;
    register float u42;
    register float u45;
    register float u5;
    register int t22;
    register int t29;
    register int t36;

    { struct mv2 { int w[2]; }; *(struct mv2 *)((((int)stk + 0) + 0x4)) = *(struct mv2 *)(0x8C2A6660); }
    t0 = (int)((unsigned int)(a5 + 0x1) % (unsigned int)a6);
    t1 = *(int *)(((((a5 << 2) << 2) + a4) + 0x0));
    t2 = *(int *)(((((t0 << 2) << 2) + a4) + 0x0));
    u5 = (float)(t2 - t1);
    if (0.0f > (float)(t2 - t1)) {
        u5 = ((float)(t2 - t1) + 4.2949673e+09f);
    }
    (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = u5;
    t7 = *(int *)(((((a5 << 2) << 2) + a4) + 0x0));
    u10 = (float)t7;
    if ((int)t7 < 0) {
        u10 = ((float)t7 + 4.2949673e+09f);
    }
    u14 = *(float *)0x8C330644;
    t15 = *(int *)(((((t0 << 2) << 2) + a4) + 0x4));
    t16 = *(int *)(((((a5 << 2) << 2) + a4) + 0x4));
    u17 = *(float *)(((((int)stk + 0) + 0x4) + (((((int)((*(int *)(((((t0 << 2) << 2) + a4) + 0x0))) - t7) > 0)) ? 1 : 0) << 2)));
    t20 = ((t15 - t16) - 0x10000);
    if ((int)(t15 - t16) > (int)0x8000) {
    } else {
        t20 = (t15 - t16);
        if ((int)(t15 - t16) < (int)0xFFFF8000) {
            t20 = ((t15 - t16) + 0x10000);
        }
    }
    t22 = *(int *)((((((a5 << 2) << 2) + a4) + 0x4) + 0x0));
    t23 = *(int *)((((((a5 << 2) << 2) + a4) + 0x4) + 0x4));
    t24 = *(int *)(((((t0 << 2) << 2) + a4) + 0x8));
    t27 = ((t24 - t23) - 0x10000);
    if ((int)(t24 - t23) > (int)0x8000) {
    } else {
        t27 = (t24 - t23);
        if ((int)(t24 - t23) < (int)0xFFFF8000) {
            t27 = ((t24 - t23) + 0x10000);
        }
    }
    *(unsigned int *)(((int)stk + 0)) = ((((a5 << 2) << 2) + a4) + 0x4);
    t29 = *(int *)((((((a5 << 2) << 2) + a4) + 0x4) + 0x4));
    t30 = *(int *)(((((t0 << 2) << 2) + a4) + 0xC));
    t31 = *(int *)((((((a5 << 2) << 2) + a4) + 0x4) + 0x8));
    t34 = ((t30 - t31) - 0x10000);
    if ((int)(t30 - t31) > (int)0x8000) {
    } else {
        t34 = (t30 - t31);
        if ((int)(t30 - t31) < (int)0xFFFF8000) {
            t34 = ((t30 - t31) + 0x10000);
        }
    }
    *(unsigned int *)(((int)stk + 0)) = ((((a5 << 2) << 2) + a4) + 0x4);
    t36 = *(int *)((((((a5 << 2) << 2) + a4) + 0x4) + 0x8));
    u39 = ((float)(t20 + t22) * ((u14 - u10) / u17));
    u39 = u39 + ((1.0f - ((u14 - u10) / u17))) * (float)(*(int *)((((((a5 << 2) << 2) + a4) + 0x4) + 0x0)));
    *(unsigned int *)((a7 + 0x0)) = (int)u39;
    u42 = ((float)(t27 + t29) * ((u14 - u10) / u17));
    u42 = u42 + ((1.0f - ((u14 - u10) / u17))) * (float)(*(int *)(((((a5 << 2) << 2) + a4) + 0x8)));
    *(unsigned int *)((a7 + 0x4)) = (int)u42;
    u45 = ((float)(t34 + t36) * ((u14 - u10) / u17));
    u45 = u45 + ((1.0f - ((u14 - u10) / u17))) * (float)(*(int *)(((((a5 << 2) << 2) + a4) + 0xC)));
    *(unsigned int *)((a7 + 0x8)) = (int)u45;
    return (1.0f - ((u14 - u10) / u17));
}


