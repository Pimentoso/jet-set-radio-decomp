/* Straight-line functions with calls and guards (batch gen_ae): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[4]; } Stk4;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o15C_int { char p[0x15C]; int v; };
struct o160_int { char p[0x160]; int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_int { char p[0x164]; int v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o180_float { char p[0x180]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C8_float { char p[0x1C8]; float v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o270_int { char p[0x270]; int v; };
struct o274_int { char p[0x274]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o35C_int { char p[0x35C]; int v; };
struct o360_int { char p[0x360]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o434_uint { char p[0x434]; unsigned int v; };
struct o600_int { char p[0x600]; int v; };
struct o604_float { char p[0x604]; float v; };
struct o608_float { char p[0x608]; float v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC6_short { char p[0xC6]; short v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int player_jump_start(int, int);
int FUN_8c04137c(int);
int FUN_8c0422e0(void);
int FUN_8c0422f8(void);
int FUN_8c0423fc(void);
int FUN_8c042ed4(int, int, int);
int FUN_8c043484(int, int, int);
int FUN_8c052a68(int);
int FUN_8c05b4f4(int);
int player_ground_start(int, int);
int FUN_8c06c200(int);
int FUN_8c06e4d0(int);
int FUN_8c06e60c(int, int, int, int);
int FUN_8c06fc1c(int);
int FUN_8c06fd84(int);
int FUN_8c0880f4(int);
int FUN_8c08b328(int);
int FUN_8c08b910(int, int, int, int);
int FUN_8c08e7dc(int);
int FUN_8c08e9c4(int);
int FUN_8c0a95a4(int);
int FUN_8c0b29dc(int);
int FUN_8c0b2bc4(int);
int FUN_8c0b2c24(int, int);
int FUN_8c0b2de0(int, int);
int FUN_8c0b304c(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0c1518(int, int);
int FUN_8c0c1be0(int);
int FUN_8c0c2318(int, int, int, int, int);
int FUN_8c0c2c54(void);
int FUN_8c0c3efc(float, float);
int FUN_8c0ca8a4(int, float);
int FUN_8c0caa14(int, float);
int FUN_8c0ce9a4(int);
int FUN_8c0cea6c(int, int);
int FUN_8c0ceb0c(int, int);
int FUN_8c0e5358(void);
int FUN_8c0e6e94(int);
int FUN_8c0e6ec4(int);
int FUN_8c104670(float, float, float);
int FUN_8c104fd4(int, int, int);
int FUN_8c105520(int, int);
int FUN_8c1055dc(int, int);
int FUN_8c225ab8(int, int, int);
float FUN_8c274194(int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27b694(int, int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int get_fat(int, int, int, int);
int jtArcTan(float, float);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kmiDMAtoTARequest(int, ...);
int kmiWriteRegister(int, int);
int mpdrv_dpf(int, ...);
int mpdrv_set_dreset_ns(int);
int mwRnaAdjustBuf(int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaGetPlaySw(int);
int mwRnaGetTransSw(int);
int mwRnaLockCs(int);
int mwRnaSetPlaySw(int, int);
int mwRnaUnlockCs(int);
int mwlRnaAddRdPos(int);
int mwlRnaWaitTransEnd(int);
int njRollCameraInterest(int, int);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njSubVector(int, int);
int njTranslateEx(int);
int sdMidiSetFxLev(int, int);
int sdShotSetFxLev(int, int);
int sdSysErrTrap(int, int);
int sdSysWrkInit(int);
int search_fat_backward(int, int, int, int);
int set_fat(int, int, int);
int game_strlen(int);
int syChainAddHandler(int, int, int, int);
int vmsfs_write_retry(int, int, int);
float FUN_8c01a580(int a4, int a5, float f4);
int FUN_8c03975c(int a4);
int player_crash_fall_backward_start(int a4);
int FUN_8c05a3a0(int a4, int a5);
float FUN_8c08b46c(int a4);
int FUN_8c0a9208(int a4, int a5, int a6, int a7);
int FUN_8c03c258(int a4, int a5);
int FUN_8c0b659c(int a4, int a5);
int FUN_8c0c1f88(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6);
int FUN_8c0c5f70(int a4, int a5, int a6, int a7);
int FUN_8c0cde34(int a4, int a5, int a6, int a7);
int FUN_8c0e51d8(int a4, int a5, int a6, int a7);
int kmiConvertUVnum(int a4);
int FUN_8c231aa0(void);
int FUN_8c24bbbc(int a4);
float FUN_8c27b7f6(int a4, int a5);
void syG2DmaEndIntrruptHandler(int a4, int a5, int a6, int a7);
int FUN_8c02d738(int a4);
int player_crash_fall_forward_hard_start(int a4);
int FUN_8c08147c(int a4);
int FUN_8c08e928(int a4);
int FUN_8c09643c(int a4, int a5, int a6);
int FUN_8c0aebc4(int a4);
int FUN_8c0a9160(int a4);
int FUN_8c0be7d8(int a4, int a5, int a6, float f4);
int FUN_8c0d022c(int a4, int a5);
int mwRnaPause(int a4, int a5, int a6, int a7);
int FUN_8c277d78(int a4, int a5);
int write_fat_1(int a4);
int search_subst_fat_top(int a4);
int kdSetDeviceResetEx(int a4, int a5);
int sdLibInit(void);
int _setsbit(int a4, int a5, int a6);
int FUN_8c02d698(int a4);
int FUN_8c030ff0(int a4, int a5, int a6, int a7);
int FUN_8c0395ac(void);
int FUN_8c04a9ac(int a4);
int FUN_8c08e890(int a4);
int FUN_8c08724c(int a4);
int FUN_8c0983f0(int a4);
int FUN_8c0a878c(int a4);
int FUN_8c0b234c(int a4);
void FUN_8c0b71b8(int a4, int a5);
int FUN_8c0cdf98(int a4, float f4);
int FUN_8c0ce0e0(int a4, float f4);
int FUN_8c0e8f00(int a4, int a5, int a6, int a7);
int FUN_8c0fee60(int a4);
void kmiRegisterCallback(int a4, int a5, int a6, int a7);
int kmuiChkParamType(int a4, int a5, int a6);
int kmFlushVertexBuffer(int a4);
int FUN_8c034f74(int a4);
int FUN_8c05a430(void);
int FUN_8c072c08(int a4);
float FUN_8c0c436c(Stk4 s, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kmfInitializeYUVConverter(int a4, int a5, int a6, int a7, int a8);


void syG2DmaEndIntrruptHandler(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)((((*(int *)(((*(int *)0x8C2AF408) + 0x0))) + ((((*(int *)((a4 + 0x0))) << 2) << 2) << 1)) + 0x14)) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x1;
    t1 = *(int *)0x8C2AF408;
    t2 = *(int *)((a4 + 0x0));
    *(unsigned int *)((((t2 << 2) + (0xEC + t1)) + 0x0)) = ((*(int *)((((t2 << 2) + (0xEC + t1)) + 0x0))) + 0x1);
    t1 = *(int *)((a4 + 0x0));
    *(volatile unsigned int *)0xA05F6900 = ((int)0x1 << (int)(t1 + 0xF));
    t2 = *(volatile int *)0xA05F6900;
    t2 = *(volatile int *)0xA05F6900;
    if ((*(int *)((a4 + 0x1C))) != 0) {
        t2 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x1C)))))((*(int *)((a4 + 0x20))), ((int)0x1 << (int)(t1 + 0xF)), 0x8C2AF408, a7);
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
}


int write_fat_1(int a4)
{
    register int t1;
    register int t14;
    register int t2;
    register int t7;

    t1 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x10));
    t14 = 0x0;
    if ((int)t1 > 0) {
        t2 = 0x0;
        for (;;) {
            t7 = vmsfs_write_retry(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0xC))) + t2), (((t2 << 8) << 1) + (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x24)))));
            if ((int)t7 < 0) {
                break;
            }
            set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0xC))) + t2), 0xFFFA);
            t2 = (t2 + 0x1);
            if ((int)t2 >= (int)t1) {
                return 0x0;
            }
        }
        set_fat(a4, ((*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0xC))) + t2), 0xFFFF);
        t14 = t7;
    }
    return t14;
}

int search_subst_fat_top(int a4)
{

    register int R3;
    register int R5;
    register int R6;
    register int R7;
    register int R8;
    register int R9;
    register int R10;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_2 = a4;
    v0_0 = R10;
    v0_6 = R9;
    v0_7 = R8;
    v0_3 = *(int *)((((v0_2 * 0x148) + 0x8C3407F8) + 0x1C));
    v0_4 = *(int *)((v0_3 + 0x20));
    v0_5 = *(int *)((v0_3 + 0x1C));
    v0_1 = *(int *)((v0_3 + 0x10));
    R10 = (v0_2);
    v0_0 = (0xFFFC);
    v0_1 = (v0_1);
    v0_2 = (v0_3);
    R8 = (v0_5);
    R9 = (((v0_4 + v0_5) - 1));
    L_8C29466C:;
    v0_3 = search_fat_backward(R10, v0_0, R8, R9);
    v0_2 = (v0_3);
    if (((int)v0_3 >= 0)) goto L_8C294682;
    v0_0 = (0xFFFFFFFF);
    L_8C2946AE:;
    return v0_0;
    L_8C294682:;
    v0_3 = (0x0);
    if (((int)v0_1 <= 0)) goto L_8C2946A4;
    L_8C294688:;
    v0_4 = (unsigned short)(get_fat(R10, (v0_2 - v0_3), R6, R7)) == v0_0;
    if (v0_4) goto L_8C29469E;
    R9 = (((v0_2 - v0_3) - 1));
    L_8C2946A4:;
    if ((v0_3 != v0_1)) goto L_8C29466C;
    v0_0 = (((v0_2 - v0_1) + 0x1));
    goto L_8C2946AE;
    L_8C29469E:;
    v0_4 = (int)(v0_3 + 0x1) < (int)v0_1;
    v0_3 = ((v0_3 + 0x1));
    if (v0_4) goto L_8C294688;
    goto L_8C2946A4;
}

int kdSetDeviceResetEx(int a4, int a5)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_dreset_ns(a4);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a5, t2);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}


