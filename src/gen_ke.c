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


int FUN_8c07bc60(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
    int t2;
    register int t4;
    register int t3;

    t2 = (((struct oA8_int *)(a4))->v);
    t3 = (t2 & 0x20);
    if ((t2 & 0x20) != 0) {
    } else {
        t2 = (((struct o260_int *)(a4))->v);
        if (t2 != 0) {
            if (((((struct oA8_int *)(t2))->v)) != 0) {
                FUN_8c0b408c(t2);
                (((struct o260_uint *)(a4))->v) = 0x0;
            } else {
                FUN_8c02d310(t2, (a4 + 0x6C));
            }
        }
        (((struct oA0_float *)(a4))->v) = (FUN_8c274194((a4 + 0x6C), (((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) + 0xB8)));
        t2 = (((struct oA8_int *)(a4))->v);
        if ((t2 & 0x10000) != 0) {
            (((struct oA8_uint *)(a4))->v) = (t2 & 0xFFFEFFFF);
            if ((((((struct oA8_int *)(a4))->v)) & 0x80000000) == 0) {
                (((struct oCC_uint *)(a4))->v) = 0x9;
                if (((((struct o84_float *)(a4))->v)) != 0.0f) {
                    (((struct o204_uint *)(a4))->v) = 0x2;
                } else {
                    (((struct o204_uint *)(a4))->v) = 0x3;
                }
            }
        }
        if (((((struct o204_int *)(a4))->v)) != 20) {
            FUN_8c0748f4(a4);
        }
        t2 = ((int (*)(int, int, int, int))((*(int *)(((((((struct oCC_int *)(a4))->v)) << 2) + 0x8C1B9624)))))(a4, a5, a6, a7);
        FUN_8c076730(a4);
        t2 = (((struct o204_int *)(a4))->v);
        if ((t2 != 6) && (t2 != 20)) {
            FUN_8c07689c(a4);
        }
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x6C));
        FUN_8c1045cc(((((struct o7C_int *)(a4))->v)));
        if (((((struct o204_int *)(a4))->v)) == 6) {
            FUN_8c1045a0((-((((struct o78_int *)(a4))->v))));
            FUN_8c1045f8((-((((struct o80_int *)(a4))->v))));
        }
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        FUN_8c074bc4(a4);
        if ((((((struct o204_int *)(a4))->v)) != 20) && (t0 = (((struct oA8_int *)(a4))->v), (t0 & 0x100) == 0)) {
            if (((((struct o270_int *)(a4))->v)) != 0) {
                FUN_8c0b9804(((((struct o1B4_int *)(a4))->v)), ((((struct o1D8_int *)(a4))->v)), 0x8C1B9620, 0.0f);
                t0 = (((struct o270_int *)(a4))->v);
                t2 = *(int *)(((*(int *)0x8C1B9620) + 0x8));
                t4 = *(int *)((t2 + 0x4));
                (((struct o6C_uint *)(t0))->v) = (*(int *)((t2 + 0x0)));
                *(unsigned int *)(((t0 + 0x6C) + 0x4)) = t4;
                *(unsigned int *)(((t0 + 0x6C) + 0x8)) = (*(int *)((t2 + 0x8)));
                t0 = (((struct o274_int *)(a4))->v);
                t2 = *(int *)(((*(int *)0x8C1B9620) + 0x14));
                t4 = *(int *)((t2 + 0x4));
                (((struct o6C_uint *)(t0))->v) = (*(int *)((t2 + 0x0)));
                *(unsigned int *)(((t0 + 0x6C) + 0x4)) = t4;
                *(unsigned int *)(((t0 + 0x6C) + 0x8)) = (*(int *)((t2 + 0x8)));
            }
            t0 = (((struct o108_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
            if ((t0 != 0) && (t1 = (((struct o14C_int *)(t0))->v), t1 == 0)) {
                FUN_8c0c54f0(t0);
                FUN_8c0c5844(((((struct o108_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)), 0x0);
            }
            t0 = (((struct oC0_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v);
            if (t0 == 23) {
                FUN_8c070190((a4 + 0x6C), t0);
            }
            if ((((((struct oA8_int *)(a4))->v)) & 0x1) == 0) {
                FUN_8c0c5808((a4 + 0x6C));
            }
        }
        return (FUN_8c27a8a0());
    }
    return t3;
}

int FUN_8c0e08bc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = (t0 & 0x20);
    if ((t0 & 0x20) != 0) {
    } else {
        t0 = FUN_8c06df7c(0x8C1D0DB0, 100.0f, ((((struct o0_float *)0x8C1D0DC0)->v)), ((((struct o4_float *)0x8C1D0DC0)->v)));
        if (t0 == 0) {
            t1 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x10000);
            return 0xD0;
        } else {
            t3 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t3))->v) = (((((struct oD0_int *)(t3))->v)) & 0xFFFEFFFF);
            t3 = (((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v);
            t1 = (t3 & 0x100);
            if ((t3 & 0x100) != 0) {
            } else {
                if (t0 == 1) {
                    njSetTexture(((((struct oE4_int *)(a4))->v)));
                    FUN_8c0bafc8(((((struct oEC_int *)(a4))->v)), ((((struct o114_int *)(a4))->v)), 0x0, 0x0);
                } else {
                    if (t0 == 2) {
                        njSetTexture(((((struct oE8_int *)(a4))->v)));
                        FUN_8c0bafc8(((((struct oF4_int *)(a4))->v)), ((((struct o114_int *)(a4))->v)), 0x0, 0x0);
                    } else {
                        njSetTexture(((((struct oE8_int *)(a4))->v)));
                        FUN_8c0bafc8(((((struct oF4_int *)(a4))->v)), ((((struct o114_int *)(a4))->v)), 0x0, 0x1);
                    }
                }
                t0 = FUN_8c06e274(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v)), (a4 + 0x12C));
                if (t0 != 0) {
                    njSetTexture(((((struct o10C_int *)(((((struct o6C_int *)(a4))->v))))->v)));
                    FUN_8c0b93c4(((((struct oBC_int *)(((((struct o108_int *)(((((struct o6C_int *)(a4))->v))))->v))))->v)), ((((struct o114_int *)(a4))->v)), 0x2, 0.0f);
                }
                FUN_8c27a8a0();
                if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x80000) != 0) {
                    FUN_8c27a9f8();
                    njTranslateEx((a4 + 0xCC));
                    FUN_8c1045cc(((((struct oB8_int *)(a4))->v)));
                    FUN_8c1045a0((-((((struct oB4_int *)(a4))->v))));
                    FUN_8c1045f8((-((((struct oBC_int *)(a4))->v))));
                    njSetTexture(((((struct o104_int *)(a4))->v)));
                    FUN_8c0b93c4(((((struct o100_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), 0x1, ((((struct o130_float *)(a4))->v)));
                    FUN_8c27a8a0();
                }
                if (((((struct o11C_int *)(a4))->v)) != 0) {
                    FUN_8c27a9f8();
                    njTranslateEx((*(int *)(((*(int *)0x8C1D0E5C) + 0x8))));
                    FUN_8c0b93c4((*(int *)0x8C1B7DBC), ((((struct o11C_int *)(a4))->v)), 0x1, ((((struct o134_float *)(a4))->v)));
                    FUN_8c27a8a0();
                }
                return (FUN_8c27a9f8());
            }
        }
    }
    return t1;
}


int FUN_8c01bd70(int a4, int a5)
{

    register int v0_0;
    register int v0_2;
    register int v0_3;
    register int v0_1;
    register float w0_1;
    register float w0_0;
    register float w0_2;
    v0_2 = a4;
    v0_1 = a5;
    v0_0 = (v0_2);
    if ((!(((((struct oBC_float *)(v0_2))->v)) > (((((struct o104_float *)(v0_2))->v)) + 5.0f)))) goto L_8C01BDA8;
    v0_2 = (((struct o40C_int *)(v0_0))->v);
    v0_3 = (v0_2);
    if ((v0_2 == 0)) goto L_8C01BDA8;
    if (((unsigned short)(*(short *)((v0_3 + 0x0))) != 17)) goto L_8C01BDA8;
    (((struct o884_uint *)(v0_0))->v) = 0x7;
    L_8C01BDA8:;
    if ((((((struct o1F4_int *)(v0_0))->v)) != 4)) goto L_8C01BDCC;
    if (((int)((((struct oF0_int *)(v0_0))->v)) <= 0)) goto L_8C01BDBC;
    v0_2 = (0x8);
    L_8C01BE6A:;
    FUN_8c05d2ec(v0_0);
    if ((((((struct o224_int *)(v0_0))->v)) == 0)) goto L_8C01BEAC;
    v0_1 = (int_list_contains(((((struct o178_int *)(v0_0))->v)), 0x8C10EBDC)) == 0;
    if (v0_1) goto L_8C01BEAC;
    w0_0 = (((struct oE4_float *)(v0_0))->v);
    w0_1 = (w0_0);
    if ((!(0.0f > w0_0))) goto L_8C01BE98;
    w0_1 = ((-w0_1));
    L_8C01BE98:;
    (((struct oDC_float *)(v0_0))->v) = w0_1;
    v0_3 = ((player_ground_start(v0_0, 0x8)));
    L_8C01BEC6:;
    return v0_3;
    L_8C01BEAC:;
    v0_3 = (((struct o124_int *)(v0_0))->v);
    v0_1 = (v0_3);
    if ((v0_3 == 0)) goto L_8C01BEBE;
    v0_3 = ((player_ground_start(v0_0, v0_1)));
    goto L_8C01BEC6;
    L_8C01BEBE:;
    v0_3 = ((player_ground_start(v0_0, v0_2)));
    goto L_8C01BEC6;
    L_8C01BDBC:;
    FUN_8c03d5a4(v0_0);
    v0_3 = ((FUN_8c05d344(v0_0)));
    goto L_8C01BEC6;
    L_8C01BDCC:;
    if (((int)v0_1 > (int)0xE)) goto L_8C01BE66;
    v0_3 = (0x8);
    if (((int)v0_1 < (int)0x8)) goto L_8C01BE66;
    switch ((((v0_1 - v0_3) << 2))) { case 0: goto L_8C01BE0E; case 4: goto L_8C01BE08; case 8: goto L_8C01BE00; case 12: goto L_8C01BE04; case 16: goto L_8C01BE48; case 20: goto L_8C01BE52; case 24: goto L_8C01BE5C; }
    L_8C01BE5C:;
    v0_3 = ((player_crash_slip_start(v0_0)));
    goto L_8C01BEC6;
    L_8C01BE52:;
    v0_3 = ((player_crash_fall_backward_start(v0_0)));
    goto L_8C01BEC6;
    L_8C01BE48:;
    v0_3 = ((player_crash_slip_start(v0_0)));
    goto L_8C01BEC6;
    L_8C01BE0E:;
    w0_0 = (((struct o100_float *)(v0_0))->v);
    w0_1 = (((struct oBC_float *)(v0_0))->v);
    w0_2 = ((w0_0 - w0_1));
    if ((!(5.0f > (w0_0 - w0_1)))) goto L_8C01BE2C;
    v0_2 = (0x1);
    goto L_8C01BE6A;
    L_8C01BE2C:;
    if ((!(20.0f > w0_2))) goto L_8C01BE38;
    v0_2 = (0x4);
    goto L_8C01BE6A;
    L_8C01BE38:;
    if ((!(40.0f > w0_2))) goto L_8C01BE44;
    v0_2 = (0x3);
    goto L_8C01BE6A;
    L_8C01BE44:;
    v0_2 = (0x2);
    goto L_8C01BE6A;
    L_8C01BE08:;
    FUN_8c05b4f4(v0_0);
    goto L_8C01BE0E;
    L_8C01BE04:;
    v0_2 = (0x6);
    goto L_8C01BE6A;
    L_8C01BE00:;
    v0_2 = (0x5);
    goto L_8C01BE6A;
    L_8C01BE66:;
    goto L_8C01BE66;
}


int FUN_8c0974a8(int a4)
{
    int stk[7];
    register int t3;
    register int t4;
    register int t26;
    register int t41;
    register int t10;
    register int t11;
    register int t18;
    register int t6;
    register int t28;
    register float u32;
    register float u35;

    (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v) = ((((struct oC_float *)(((((struct oCC_int *)(a4))->v))))->v));
    t3 = (((struct oCC_int *)(a4))->v);
    t4 = (((struct o6C_int *)(a4))->v);
    t6 = *(int *)((t3 + 0x4));
    (((struct o6C_uint *)(t4))->v) = (*(int *)((t3 + 0x0)));
    *(unsigned int *)(((t4 + 0x6C) + 0x4)) = t6;
    *(unsigned int *)(((t4 + 0x6C) + 0x8)) = (*(int *)((t3 + 0x8)));
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x0;
    FUN_8c098814(a4);
    t10 = *(short *)((((((struct oCC_int *)(a4))->v)) + 0x14));
    if (((unsigned short)t10 & 0x2) != 0) {
        t11 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t11))->v) = (((((struct oD0_int *)(t11))->v)) | 0x800000);
    }
    if (((unsigned short)t10 & 0x4) != 0) {
        t18 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t18))->v) = (((((struct oD0_int *)(t18))->v)) | 0x400000);
    }
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x101;
    t26 = (((struct oCC_int *)(a4))->v);
    t28 = *(int *)(((t26 + 0x18) + 0x4));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)(((t26 + 0x18) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t28;
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((t26 + 0x18) + 0x8)));
    u32 = (((struct o10_float *)(((int)stk + 0)))->v);
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct oC_float *)(((int)stk + 0)))->v)) - ((((struct o6C_float *)(((((struct o6C_int *)(a4))->v))))->v)));
    u35 = (((struct o14_float *)(((int)stk + 0)))->v);
    (((struct o4_float *)(((int)stk + 0)))->v) = (u32 - ((((struct o70_float *)(((((struct o6C_int *)(a4))->v))))->v)));
    (((struct o8_float *)(((int)stk + 0)))->v) = (u35 - ((((struct o74_float *)(((((struct o6C_int *)(a4))->v))))->v)));
    EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), 0x8000);
    t41 = (((struct o6C_int *)(a4))->v);
    if ((int)((((struct o78_int *)(t41))->v)) < 0) {
        (((struct o78_uint *)(t41))->v) = 0x8000;
    } else {
        (((struct o78_uint *)(t41))->v) = 0x0;
    }
    (((struct o70_ushort *)(a4))->v) = 0x1;
    return 0x70;
}

int FUN_8c09be80(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t0;
    register int t3;

    if (((((struct o118_int *)(a4))->v)) == 0) {
        if ((unsigned short)((((struct o84_short *)(a4))->v)) == 0) {
            (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7794)->v));
        } else {
            (((struct oEC_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7794)->v));
            t0 = (((struct oC4_int *)(a4))->v);
            t1 = (((struct oBC_int *)(a4))->v);
            if (t0 != t1) {
                t2 = EnemyLibSubAngle(t1, t0);
                if ((int)t2 < 0) {
                    (((struct oF4_uint *)(a4))->v) = ((((struct o2C_int *)0x8C1B7794)->v));
                    if ((int)0xFFFFE000 >= (int)t2) {
                        (((struct o108_float *)(a4))->v) = 1.0f;
                    } else {
                        (((struct o108_float *)(a4))->v) = ((float)t2 / -8192.0f);
                    }
                } else {
                    (((struct oF4_uint *)(a4))->v) = ((((struct o28_int *)0x8C1B7794)->v));
                    if ((int)t2 >= (int)0x2000) {
                        (((struct o108_float *)(a4))->v) = 1.0f;
                    } else {
                        (((struct o108_float *)(a4))->v) = ((float)t2 / 8192.0f);
                    }
                }
            }
        }
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oFC_uint *)(a4))->v) = (*(int *)0x8C1B7DB0);
        (((struct o10C_float *)(a4))->v) = 0.0f;
        (((struct o118_uint *)(a4))->v) = (((((struct o118_int *)(a4))->v)) + 0x1);
        return 0x118;
    } else {
        t1 = FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f);
        if (t1 != 0) {
            (((struct o11C_uint *)(a4))->v) = 0x0;
        }
        t1 = (((struct oFC_int *)(a4))->v);
        t2 = 0xFC;
        if (t1 != 0) {
            t3 = FUN_8c0be7d8(t1, (a4 + 0x10C), 0x1, 1.0f);
            t1 = t3;
            if (t3 != 0) {
                (((struct oFC_uint *)(a4))->v) = 0x0;
                t1 = 0xFC;
            }
            t2 = t1;
        }
        return t2;
    }
    return t0;
}
