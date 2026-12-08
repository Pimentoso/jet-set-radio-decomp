/* Straight-line functions with calls and guards (batch gen_ld): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o104_int { char p[0x104]; int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_float { char p[0x140]; float v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_float { char p[0x144]; float v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o154_int { char p[0x154]; int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_float { char p[0x15C]; float v; };
struct o15C_int { char p[0x15C]; int v; };
struct o160_float { char p[0x160]; float v; };
struct o164_float { char p[0x164]; float v; };
struct o168_float { char p[0x168]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_int { char p[0x174]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_int { char p[0x178]; int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o17C_uint { char p[0x17C]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o18C_int { char p[0x18C]; int v; };
struct o190_int { char p[0x190]; int v; };
struct o194_int { char p[0x194]; int v; };
struct o198_int { char p[0x198]; int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A4_int { char p[0x1A4]; int v; };
struct o1A8_int { char p[0x1A8]; int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1BC_int { char p[0x1BC]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C0_int { char p[0x1C0]; int v; };
struct o1C4_uint { char p[0x1C4]; unsigned int v; };
struct o1C8_uint { char p[0x1C8]; unsigned int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1D8_float { char p[0x1D8]; float v; };
struct o1D8_uint { char p[0x1D8]; unsigned int v; };
struct o1DC_float { char p[0x1DC]; float v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o210_int { char p[0x210]; int v; };
struct o210_uint { char p[0x210]; unsigned int v; };
struct o214_uint { char p[0x214]; unsigned int v; };
struct o21C_uint { char p[0x21C]; unsigned int v; };
struct o220_uint { char p[0x220]; unsigned int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o234_int { char p[0x234]; int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o250_uint { char p[0x250]; unsigned int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o25C_uint { char p[0x25C]; unsigned int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o268_uint { char p[0x268]; unsigned int v; };
struct o26C_uint { char p[0x26C]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o287_uchar { char p[0x287]; unsigned char v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_short { char p[0x3C]; short v; };
struct o3C_ushort { char p[0x3C]; unsigned short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4D8_uint { char p[0x4D8]; unsigned int v; };
struct o4DC_uint { char p[0x4DC]; unsigned int v; };
struct o4E0_uint { char p[0x4E0]; unsigned int v; };
struct o4E4_uint { char p[0x4E4]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_short { char p[0x74]; short v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o884_uint { char p[0x884]; unsigned int v; };
struct o8A0_int { char p[0x8A0]; int v; };
struct o8A0_uint { char p[0x8A0]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC8_int { char p[0xC8]; int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_short { char p[0xDC]; short v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_float { char p[0xF8]; float v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibSubAngle(int, int);
int FUN_8c01a89c(int);
int player_jump_start(int, int);
int pad_pressed(int, int);
float pad_analog_amount(int);
int FUN_8c052a68(int);
int FUN_8c052dbc(int);
int FUN_8c052ea4(int, int);
int int_list_contains(int, int);
int player_ground_control(int, int);
int FUN_8c06def0(int, float, float);
int FUN_8c06ed24(int, int, int);
int FUN_8c08eb38(int);
int FUN_8c09643c(int, int, int);
int FUN_8c098d44(int, float, float, float, float, float, float, float, float);
int FUN_8c0a1234(int);
int FUN_8c0a3a08(int);
int FUN_8c0a3a78(int);
int FUN_8c0a3fe0(int);
int FUN_8c0acd50(int);
int FUN_8c0b304c(int, int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0be07c(int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0da574(int, int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c104fd4(int, int, int);
int FUN_8c22f0aa(int);
int FUN_8c22f0c8(int, int, int);
int FUN_8c22f110(int, int, int, int);
int FUN_8c2386ac(int);
int FUN_8c260208(int, int, int, int, float, float, float);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c279f68(int, int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b774(int);
extern void _builtin_prefetch(void *);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int kmiBGPlaneSetPCW(int, int, int);
int njCalcVector(int, int, int);
int njControl3D(int);
int njGetkmPointer(void);
int njSetTexture(int);
int njSetkmPointer(void);
int njTranslateEx(int);
int FUN_8c2467f4(int a4, int a5, int a6, int a7);
int FUN_8c230aa0(int a4);
void FUN_8c2388b6(int a4, int a5, int a6, float f4);
int FUN_8c06d170(int a4);
int FUN_8c0a2944(int a4);
int FUN_8c06efa4(int a4, float f4, float f5, float f6, float f7, float f8);
int FUN_8c07de34(int a4, int a5, int a6, int a7);
int FUN_8c0a2770(int a4, int a5, int a6, int a7);
int FUN_8c0ad080(int a4);
int FUN_8c0ac250(int a4);
int FUN_8c0af70c(int a4);
int FUN_8c07fbdc(int a4);
int FUN_8c098214(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);


int FUN_8c06d170(int a4)
{
    int stk[1];
    register int t18;
    register int t32;
    register float t8;
    register int t11;
    register int t29;
    register int t31;
    register int t41;
    register float t43;
    register int t46;
    register int t75;
    register int t76;
    register int t80;
    register int t94;
    register int t33;
    register int t34;
    register float u36;
    float u35;
    register int t106;
    int t44;
    int t47;

    (((struct oF8_uint *)(a4))->v) = (((((struct oF8_int *)(a4))->v)) + 0x1);
    if (((((struct oF8_int *)(a4))->v)) == 6) {
        FUN_8c08eb38(a4);
    }
    t8 = pad_analog_amount((*(int *)((a4 + 0x18))));
    if (t8 > 0.899999976f) {
        (((struct o884_uint *)(a4))->v) = 0x1;
        t11 = FUN_8c0b304c(((((struct o168_int *)(a4))->v)), ((((struct o8A0_int *)(a4))->v)));
        if ((int)t11 < 0) {
            t18 = (-(FUN_8c0b304c(((((struct o168_int *)(a4))->v)), ((((struct o8A0_int *)(a4))->v)))));
        } else {
            t18 = (FUN_8c0b304c(((((struct o168_int *)(a4))->v)), ((((struct o8A0_int *)(a4))->v))));
        }
        if ((int)0x222 > (int)t18) {
            (((struct o884_uint *)(a4))->v) = 0x2;
        }
    }
    (((struct o8A0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
    t29 = pad_pressed((*(int *)((a4 + 0x18))), 0x1);
    if (t29 != 0) {
        t31 = int_list_contains(((((struct o178_int *)(a4))->v)), 0x8C10EBD4);
        if ((t31 != 0) && ((t32 = (((struct o8C_int *)(a4))->v), t33 = (((struct o174_int *)(a4))->v), t34 = (((struct o108_int *)(t32))->v), (int)t33 > (int)t34) && (u35 = (((struct oDC_float *)(a4))->v), u36 = (((struct o104_float *)(t32))->v), u35 > u36))) {
            return (player_jump_start(a4, 0x3));
        } else {
            return (player_jump_start(a4, 0x0));
        }
    } else {
        t41 = pad_pressed((*(int *)((a4 + 0x18))), 0x8);
        if (t41 != 0) {
            t43 = pad_analog_amount((*(int *)((a4 + 0x18))));
            if ((t43 > 0.899999976f) && (t44 = (((struct o1CC_int *)(a4))->v), t44 == 0)) {
                t46 = int_list_contains(((((struct o178_int *)(a4))->v)), 0x8C10E8E0);
                if ((t46 == 0) && (t47 = (((struct o110_int *)(a4))->v), t47 == 0)) {
                    (((struct o10C_uint *)(a4))->v) = ((((struct oE8_int *)(((((struct o88_int *)(a4))->v))))->v));
                    (((struct o110_uint *)(a4))->v) = ((((struct oE8_int *)(((((struct o88_int *)(a4))->v))))->v));
                    (((struct o884_uint *)(a4))->v) = 0x3;
                }
            }
        }
        t75 = FUN_8c052ea4(a4, ((int)stk + 0));
        if (t75 != 0) {
            t76 = FUN_8c01a89c(a4);
            if (t76 != 0) {
                (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * 0.5f);
                (((struct o4D8_uint *)(a4))->v) = 0x1;
                (((struct o4E0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
                t80 = *(int *)(((a4 + 0xB8) + 0x4));
                (((struct o4E4_uint *)(a4))->v) = ((((struct oB8_int *)(a4))->v));
                *(unsigned int *)(((a4 + 0x4E4) + 0x4)) = t80;
                *(unsigned int *)(((a4 + 0x4E4) + 0x8)) = (*(int *)(((a4 + 0xB8) + 0x8)));
            } else {
                (((struct o4DC_uint *)(a4))->v) = 0x1;
                (((struct o78_uint *)(a4))->v) = 0x5;
            }
        } else {
            player_ground_control(a4, (*(int *)(((int)stk + 0))));
            (((struct o4E0_uint *)(a4))->v) = ((((struct o168_int *)(a4))->v));
            t94 = *(int *)(((a4 + 0xB8) + 0x4));
            (((struct o4E4_uint *)(a4))->v) = ((((struct oB8_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0x4E4) + 0x4)) = t94;
            *(unsigned int *)(((a4 + 0x4E4) + 0x8)) = (*(int *)(((a4 + 0xB8) + 0x8)));
        }
        FUN_8c052a68(a4);
        return (FUN_8c052dbc(a4));
    }
    return t106;
}

int FUN_8c0a2944(int a4)
{
    int stk[6];
    register int t2;
    register int t6;
    register int t25;
    register int t74;
    register int t14;
    register int t15;
    register int t27;
    register int t29;

    t2 = FUN_8c06def0(0x8C1CA590, ((((struct o0_float *)0x8C1CA6B8)->v)), ((((struct o4_float *)0x8C1CA6B8)->v)));
    if (t2 == 0) {
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x10040);
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFEFF);
        return 0xA8;
    } else {
        t6 = (((struct oA8_int *)(a4))->v);
        t74 = 0xA8;
        if ((t6 & 0x100) != 0) {
        } else {
            (((struct oA8_uint *)(a4))->v) = (t6 & 0xFFFEFFFF);
            if (t2 == 1) {
                t14 = (((struct o190_int *)(a4))->v);
                njControl3D(0x2000);
                FUN_8c0b93c4(((((struct o198_int *)(a4))->v)), ((((struct o1B8_int *)(a4))->v)), 0x5, 0.0f);
                t15 = 0x0;
            } else {
                t14 = ((((struct o194_int *)(a4))->v));
                t15 = 0x1;
            }
            njSetTexture(((((struct o18C_int *)(a4))->v)));
            FUN_8c0b93c4(t14, ((((struct o1B8_int *)(a4))->v)), t15, 0.0f);
            t25 = (((struct o1C0_int *)(a4))->v);
            t74 = t25;
            if (t25 != 0) {
                t27 = (((struct o4_int *)0x8C1CA7EC)->v);
                *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C1CA7EC)->v));
                *(unsigned int *)((((int)stk + 0) + 0x4)) = t27;
                t29 = (((struct oC_int *)0x8C1CA7EC)->v);
                *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C1CA7EC)->v));
                *(unsigned int *)((((int)stk + 0) + 0xC)) = t29;
                FUN_8c27a8a0();
                FUN_8c27a9f8();
                njTranslateEx((a4 + 0x13C));
                FUN_8c1045cc(((((struct o158_int *)(a4))->v)));
                FUN_8c1045a0((-((((struct o154_int *)(a4))->v))));
                FUN_8c1045f8((-((((struct o15C_int *)(a4))->v))));
                if (((((struct o1BC_int *)(a4))->v)) != 0) {
                    njSetTexture(((((struct o19C_int *)(a4))->v)));
                    FUN_8c0b93c4(((((struct o1A0_int *)(a4))->v)), ((((struct o1BC_int *)(a4))->v)), 0x1, ((((struct o1D8_float *)(a4))->v)));
                }
                if (((((struct o160_float *)(a4))->v)) != 0.0f) {
                    njControl3D(0xC20);
                    FUN_8c272f22(0xFFFFFFFF, 0x800);
                    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct o160_float *)(a4))->v));
                    FUN_8c272f2c(((int)stk + 0));
                } else {
                    njControl3D(0x400);
                }
                njSetTexture(((((struct o1A4_int *)(a4))->v)));
                FUN_8c0b93c4(((((struct o1A8_int *)(a4))->v)), ((((struct o1C0_int *)(a4))->v)), 0x0, ((((struct o1DC_float *)(a4))->v)));
                FUN_8c27a8a0();
                return (FUN_8c27a9f8());
            }
        }
    }
    return t74;
}

int FUN_8c06efa4(int a4, float f4, float f5, float f6, float f7, float f8)
{
    int stk[15];

    register int v0_0;
    register float w0_4;
    register float w0_5;
    register float w0_2;
    register float w0_3;
    register float w0_0;
    register float w0_7;
    register float w0_1;
    register float w0_6;
    register int v0_1;
    register int v0_2;
    v0_0 = a4;
    w0_0 = f4;
    w0_2 = f5;
    w0_3 = f6;
    w0_5 = f7;
    w0_6 = f8;
    v0_1 = (((struct oC8_int *)(v0_0))->v);
    (((struct o2C_float *)(((int)stk + 0)))->v) = ((((struct oF8_float *)(v0_0))->v));
    (((struct o30_float *)(((int)stk + 0)))->v) = ((((struct o100_float *)(v0_0))->v));
    (((struct o34_float *)(((int)stk + 0)))->v) = ((((struct oB8_float *)(((((struct oF4_int *)(v0_0))->v))))->v));
    (((struct o38_float *)(((int)stk + 0)))->v) = ((((struct oC0_float *)(((((struct oF4_int *)(v0_0))->v))))->v));
    v0_2 = (FUN_8c06ed24(((int)stk + 0), (((int)stk + 0) + 0x2C), v0_1)) != 0;
    v0_0 = (v0_1);
    if (v0_2) goto L_8C06EFFE;
    v0_0 = (0x0);
    L_8C06F108:;
    return v0_0;
    L_8C06EFFE:;
    w0_2 = *(float *)((v0_0 + 0x0));
    w0_3 = (((struct o8_float *)(v0_0))->v);
    w0_1 = (w0_2);
    w0_0 = (w0_3);
    if ((!(w0_3 > w0_2))) goto L_8C06F01A;
    w0_2 = *(float *)(((int)stk + 0));
    w0_4 = (w0_2);
    if ((w0_1 > w0_2)) goto L_8C06F016;
    if ((!(w0_4 > w0_0))) goto L_8C06F02A;
    L_8C06F016:;
    v0_0 = (0x0);
    goto L_8C06F108;
    L_8C06F02A:;
    w0_4 = (((struct o4_float *)(v0_0))->v);
    w0_5 = (((struct oC_float *)(v0_0))->v);
    w0_2 = (w0_5);
    w0_3 = (w0_4);
    if ((!(w0_5 > w0_4))) goto L_8C06F04A;
    w0_5 = *(float *)(((int)stk + 4));
    w0_4 = (w0_5);
    if ((w0_3 > w0_5)) goto L_8C06F046;
    if ((!(w0_4 > w0_2))) goto L_8C06F05A;
    L_8C06F046:;
    v0_0 = (0x0);
    goto L_8C06F108;
    L_8C06F05A:;
    w0_4 = *(float *)(((int)stk + 44));
    w0_5 = *(float *)(((int)stk + 52));
    w0_2 = (w0_4);
    w0_3 = (w0_5);
    if ((!(w0_5 > w0_4))) goto L_8C06F076;
    w0_5 = *(float *)(((int)stk + 0));
    w0_4 = (w0_5);
    if ((w0_2 > w0_5)) goto L_8C06F072;
    if ((!(w0_4 > w0_3))) goto L_8C06F086;
    L_8C06F072:;
    v0_0 = (0x0);
    goto L_8C06F108;
    L_8C06F086:;
    w0_4 = *(float *)(((int)stk + 48));
    w0_7 = *(float *)(((int)stk + 56));
    w0_5 = (w0_4);
    w0_6 = (w0_7);
    if ((!(w0_7 > w0_4))) goto L_8C06F0A2;
    w0_7 = *(float *)(((int)stk + 4));
    w0_4 = (w0_7);
    if ((w0_5 > w0_7)) goto L_8C06F09E;
    if ((!(w0_4 > w0_6))) goto L_8C06F0B2;
    L_8C06F09E:;
    v0_0 = (0x0);
    goto L_8C06F108;
    L_8C06F0B2:;
    *(float *)(((int)stk + 32)) = (w0_0 - w0_1);
    (((struct o24_float *)(((int)stk + 0)))->v) = 0.0f;
    w0_0 = (((struct oC_float *)(v0_0))->v);
    w0_1 = (((struct o4_float *)(v0_0))->v);
    (((struct o14_float *)(((int)stk + 0)))->v) = (w0_3 - w0_2);
    (((struct o18_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o28_float *)(((int)stk + 0)))->v) = (w0_0 - w0_1);
    (((struct o1C_float *)(((int)stk + 0)))->v) = (w0_6 - w0_5);
    FUN_8c104fd4((((int)stk + 0) + 0x20), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8));
    w0_0 = *(float *)(((int)stk + 12));
    v0_0 = ((v0_0 + 0x4));
    w0_4 = (0.0f);
    w0_2 = (w0_0);
    if ((0.0f > w0_0)) goto L_8C06F106;
    v0_0 = (0x1);
    goto L_8C06F108;
    L_8C06F106:;
    v0_0 = (0x0);
    goto L_8C06F108;
    L_8C06F0A2:;
    w0_7 = *(float *)(((int)stk + 4));
    w0_4 = (w0_7);
    if ((w0_6 > w0_7)) goto L_8C06F0AE;
    if ((!(w0_4 > w0_5))) goto L_8C06F0B2;
    L_8C06F0AE:;
    v0_0 = (0x0);
    goto L_8C06F108;
    L_8C06F076:;
    w0_5 = *(float *)(((int)stk + 0));
    w0_4 = (w0_5);
    if ((w0_3 > w0_5)) goto L_8C06F082;
    if ((!(w0_4 > w0_2))) goto L_8C06F086;
    L_8C06F082:;
    v0_0 = (0x0);
    goto L_8C06F108;
    L_8C06F04A:;
    w0_5 = *(float *)(((int)stk + 4));
    w0_4 = (w0_5);
    if ((w0_2 > w0_5)) goto L_8C06F056;
    if ((!(w0_4 > w0_3))) goto L_8C06F05A;
    L_8C06F056:;
    v0_0 = (0x0);
    goto L_8C06F108;
    L_8C06F01A:;
    w0_2 = *(float *)(((int)stk + 0));
    w0_4 = (w0_2);
    if ((w0_0 > w0_2)) goto L_8C06F026;
    if ((!(w0_4 > w0_1))) goto L_8C06F02A;
    L_8C06F026:;
    v0_0 = (0x0);
    goto L_8C06F108;
}

int FUN_8c07de34(int a4, int a5, int a6, int a7)
{
    (((struct o1B0_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B76B8)->v));
    if (a5 == 9) {
        (((struct o1B4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B76B8)->v));
        (((struct o1B8_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B76B8)->v));
        (((struct o1C8_uint *)(a4))->v) = 0x8C1B76CC;
        (((struct o254_uint *)(a4))->v) = 0x0;
        (((struct o287_uchar *)(a4))->v) = 0x0;
    } else {
        (((struct o1B4_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B76B8)->v));
        (((struct o1B8_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B76B8)->v));
        (((struct o1C8_uint *)(a4))->v) = 0x8C2C75D0;
        (((struct o254_uint *)(a4))->v) = 0x8C07E180;
        (((struct o287_uchar *)(a4))->v) = 0x1;
    }
    (((struct o258_uint *)(a4))->v) = 0x8C1BA0B0;
    (((struct o25C_uint *)(a4))->v) = 0x8C1B9DF8;
    (((struct o208_uint *)(a4))->v) = 0x8;
    (((struct o204_uint *)(a4))->v) = 0x8;
    (((struct o200_uint *)(a4))->v) = 0x0;
    (((struct o20C_float *)(a4))->v) = 0.0f;
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o1EC_float *)(a4))->v) = 0.0f;
    (((struct o1E8_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x101;
    (((struct o260_uint *)(a4))->v) = 0x0;
    (((struct o1C4_uint *)(a4))->v) = (*(int *)0x8C1B7D8C);
    (((struct o250_uint *)(a4))->v) = 0x8C07E084;
    (((struct o170_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct o168_uint *)(a4))->v) = 0x8C1B8810;
    (((struct o178_uint *)(a4))->v) = 0x8C1B8828;
    (((struct o17C_uint *)(a4))->v) = 0x8C1B8840;
    (((struct o180_uint *)(a4))->v) = (*(int *)0x8C1B8848);
    (((struct oBC_uint *)(a4))->v) = 0x8C1B9E58;
    (((struct o268_uint *)(a4))->v) = (a4 + 0x288);
    (((struct o26C_uint *)(a4))->v) = (a4 + 0x294);
    (((struct o1D8_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o14_int *)0x8C1B76B8)->v)), 0x1, a7));
    (((struct o1DC_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o14_int *)0x8C1B76B8)->v)), 0x1));
    (((struct o214_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o224_uint *)(a4))->v) = 0x0;
    (((struct o220_uint *)(a4))->v) = 0x0;
    (((struct o21C_uint *)(a4))->v) = 0x0;
    (((struct o234_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C1B8634));
    (((struct o238_uint *)(a4))->v) = ((((struct o234_int *)(a4))->v));
    (((struct o23C_uint *)(a4))->v) = 0x0;
    (((struct o244_uint *)(a4))->v) = 0x0;
    return 0x244;
}

int FUN_8c0a2770(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register float u0;

    t1 = (((struct oA8_int *)(a4))->v);
    t2 = (t1 & 0x20);
    if ((t1 & 0x20) != 0) {
    } else {
        t1 = ((int (*)(int, int, int, int))((*(int *)((((unsigned short)((((struct oDC_short *)(a4))->v)) << 2) + 0x8C1CA7C8)))))(a4, a5, a6, a7);
        FUN_8c0a1234(a4);
        FUN_8c27a9f8();
        njTranslateEx((a4 + 0x6C));
        FUN_8c1045cc(((((struct o7C_int *)(a4))->v)));
        FUN_8c1045a0((-((((struct o78_int *)(a4))->v))));
        FUN_8c1045f8((-((((struct o80_int *)(a4))->v))));
        *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
        FUN_8c2766d4((a4 + 0x2C));
        if ((((((struct oA8_int *)(a4))->v)) & 0x100) == 0) {
            FUN_8c0a3fe0(a4);
            if (((((((struct oA8_int *)(a4))->v)) & 0x40000) == 0) && (t0 = (((struct oDC_short *)(a4))->v), (unsigned short)t0 != 4)) {
            } else {
                FUN_8c0b9804(((((struct o190_int *)(a4))->v)), ((((struct o1B8_int *)(a4))->v)), 0x8C1CA774, 0.0f);
            }
            t0 = (((struct o210_int *)(a4))->v);
            if (t0 == 0) {
                FUN_8c0a3a08(a4);
            } else {
                if ((((((struct o70_int *)(t0))->v)) & 0x10000) != 0) {
                    FUN_8c0b408c(t0);
                    (((struct o210_uint *)(a4))->v) = 0x0;
                } else {
                    FUN_8c0a3a78(a4);
                }
            }
            u0 = FUN_8c274194((a4 + 0x6C), (((((struct oF4_int *)(((((struct o6C_int *)(((((struct oCC_int *)(a4))->v))))->v))))->v)) + 0xB8));
            if (500.0f > u0) {
                FUN_8c0b3e84(a4, 0x8C0A2C84, 0x8C0A2B70, 0x8C0A2C5C, 0x74);
            }
        }
        FUN_8c27a8a0();
        t0 = *(int *)(((a4 + 0x174) + 0x4));
        (((struct o180_uint *)(a4))->v) = ((((struct o174_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0x180) + 0x4)) = t0;
        *(unsigned int *)(((a4 + 0x180) + 0x8)) = (*(int *)(((a4 + 0x174) + 0x8)));
        t0 = (((struct oF4_int *)(((((struct o6C_int *)(((((struct oCC_int *)(a4))->v))))->v))))->v);
        t1 = *(int *)(((t0 + 0xB8) + 0x4));
        (((struct o174_uint *)(a4))->v) = ((((struct oB8_int *)(t0))->v));
        *(unsigned int *)(((a4 + 0x174) + 0x4)) = t1;
        t1 = *(int *)(((t0 + 0xB8) + 0x8));
        *(unsigned int *)(((a4 + 0x174) + 0x8)) = t1;
        return t1;
    }
    return t2;
}

int FUN_8c0ad080(int a4)
{
    int stk[8];
    register int t0;
    register int t1;
    register int t41;
    register int t6;
    register int t9;
    register float u21;
    register float u29;
    register float u3;
    float u4;
    register int t44;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(a4))->v);
    if (((((((struct oD0_int *)(t0))->v)) & 0x80) == 0) && ((u3 = (((struct o84_float *)(t0))->v), u3 == 0.0f) && (u4 = (((struct o88_float *)(t0))->v), u4 == 0.0f))) {
        (((struct o120_uint *)(t1))->v) = 0x0;
        return 0x120;
    } else {
        t6 = *(int *)(((t0 + 0x6C) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t6;
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
        t9 = *(int *)(((a4 + 0x7C) + 0x4));
        *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o7C_int *)(a4))->v));
        *(unsigned int *)((((int)stk + 8) + 0x4)) = t9;
        *(unsigned int *)((((int)stk + 8) + 0x8)) = (*(int *)(((a4 + 0x7C) + 0x8)));
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x200) != 0) {
            (((struct oC_float *)(((int)stk + 8)))->v) = (((((struct oC_float *)(((int)stk + 8)))->v)) + ((((((struct oAC_float *)(a4))->v)) * 3.0f)));
            (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct o10_float *)(((int)stk + 8)))->v)) + ((((((struct oB0_float *)(a4))->v)) * 3.0f)));
            u21 = *(float *)(((0x0 + ((int)stk + 8)) + 0x0));
            (((struct o14_float *)(((int)stk + 8)))->v) = (((((struct o14_float *)(((int)stk + 8)))->v)) + ((((((struct oB4_float *)(a4))->v)) * 3.0f)));
            *(float *)(((0x0 + ((int)stk + 8)) + 0x0)) = (u21 - ((((struct oAC_float *)(a4))->v)));
            (((struct o4_float *)(((int)stk + 8)))->v) = (((((struct o4_float *)(((int)stk + 8)))->v)) - ((((struct oB0_float *)(a4))->v)));
            (((struct o8_float *)(((int)stk + 8)))->v) = (((((struct o8_float *)(((int)stk + 8)))->v)) - ((((struct oB4_float *)(a4))->v)));
        } else {
            u29 = (((struct o4_float *)(((int)stk + 8)))->v);
            (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct o10_float *)(((int)stk + 8)))->v)) + 3.0f);
            (((struct o4_float *)(((int)stk + 8)))->v) = (u29 - 1.0f);
        }
        *(int *)((int)stk + 4) = 0x3;
        t41 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t41;
        return (FUN_8c0b6d34(((((struct o11C_int *)(t1))->v)), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), (t1 + 0x120), t41, 0x3));
    }
    return t44;
}

int FUN_8c0ac250(int a4)
{
    register int t1;
    register int t0;
    register float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o28_int *)0x8C1B7AE4)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B30)->v));
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oE8_uint *)(a4))->v) = 0x0;
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t1 = FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f);
        if (t1 != 0) {
            t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) | 0x80000);
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, -0.100000001f);
        u0 = (((struct oFC_float *)(a4))->v);
        if ((u0 == 16.0f) || (u0 == 23.0f)) {
            t1 = (((struct o144_int *)(a4))->v);
            if (t1 != 0) {
                FUN_8c0b408c(t1);
            }
            (((struct o144_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xE0000));
            if (((((struct oFC_float *)(a4))->v)) == 23.0f) {
                (((struct oCC_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7AE4)->v));
                (((struct oD0_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7AE4)->v));
                (((struct oC8_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7AE4)->v));
                (((struct oF8_uint *)(a4))->v) = ((((struct o38_int *)0x8C1B7B30)->v));
                (((struct o114_float *)(a4))->v) = -1.0f;
            }
        }
        return (FUN_8c0acd50(a4));
    }
    return t0;
}

int FUN_8c0af70c(int a4)
{
    int t0;
    register int t2;
    register int t1;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        (((struct o128_uint *)(a4))->v) = ((((struct o6C_int *)(((((struct o124_int *)(a4))->v))))->v));
        (((struct o138_uint *)(a4))->v) = (*(int *)0x8C1B7DA8);
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        (((struct o144_float *)(a4))->v) = 0.0f;
        t1 = (((struct o174_int *)(a4))->v);
        t2 = t1;
        if (t1 == 0) {
            (((struct o174_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0x7000D));
            t2 = 0x174;
        }
        return t2;
    } else {
        t2 = FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x1, 1.0f);
        if ((t2 != 0) && (t0 = (((struct oA8_int *)(a4))->v), (t0 & 0x2) == 0)) {
            (((struct o14C_uint *)(a4))->v) = 0x3;
        }
        t0 = (((struct o138_int *)(a4))->v);
        if (t0 != 0) {
            t2 = FUN_8c0be7d8(t0, (a4 + 0x144), 0x1, 1.0f);
            if (t2 != 0) {
                (((struct o138_uint *)(a4))->v) = 0x0;
            }
        }
        t0 = EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), ((((struct o104_int *)(a4))->v)));
        if (t0 == 0) {
            (((struct o12C_uint *)(a4))->v) = 0x0;
            (((struct o140_float *)(a4))->v) = 0.0f;
            t2 = 0x140;
        } else {
            if ((int)t0 > 0) {
                (((struct o12C_uint *)(a4))->v) = ((((struct o80_int *)(((((struct o124_int *)(a4))->v))))->v));
                t0 = (FUN_8c0be7d8(((((struct o12C_int *)(a4))->v)), (a4 + 0x140), 0x0, 1.0f));
            } else {
                (((struct o12C_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o124_int *)(a4))->v))))->v));
                t0 = (FUN_8c0be7d8(((((struct o12C_int *)(a4))->v)), (a4 + 0x140), 0x0, 1.0f));
            }
            t2 = t0;
        }
        return t2;
    }
    return t1;
}

int FUN_8c07fbdc(int a4)
{
    (((struct oCC_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B78E0)->v));
    (((struct oD0_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B78E0)->v));
    (((struct oD4_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B78E0)->v));
    (((struct oE4_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B78E0)->v));
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct oB0_uint *)(a4))->v) = 0x0;
    (((struct oAC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x0;
    (((struct oC8_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct oF4_uint *)(a4))->v) = (FUN_8c0be07c(((((struct oD0_int *)(a4))->v)), ((((struct o1C_int *)0x8C1B78E0)->v)), 0x1, 0x0));
    (((struct oD8_uint *)(a4))->v) = ((((struct o24_int *)0x8C1B7940)->v));
    (((struct oDC_uint *)(a4))->v) = 0x0;
    (((struct oF8_uint *)(a4))->v) = 0x0;
    (((struct oE0_uint *)(a4))->v) = (*(int *)0x8C1B7988);
    (((struct oFC_uint *)(a4))->v) = 0x0;
    (((struct o168_float *)(a4))->v) = 0.0f;
    (((struct o164_float *)(a4))->v) = 0.0f;
    (((struct o160_float *)(a4))->v) = 0.0f;
    (((struct o15C_float *)(a4))->v) = 0.0f;
    (((struct o14C_uint *)(a4))->v) = 0x0;
    (((struct o148_uint *)(a4))->v) = 0x0;
    (((struct o120_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o128_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o130_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o138_uint *)(a4))->v) = (jtColiObjectMalloc(0x40, 0x1C0, 0x0, ((((struct o0_int *)0x8C1B7940)->v))));
    (((struct o140_uint *)(a4))->v) = (jtColiMoveGroundMalloc(((((struct o4_int *)0x8C1B7940)->v))));
    *(unsigned int *)0x8C1BA1FC = ((((struct o10_int *)0x8C1B78E0)->v));
    (((struct o16C_uint *)(a4))->v) = (FUN_8c0da574(0xA, 0x8C1BA1FC));
    return 0x16C;
}

int FUN_8c098214(int a4, int a5, int a6, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t5;
    register int t4;
    register float u0;

    t0 = (((struct o76_short *)(a4))->v);
    if ((unsigned short)t0 != 0) {
        t1 = (unsigned short)t0;
        if ((unsigned short)t0 != 1) {
        } else {
            t0 = (((struct o78_int *)(a4))->v);
            (((struct o78_uint *)(a4))->v) = (t0 + 0x1);
            if ((unsigned int)t0 > (unsigned int)(*(int *)((((((struct o7C_int *)(a4))->v)) + 0x20)))) {
                (((struct o70_ushort *)(a4))->v) = ((((struct o74_short *)(a4))->v));
                (((struct o78_uint *)(a4))->v) = 0x0;
                (((struct o76_ushort *)(a4))->v) = 0x0;
                t0 = (((struct o6C_int *)(a4))->v);
                t2 = (((struct oD0_int *)(t0))->v);
                t3 = (t2 & 0x10000);
                if ((t2 & 0x10000) != 0) {
                    (((struct o84_float *)(t0))->v) = 3.33333349f;
                    t3 = 0x84;
                }
                t0 = t3;
            } else {
                t2 = 0x84;
                if (((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)) > 0.0f) {
                    t2 = (FUN_8c098d44(a4, f4, f5, f6, f7, f8, f9, f10, f11));
                }
                t0 = t2;
            }
            t1 = t0;
        }
        return t1;
    } else {
        t1 = (((struct o6C_int *)(a4))->v);
        t2 = (((struct o7C_int *)(a4))->v);
        u0 = (((struct o84_float *)(t1))->v);
        if (((((struct o28_float *)(t2))->v)) > u0) {
            t3 = (((struct oE8_int *)(t1))->v);
            t4 = 0x20000;
            if ((((((struct oD0_int *)(t1))->v)) & 0x10000) != 0) {
                t4 = 0x10000;
            }
            if (t3 != 0) {
                t5 = t3;
                for (;;) {
                    *(unsigned int *)((t5 + 0x3C)) = ((*(int *)((t5 + 0x3C))) | t4);
                    t5 = (t5 + 0x5C);
                    t5 = (*(int *)((t5 + 0x0)));
                    if (t5 == 0) {
                        break;
                    }
                }
            }
            (((struct o76_ushort *)(a4))->v) = (((((struct o76_short *)(a4))->v)) + 0x1);
            t3 = 0x76;
        } else {
            (((struct o84_float *)(t1))->v) = (u0 - ((((struct o4_float *)(t2))->v)));
            t1 = (((struct o6C_int *)(a4))->v);
            if (0.0f > ((((struct o84_float *)(t1))->v))) {
                (((struct o84_float *)(t1))->v) = 0.0f;
                t2 = (t1 + 0x84);
            } else {
                t2 = (FUN_8c098d44(a4, f4, f5, f6, f7, f8, f9, f10, f11));
            }
            t3 = t2;
        }
        return t3;
    }
    return t0;
}
