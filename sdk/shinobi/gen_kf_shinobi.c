/* Straight-line functions with calls and guards (batch gen_kf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o100_float { char p[0x100]; float v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o104_int { char p[0x104]; int v; };
struct o104_uint { char p[0x104]; unsigned int v; };
struct o10C_float { char p[0x10C]; float v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o110_int { char p[0x110]; int v; };
struct o110_uint { char p[0x110]; unsigned int v; };
struct o114_float { char p[0x114]; float v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o114_uint { char p[0x114]; unsigned int v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o118_uchar { char p[0x118]; unsigned char v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o119_uchar { char p[0x119]; unsigned char v; };
struct o11C_uint { char p[0x11C]; unsigned int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o124_float { char p[0x124]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o124_uint { char p[0x124]; unsigned int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o12C_uint { char p[0x12C]; unsigned int v; };
struct o130_uint { char p[0x130]; unsigned int v; };
struct o134_uint { char p[0x134]; unsigned int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o13C_int { char p[0x13C]; int v; };
struct o13C_uint { char p[0x13C]; unsigned int v; };
struct o140_float { char p[0x140]; float v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o15C_float { char p[0x15C]; float v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o164_float { char p[0x164]; float v; };
struct o164_uint { char p[0x164]; unsigned int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o184_int { char p[0x184]; int v; };
struct o198_int { char p[0x198]; int v; };
struct o1B0_uint { char p[0x1B0]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1B4_uint { char p[0x1B4]; unsigned int v; };
struct o1B8_int { char p[0x1B8]; int v; };
struct o1B8_uint { char p[0x1B8]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1C4_uint { char p[0x1C4]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1C8_uint { char p[0x1C8]; unsigned int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1D0_uint { char p[0x1D0]; unsigned int v; };
struct o1D4_int { char p[0x1D4]; int v; };
struct o1D4_uint { char p[0x1D4]; unsigned int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o1D8_uint { char p[0x1D8]; unsigned int v; };
struct o1DC_int { char p[0x1DC]; int v; };
struct o1DC_uint { char p[0x1DC]; unsigned int v; };
struct o1E0_int { char p[0x1E0]; int v; };
struct o1E0_uint { char p[0x1E0]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o1E4_int { char p[0x1E4]; int v; };
struct o1E8_float { char p[0x1E8]; float v; };
struct o1E8_int { char p[0x1E8]; int v; };
struct o1EC_float { char p[0x1EC]; float v; };
struct o1EC_int { char p[0x1EC]; int v; };
struct o1F0_float { char p[0x1F0]; float v; };
struct o1F0_int { char p[0x1F0]; int v; };
struct o1F4_uint { char p[0x1F4]; unsigned int v; };
struct o1F8_float { char p[0x1F8]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o20C_float { char p[0x20C]; float v; };
struct o20C_int { char p[0x20C]; int v; };
struct o210_int { char p[0x210]; int v; };
struct o214_uint { char p[0x214]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o21C_uint { char p[0x21C]; unsigned int v; };
struct o220_uint { char p[0x220]; unsigned int v; };
struct o224_int { char p[0x224]; int v; };
struct o224_uint { char p[0x224]; unsigned int v; };
struct o234_uint { char p[0x234]; unsigned int v; };
struct o238_uint { char p[0x238]; unsigned int v; };
struct o23C_uint { char p[0x23C]; unsigned int v; };
struct o244_uint { char p[0x244]; unsigned int v; };
struct o248_uint { char p[0x248]; unsigned int v; };
struct o250_uint { char p[0x250]; unsigned int v; };
struct o254_uint { char p[0x254]; unsigned int v; };
struct o258_uint { char p[0x258]; unsigned int v; };
struct o25C_uint { char p[0x25C]; unsigned int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o264_uint { char p[0x264]; unsigned int v; };
struct o268_uint { char p[0x268]; unsigned int v; };
struct o26C_uint { char p[0x26C]; unsigned int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o450_float { char p[0x450]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o5C4_int { char p[0x5C4]; int v; };
struct o5C4_uint { char p[0x5C4]; unsigned int v; };
struct o64_int { char p[0x64]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6F4_int { char p[0x6F4]; int v; };
struct o6F4_uint { char p[0x6F4]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_short { char p[0x70]; short v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o72_short { char p[0x72]; short v; };
struct o72_ushort { char p[0x72]; unsigned short v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7D_uchar { char p[0x7D]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8E_uchar { char p[0x8E]; unsigned char v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oC8_float { char p[0xC8]; float v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE2_short { char p[0xE2]; short v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oE8_float { char p[0xE8]; float v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFB0_int { char p[0xFB0]; int v; };
struct oFC_float { char p[0xFC]; float v; };
struct oFC_uint { char p[0xFC]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int EnemyLibSubAngle(int, int);
int FUN_8c01386c(int, int, int);
int FUN_8c0139d4(int);
int FUN_8c01b370(int);
float FUN_8c0208f8(int, int);
int FUN_8c020a08(int);
int FUN_8c02c054(int, int, int);
int FUN_8c02d310(int, int);
int FUN_8c030c5c(int);
int FUN_8c0319b8(void);
int FUN_8c031cf4(void);
int FUN_8c032664(void);
int FUN_8c03dd5c(void);
int FUN_8c03e0b8(int);
int FUN_8c03fde0(int, int, int);
int FUN_8c042ed4(int, int, int);
int FUN_8c052acc(int, int);
int FUN_8c059a04(int);
int FUN_8c059c18(int);
int FUN_8c05b4f4(int);
int FUN_8c05b594(int);
int FUN_8c05d14c(int);
int FUN_8c05d350(int);
int FUN_8c05d3fc(int);
int FUN_8c05d468(int);
int FUN_8c05ddd8(void);
int FUN_8c05df54(void);
int FUN_8c06dbb0(void);
int FUN_8c06dbec(int);
int FUN_8c06fef8(int);
int FUN_8c0722dc(int);
int FUN_8c078b70(int);
int FUN_8c07ab4c(int);
int FUN_8c07ac80(int);
int FUN_8c07adf8(int);
int FUN_8c08186c(int, int);
int FUN_8c085b00(int);
int FUN_8c089794(int);
int FUN_8c08e0e4(int);
int FUN_8c09643c(int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d14(int);
extern int FUN_8c0be07c();
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0be858(int, int, int, float, float, float);
int FUN_8c0c2ee4(void);
int FUN_8c0c321c(int);
int FUN_8c0c323c(int, float);
int FUN_8c0c32b8(int, float, float, float, float, float, float, float, float);
int FUN_8c0c3720(void);
int FUN_8c0c40c4(void);
int FUN_8c0c42f8(void);
int FUN_8c0c45cc(void);
int FUN_8c0c4838(void);
int FUN_8c0c4a40(void);
int FUN_8c0c7b00(int, int, int);
int FUN_8c0c7b20(int, int, int, int);
int FUN_8c0da574(int, int);
int FUN_8c0db97c(int);
int FUN_8c0db9e0(int, int, int);
int FUN_8c0dfa88(void);
int FUN_8c0e16bc(int);
int FUN_8c0e3fd0(int);
int FUN_8c0e679c(int);
int FUN_8c0e6e64(int);
int FUN_8c0e6e94(int);
int FUN_8c0e6ec4(int);
int FUN_8c0e720c(int);
int FUN_8c0f0940(int, int);
int FUN_8c0f658c(void);
int FUN_8c0f65ac(void);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c1045f8(int);
int FUN_8c105520(int, int);
int FUN_8c21dec0(void);
int FUN_8c21ded8(int, int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c284548(int, int);
int FUN_8c28dfac(void);
int FUN_8c28eb40(int);
extern int FUN_8c29e4d4();
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int check_valid(int);
int edge_plain(int, int);
int gdFsLoadDir(void);
int jtCalcPoint(int, int);
int jtColiMoveGroundMalloc(int);
int jtColiObjectMalloc(int, int, int, int);
int kdRecvFrame(void);
int kdSetDriverMode(int, int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int mpdrv_get_portstatus(int);
int mpdrv_hreset(int);
int mpdrv_set_dkill(int);
int njGetMatrix(int, int);
int njSetBackColor(int, int, int);
int njTranslateEx(int);
int njUnitMatrix(int);
int ovGetLibTbl(int);
int rand(void);
int send_message_in_current_mode(int);
int strncpy(int, int, int);
int syFree(int);
int thunk_syFree(int);
int thunk_syFree_8c0b75f8(int);
int thunk_syFree_8c0b78c4(int);
int FUN_8c09732c(int a4, int a5, int a6, int a7);
int FUN_8c08d560(int a4);
int FUN_8c082ac0(int a4);
int FUN_8c07d10c(int a4);
int FUN_8c0ac6bc(int a4);
int FUN_8c0784cc(int a4);
int FUN_8c274ea6(int a4, int a5);
int FUN_8c21e01a(int a4, int a5, int a6, int a7);
int FUN_8c083570(int a4);
int FUN_8c092ac0(int a4);
int FUN_8c084e74(int a4);
int FUN_8c099bd4(int a4, int a5);
int FUN_8c07b228(int a4, int a5);
int FUN_8c0ae730(int a4, int a5, int a6);
int FUN_8c042c08(int a4, int a5, int a6, int a7, float f4);
int FUN_8c086298(int a4);
float FUN_8c094758(int a4);
int FUN_8c2703b4(int a4);
int FUN_8c27012c(int a4);
int FUN_8c01d37c(int a4);
int FUN_8c0290f4(int a4);
int FUN_8c07f980(int a4, int a5);
int FUN_8c03224c(int a4);
int FUN_8c09a314(int a4);
int FUN_8c073568(int a4, int a5, int a6, int a7);
int FUN_8c092508(int a4);
int FUN_8c28c88e(int a4, int a5);
int FUN_8c071f40(int a4);
int FUN_8c02f860(int a4);
int FUN_8c0a32c8(int a4);
int FUN_8c29e04a(int a4, int a5, int a6, int a7);
int syIntAdrChk_dumpline(int a4, int a5, int a6);
int FUN_8c0a2204(int a4);
void FUN_8c28d806(int a4);
int ovSearchLibByUuid(int a4);
int FUN_8c0cb6fe(int a4, int a5);
int FUN_8c089348(int a4);
float FUN_8c08751c(int a4);
int FUN_8c27eb6c(int a4);
int FUN_8c0427b4(int a4, int a5, int a6, int a7);
int FUN_8c07a868(int a4);
int FUN_8c0aede0(int a4);
int FUN_8c0945f8(int a4);
int FUN_8c0ff0b0(int a4);
int FUN_8c0f4f9c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int syIntAdrChk_printh(int a4);
int FUN_8c27ea04(int a4);
int FUN_8c0301b4(int a4, int a5);
int FUN_8c0d8e34(int a4, int a5);
int FUN_8c043414(int a4);
int FUN_8c0e3ec8(int a4);
int FUN_8c07c3a0(int a4);
int FUN_8c089b54(int a4);
int kdSetDeviceKill(int a4);
int FUN_8c06cfec(int a4);
int FUN_8c28c82c(int a4, int a5, int a6, int a7);
int FUN_8c0a2c5c(int a4);
int FUN_8c06d044(int a4);
int FUN_8c28507a(int a4);
int FUN_8c09a67c(int a4);
int FUN_8c02904c(void);
int FUN_8c089b2c(int a4);
int mpdrv_get_version(int a4, int a5);
int gdFsSetDir(void);
int FUN_8c0fa518(int a4);
int FUN_8c043458(int a4);
int kdGetPortStatus(int a4);
int pdSetMode(int a4);
int FUN_8c0f4548(void);
int mpdrv_get_gunmode(void);
int FUN_8c0edbc8(int a4);
int FUN_8c01da04(int a4);
int FUN_8c092474(int a4);
int gdFsChangeDir(int a4);
void FUN_8c0301f4(void);
int FUN_8c0e5dc8(void);
int mpdrv_set_hreset_ns(int a4);


int FUN_8c28c88e(int a4, int a5)
{
    int stk[1];
    register int t1;
    register int t5;
    register int t17;
    register int t15;
    register int t0;
    register int t3;
    register int t4;
    register int t13;
    register int t14;
    register int t16;

    t0 = *(volatile signed char *)0xFFD80004;
    *(unsigned char *)(((int)stk + 0)) = t0;
    t1 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t1 & 0xFB);
    t17 = (t1 & 0xFB);
    if (a4 != 0) {
        (((struct o248_uint *)(((int)_builtin_get_vbr())))->v) = 0x8C28C850;
        (((struct o0_uint *)0x8C33CE88)->v) = a4;
        (((struct o4_uint *)0x8C33CE88)->v) = a5;
        t3 = *(volatile short *)0xFFD80028;
        *(volatile unsigned short *)0xFFD80028 = (t3 | 0x20);
        t4 = *(volatile short *)0xFFD00004;
        *(volatile unsigned short *)0xFFD00004 = ((t4 & 0xFFFFFF0F) | 0xF0);
        t5 = *(volatile short *)0xFFD80028;
        *(volatile unsigned short *)0xFFD80028 = (t5 & 0xFFFFFEFF);
        t17 = (t5 & 0xFFFFFEFF);
    }
    *(volatile unsigned char *)0xFFD80004 = (*(signed char *)(((int)stk + 0)));
    if (a4 == 0) {
        *(volatile unsigned char *)0xFFD80000 = 0x0;
        t13 = *(volatile signed char *)0xFFD80004;
        *(volatile unsigned char *)0xFFD80004 = (t13 | 0x4);
        for (;;) {
            t14 = *(volatile short *)0xFFD80028;
            if ((t14 & 0x100) != 0) {
                break;
            }
        }
        t15 = *(volatile signed char *)0xFFD80004;
        *(volatile unsigned char *)0xFFD80004 = (t15 & 0xFB);
        t16 = *(volatile short *)0xFFD80028;
        *(volatile unsigned short *)0xFFD80028 = (t16 & 0xFFFFFEFF);
        return (t15 & 0xFB);
    }
    return t17;
}


int syIntAdrChk_dumpline(int a4, int a5, int a6)
{
    register int t1;
    register int t2;

    send_message_in_current_mode(a4);
    if ((int)a5 < (int)(a5 + a6)) {
        t1 = a5;
        t2 = (a5 << 2);
        for (;;) {
            syIntAdrChk_printh((*(int *)((t2 + (*(int *)0x8C33E2E0)))));
            send_message_in_current_mode(0x8C2A7B18);
            t1 = (t1 + 0x1);
            t2 = (t2 + 0x4);
            if ((int)t1 >= (int)(a5 + a6)) {
                break;
            }
        }
    }
    return (send_message_in_current_mode(0x8C2A7B10));
}


void FUN_8c28d806(int a4)
{
    int stk[2];
    register int t3;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned short *)(((int)stk + 4)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    FUN_8c28dfac();
    *(volatile unsigned int *)0xFF00001C = (*(int *)(((int)stk + 0)));
    t3 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = ((t3 & 0xFFFFF7FF) | 0x800);
    t4 = *(volatile int *)0xFF00001C;
    *(volatile unsigned int *)0xFF00001C = ((t4 & 0xFFFFFFF7) | 0x8);
    _builtin_set_imask((*(short *)(((int)stk + 4))));
}

int ovSearchLibByUuid(int a4)
{
    int stk[2];
    register int t1;
    register int t0;
    register int t6;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = ovGetLibTbl((((int)stk + 0) + 0x4));
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(int *)((t0 + 0x0)))) {
            return 0xFFFFFFFE;
        }
        t6 = FUN_8c01386c((*(int *)(((int)stk + 0))), ((*(int *)(((((t1 << 2) << 1) + (t0 + 0x8)) + 0x0))) + 0x10), 0x10);
        if (t6 == 0) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    return t1;
}


int syIntAdrChk_printh(int a4)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x1C;
    for (;;) {
        t1 = ((0xF & ((unsigned int)a4 << (int)(-t0))) + 0x30);
        if ((int)(unsigned char)(0xF & ((unsigned int)a4 << (int)(-t0))) >= (int)0xA) {
            t1 = ((0xF & ((unsigned int)a4 << (int)(-t0))) + 0x37);
        }
        t3 = FUN_8c28eb40(t1);
        t0 = (t0 - 4);
        if ((int)t0 < 0) {
            break;
        }
    }
    return t3;
}


int kdSetDeviceKill(int a4)
{
    register int t0;

    t0 = mpdrv_set_dkill(a4);
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}


int FUN_8c28c82c(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFD);
    t0 = *(volatile short *)0xFFD8001C;
    *(volatile unsigned short *)0xFFD8001C = (t0 & 0xFFFFFFDF);
    t0 = *(volatile short *)0xFFD8001C;
    *(volatile unsigned short *)0xFFD8001C = (t0 & 0xFFFFFEFF);
    t0 = (((struct o0_int *)0x8C33CE80)->v);
    t1 = (((struct o4_int *)0x8C33CE80)->v);
    return ((int (*)(int, int, int, int))(t0))(t1, a5, a6, a7);
}


int FUN_8c28507a(int a4)
{
    int stk[2];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = 0x0;
    return (FUN_8c284548(0x17, ((int)stk + 0)));
}


int mpdrv_get_version(int a4, int a5)
{
    register int t5;

    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x0)) = ((((struct o0_int *)0x8C2A72F0)->v));
    }
    if (a5 != 0) {
        t5 = (((struct o4_int *)0x8C2A72F0)->v);
        *(unsigned int *)((a5 + 0x0)) = t5;
    }
    return t5;
}

int gdFsSetDir(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x28));
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}


int kdGetPortStatus(int a4)
{
    return (mpdrv_get_portstatus(a4));
}

int pdSetMode(int a4)
{
    return kdSetDriverMode(0x5, a4);
}


int mpdrv_get_gunmode(void)
{
    return ((((struct oFB0_int *)((*(int *)0x8C33AB34)))->v));
}


int gdFsChangeDir(int a4)
{
    return gdFsLoadDir();
}


int mpdrv_set_hreset_ns(int a4)
{
    return mpdrv_hreset(a4);
}
