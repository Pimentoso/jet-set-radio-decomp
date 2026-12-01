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
#pragma inline_asm(iaOcbi)
static void iaOcbi(void *p)
{
    .DATA.W H'0493
}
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

int FUN_8c09732c(int a4, int a5, int a6, int a7)
{
    register int t3;
    register int t1;
    register int t4;
    register int t0;
    register int t2;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t2 = (t1 & 0x20);
    if ((t1 & 0x20) != 0) {
    } else {
        if ((t1 & 0x10) != 0) {
            t1 = (((struct oE8_int *)(t0))->v);
            if (t1 != 0) {
                t3 = t1;
                for (;;) {
                    if (((*(int *)((t3 + 0x3C))) & 0x200000) != 0) {
                        t3 = (t3 + 0x5C);
                        t3 = (*(int *)((t3 + 0x0)));
                        if (t3 == 0) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
                t4 = t3;
            } else {
                t4 = t1;
            }
            if (t4 != 0) {
                (((struct o70_ushort *)(a4))->v) = 0xC;
            } else {
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x20);
                t1 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
                if (t1 != 0) {
                    t3 = t1;
                    for (;;) {
                        *(unsigned int *)((t3 + 0x3C)) = ((*(int *)((t3 + 0x3C))) | 0x20);
                        t3 = (t3 + 0x5C);
                        t3 = (*(int *)((t3 + 0x0)));
                        if (t3 == 0) {
                            break;
                        }
                    }
                }
            }
        }
        if ((unsigned short)((((struct o70_short *)(a4))->v)) != (unsigned short)((((struct o72_short *)(a4))->v))) {
            (((struct o76_ushort *)(a4))->v) = 0x0;
            (((struct o78_uint *)(a4))->v) = 0x0;
            (((struct o72_ushort *)(a4))->v) = ((((struct o70_short *)(a4))->v));
        }
        t1 = ((int (*)(int, int, int, int))((*(int *)((((unsigned short)((((struct o70_short *)(a4))->v)) << 2) + 0x8C1C8BA0)))))(a4, t0, a6, a7);
        FUN_8c27a9f8();
        njUnitMatrix(0x0);
        njTranslateEx((((((struct o6C_int *)(a4))->v)) + 0x6C));
        FUN_8c1045cc((((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x8000));
        FUN_8c1045a0(((((struct o78_int *)(((((struct o6C_int *)(a4))->v))))->v)));
        FUN_8c1045f8(((((struct o80_int *)(((((struct o6C_int *)(a4))->v))))->v)));
        t0 = (((struct oE8_int *)(((((struct o6C_int *)(a4))->v))))->v);
        if (t0 != 0) {
            t1 = 0x0;
            t3 = 0x0;
            t4 = t0;
            for (;;) {
                jtCalcPoint((((((struct o94_int *)(((((struct o6C_int *)(a4))->v))))->v)) + t1), (t4 + 0x44));
                t4 = (t4 + 0x5C);
                t4 = (*(int *)((t4 + 0x0)));
                t1 = (t1 + 0xC);
                t3 = (t3 + 0x1);
                if (t4 == 0) {
                    break;
                }
            }
        }
        return (FUN_8c27a8a0());
    }
    return t2;
}

int FUN_8c08d560(int a4)
{
    (((struct o1B0_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B74C8)->v));
    (((struct o1B4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B74C8)->v));
    (((struct o1B8_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B74C8)->v));
    (((struct o1C8_uint *)(a4))->v) = 0x8C1B74E8;
    (((struct o258_uint *)(a4))->v) = 0x8C1BB328;
    (((struct o25C_uint *)(a4))->v) = 0x8C1BB0D8;
    (((struct o208_uint *)(a4))->v) = 0x8;
    (((struct o204_uint *)(a4))->v) = 0x8;
    (((struct o200_uint *)(a4))->v) = 0x0;
    (((struct o20C_float *)(a4))->v) = 0.0f;
    (((struct o1E4_float *)(a4))->v) = 0.0f;
    (((struct o1EC_float *)(a4))->v) = 0.0f;
    (((struct o1E8_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x101;
    (((struct o1C4_uint *)(a4))->v) = ((((struct o1C_int *)0x8C1B74C8)->v));
    (((struct o250_uint *)(a4))->v) = 0x8C08D7C8;
    (((struct o254_uint *)(a4))->v) = 0x8C08D8C4;
    (((struct oBC_uint *)(a4))->v) = 0x8C1BB130;
    (((struct o260_uint *)(a4))->v) = 0x0;
    (((struct o264_uint *)(a4))->v) = 0x0;
    (((struct o268_uint *)(a4))->v) = (*(int *)0x8C1B755C);
    (((struct o270_uint *)(a4))->v) = 0x0;
    (((struct o26C_uint *)(a4))->v) = 0x0;
    (((struct o1D8_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o20_int *)0x8C1B74C8)->v)), 0x1, 0x8C0BE07C));
    (((struct o1DC_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o1B4_int *)(a4))->v)), ((((struct o20_int *)0x8C1B74C8)->v)), 0x1));
    (((struct o214_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o224_uint *)(a4))->v) = 0x0;
    (((struct o220_uint *)(a4))->v) = 0x0;
    (((struct o21C_uint *)(a4))->v) = 0x0;
    (((struct o234_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C1BB15C));
    (((struct o238_uint *)(a4))->v) = (jtColiObjectMalloc(0x4, 0x5, 0x0, 0x8C1BB1BC));
    (((struct o23C_uint *)(a4))->v) = (jtColiObjectMalloc(0x20, 0x1, 0x0, 0x8C1BB28C));
    (((struct o244_uint *)(a4))->v) = 0x0;
    return 0x244;
}

int FUN_8c082ac0(int a4)
{
    register int t22;
    register int t30;
    int t23;

    FUN_8c0f0940((((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0x3);
    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE8_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B792C)->v));
        (((struct o100_float *)(a4))->v) = 0.0f;
        (((struct oF0_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B792C)->v));
        (((struct oB8_uint *)(a4))->v) = (FUN_8c08186c(a4, (a4 + 0x10C)));
        (((struct oC4_uint *)(a4))->v) = ((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v));
        (((struct oDC_uint *)(a4))->v) = ((((struct o3C_int *)0x8C1B792C)->v));
        (((struct oF8_uint *)(a4))->v) = (*(int *)0x8C1B7978);
        (((struct o114_float *)(a4))->v) = 0.0f;
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        if (((((struct o14C_int *)(a4))->v)) == 0) {
            (((struct o14C_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xB0006));
        }
        t22 = FUN_8c0be858(((((struct oE8_int *)(a4))->v)), (a4 + 0x100), 0x1, 1.0f, 0.0f, ((((struct o10C_float *)(a4))->v)));
        if ((t22 != 0) && (t23 = (((struct oC4_int *)(a4))->v), t23 == 9)) {
            (((struct o98_uint *)(a4))->v) = 0x8;
        }
        FUN_8c0be7d8(((((struct oF0_int *)(a4))->v)), (a4 + 0x108), 0x0, 1.0f);
        return (FUN_8c0be7d8(((((struct oF8_int *)(a4))->v)), (a4 + 0x114), 0x0, 1.0f));
    }
    return t30;
}

int FUN_8c07d10c(int a4)
{
    register int t1;
    register int t0;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o70_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        (((struct o1E0_uint *)(a4))->v) = (*(int *)0x8C1B7DA8);
        (((struct o1F0_float *)(a4))->v) = 0.0f;
        return 0x1E0;
    } else {
        FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f);
        t1 = (((struct o1E0_int *)(a4))->v);
        if (t1 != 0) {
            t0 = FUN_8c0be7d8(t1, (a4 + 0x1F0), 0x1, 1.0f);
            if (t0 != 0) {
                (((struct o1E0_uint *)(a4))->v) = 0x0;
                t1 = (((struct o264_int *)(a4))->v);
                if (t1 != 0) {
                    FUN_8c0b408c(t1);
                    (((struct o264_uint *)(a4))->v) = 0x0;
                }
            }
        }
        t1 = EnemyLibSubAngle(((((struct o7C_int *)(a4))->v)), ((((struct o184_int *)(a4))->v)));
        if (t1 == 0) {
            (((struct o1D4_uint *)(a4))->v) = 0x0;
            (((struct o1EC_float *)(a4))->v) = 0.0f;
            return 0x1EC;
        } else {
            if ((int)t1 > 0) {
                (((struct o1D4_uint *)(a4))->v) = ((((struct o88_int *)(((((struct o1C8_int *)(a4))->v))))->v));
                t1 = (FUN_8c0be7d8(((((struct o1D4_int *)(a4))->v)), (a4 + 0x1EC), 0x0, 1.0f));
            } else {
                (((struct o1D4_uint *)(a4))->v) = ((((struct o84_int *)(((((struct o1C8_int *)(a4))->v))))->v));
                t1 = (FUN_8c0be7d8(((((struct o1D4_int *)(a4))->v)), (a4 + 0x1EC), 0x0, 1.0f));
            }
            return t1;
        }
    }
    return t0;
}

int FUN_8c0ac6bc(int a4)
{
    register int t0;
    register int t2;
    float u0;

    if (((((struct oA4_int *)(a4))->v)) == 0) {
        (((struct oE4_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7B18)->v));
        (((struct oFC_float *)(a4))->v) = 0.0f;
        (((struct oEC_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7B18)->v));
        (((struct oAC_uint *)(a4))->v) = (((((struct oAC_int *)(a4))->v)) + ((((struct oB8_int *)(a4))->v)));
        (((struct oB8_uint *)(a4))->v) = 0x0;
        (((struct o100_float *)(a4))->v) = 0.0f;
        t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
        (((struct oA4_uint *)(a4))->v) = (((((struct oA4_int *)(a4))->v)) + 0x1);
        return 0xA4;
    } else {
        t0 = FUN_8c0be7d8(((((struct oE4_int *)(a4))->v)), (a4 + 0xFC), 0x1, 1.0f);
        if (t0 != 0) {
            (((struct o98_uint *)(a4))->v) = 0x8;
            (((struct oA4_uint *)(a4))->v) = 0x0;
        }
        FUN_8c0be7d8(((((struct oEC_int *)(a4))->v)), (a4 + 0x104), 0x0, 1.0f);
        u0 = (((struct oFC_float *)(a4))->v);
        t0 = 0x8C0AC7D8;
        if ((u0 != 0.0f) && (u0 != 8.0f)) {
        } else {
            t2 = (((struct o144_int *)(a4))->v);
            if (t2 != 0) {
                FUN_8c0b408c(t2);
            }
            (((struct o144_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xE0000));
            return 0x144;
        }
    }
    return t0;
}

int FUN_8c0784cc(int a4)
{
    register int t0;
    register float u0;
    register int t1;

    u0 = (((struct o84_float *)(a4))->v);
    if (u0 != 0.0f) {
        (((struct oD4_float *)(a4))->v) = (((((((struct o15C_float *)(a4))->v)) * u0)) + ((((struct oD4_float *)(a4))->v)));
        (((struct oD8_float *)(a4))->v) = (((((struct oD8_float *)(a4))->v)) + ((((struct oF0_float *)(a4))->v)));
        (((struct oDC_float *)(a4))->v) = (((((((struct o164_float *)(a4))->v)) * ((((struct o84_float *)(a4))->v)))) + ((((struct oDC_float *)(a4))->v)));
        (((struct o7C_uint *)(a4))->v) = (((((struct oEC_int *)(a4))->v)) + 0x8000);
        EnemyLibCalcAngle((a4 + 0x78), (a4 + 0x15C), 0x38E);
        (((struct o7C_uint *)(a4))->v) = (((((struct o7C_int *)(a4))->v)) - 0x8000);
        (((struct oEC_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
        (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) - 0.13333334f);
        if (0.0f > ((((struct o84_float *)(a4))->v))) {
            (((struct o84_float *)(a4))->v) = 0.0f;
        }
    }
    t0 = (((struct o204_int *)(a4))->v);
    t1 = t0;
    if (t0 != 13) {
        (((struct oCC_uint *)(a4))->v) = 0xF;
        (((struct o204_uint *)(a4))->v) = 0xF;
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

int FUN_8c274ea6(int a4, int a5)
{
    register int t6;
    register int t7;
    register int t19;

    (((struct o4_float *)0x8C32FCD0)->v) = (*(float *)(((*(int *)((a4 + 0x0))) + 0x0)));
    (((struct o8_float *)0x8C32FCD0)->v) = ((((struct o4_float *)((*(int *)((a4 + 0x0)))))->v));
    (((struct o18_uint *)0x8C32FCD0)->v) = (*(int *)(((*(int *)((a4 + 0x4))) + 0x0)));
    (((struct o0_uint *)0x8C32FCD0)->v) = 0xE0000000;
    { struct mv8 { int w[8]; }; *(struct mv8 *)(0x8C32FD10) = *(struct mv8 *)(0x8C32FCD0); }
    t19 = 0x0;
    if ((int)0x1 < (int)a5) {
        t6 = 0x1;
        for (;;) {
            t7 = (t6 % 0x2);
            (((struct o4_float *)(((((t7 << 2) << 2) << 1) + 0x8C32FCD0)))->v) = (*(float *)((((*(int *)((a4 + 0x0))) + ((t6 << 2) << 1)) + 0x0)));
            (((struct o8_float *)(((((t7 << 2) << 2) << 1) + 0x8C32FCD0)))->v) = ((((struct o4_float *)((((t6 << 2) << 1) + (*(int *)((a4 + 0x0))))))->v));
            *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0x8C32FCD0) + 0x18)) = (*(int *)((((t6 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            *(unsigned int *)((((((t7 << 2) << 2) << 1) + 0x8C32FCD0) + 0x0)) = 0xE0000000;
            edge_plain(0x8C32FCD0, 0x8C32FCF0);
            t6 = (t6 + 0x1);
            if ((int)t6 >= (int)a5) {
                break;
            }
        }
        t19 = t7;
    }
    return edge_plain(((((t19 << 2) << 2) << 1) + 0x8C32FCD0), 0x8C32FD10);
}

int FUN_8c21e01a(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t5;
    register int t2;
    register int t3;
    register int t4;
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
        *(unsigned int *)((a7 + 0x4)) = t5;
        t1 = a6;
        if ((int)t5 < (int)a6) {
            t1 = t5;
        }
        *(unsigned int *)((a7 + 0x4)) = t1;
        *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a4 + 0x1C))) + (*(int *)((a4 + 0x14))));
        *(unsigned int *)((a4 + 0x14)) = ((int)((int)((*(int *)((a4 + 0x14))) + (*(int *)((a7 + 0x4)))) % (int)(*(int *)((a4 + 0x20)))));
        *(unsigned int *)((a4 + 0x10)) = ((*(int *)((a4 + 0x10))) - (*(int *)((a7 + 0x4))));
    } else {
        if (a5 == 1) {
            t1 = *(int *)((a4 + 0x20));
            t2 = *(int *)((a4 + 0x18));
            t3 = *(int *)((a4 + 0x24));
            t4 = *(int *)((a4 + 0xC));
            t5 = ((t1 - t2) + t3);
            if ((int)t4 < (int)((t1 - t2) + t3)) {
                t5 = t4;
            }
            *(unsigned int *)((a7 + 0x4)) = t5;
            t1 = a6;
            if ((int)t5 < (int)a6) {
                t1 = t5;
            }
            *(unsigned int *)((a7 + 0x4)) = t1;
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a4 + 0x1C))) + (*(int *)((a4 + 0x18))));
            *(unsigned int *)((a4 + 0x18)) = ((int)((int)((*(int *)((a4 + 0x18))) + (*(int *)((a7 + 0x4)))) % (int)(*(int *)((a4 + 0x20)))));
            *(unsigned int *)((a4 + 0xC)) = ((*(int *)((a4 + 0xC))) - (*(int *)((a7 + 0x4))));
        } else {
            *(unsigned int *)((a7 + 0x4)) = 0x0;
            *(unsigned int *)((a7 + 0x0)) = 0x0;
            if ((*(int *)((a4 + 0x28))) != 0) {
                t1 = ((int (*)(int, int, int, int))((*(int *)((a4 + 0x28)))))((*(int *)((a4 + 0x2C))), 0xFFFFFFFD, a6, a7);
            }
        }
    }
    return FUN_8c21ded8(a4, t0);
}

int FUN_8c083570(int a4)
{
    (((struct oBC_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7990)->v));
    (((struct oC0_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7990)->v));
    (((struct oC4_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7990)->v));
    (((struct oC8_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7990)->v));
    (((struct o84_uint *)(a4))->v) = 0x0;
    (((struct oB0_uint *)(a4))->v) = 0x0;
    (((struct o9C_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x0;
    (((struct o94_uint *)(a4))->v) = 0x0;
    (((struct oB4_uint *)(a4))->v) = 0x0;
    (((struct oB8_uint *)(a4))->v) = 0xFFFFFFFF;
    (((struct oE0_uint *)(a4))->v) = (FUN_8c0be07c(((((struct oC0_int *)(a4))->v)), ((((struct o1C_int *)0x8C1B7990)->v)), 0x1, 0x0));
    (((struct oCC_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B79F0)->v));
    (((struct oD0_uint *)(a4))->v) = 0x0;
    (((struct oE4_uint *)(a4))->v) = 0x0;
    (((struct o128_uint *)(a4))->v) = 0x0;
    (((struct o124_uint *)(a4))->v) = 0x0;
    (((struct o104_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o10C_uint *)(a4))->v) = (FUN_8c0b6d14((*(int *)((a4 + 0x4)))));
    (((struct o114_uint *)(a4))->v) = (jtColiObjectMalloc(0x80, 0x1C0, 0x0, ((((struct o0_int *)0x8C1B79F0)->v))));
    (((struct o11C_uint *)(a4))->v) = (jtColiMoveGroundMalloc(((((struct o4_int *)0x8C1B79F0)->v))));
    *(unsigned int *)0x8C1BA508 = ((((struct o10_int *)0x8C1B7990)->v));
    (((struct o12C_uint *)(a4))->v) = (FUN_8c0da574(0xA, 0x8C1BA508));
    return 0x12C;
}

int FUN_8c092ac0(int a4)
{
    (((struct o10C_uint *)(a4))->v) = ((((struct o8_int *)0x8C1B71D8)->v));
    (((struct o110_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B71D8)->v));
    (((struct o114_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B71D8)->v));
    (((struct o124_uint *)(a4))->v) = 0x8C2C76EC;
    (((struct o16C_uint *)(a4))->v) = 0x8C1BB868;
    (((struct o170_uint *)(a4))->v) = 0x8C1BB880;
    (((struct o150_uint *)(a4))->v) = 0x0;
    (((struct o14C_uint *)(a4))->v) = 0x0;
    (((struct o148_uint *)(a4))->v) = 0x0;
    (((struct o13C_float *)(a4))->v) = 0.0f;
    (((struct o140_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x100;
    (((struct o120_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7D8C)->v));
    (((struct o164_uint *)(a4))->v) = 0x8C092C18;
    (((struct o168_uint *)(a4))->v) = 0x0;
    (((struct oBC_uint *)(a4))->v) = 0x8C1B8800;
    (((struct o118_uint *)(a4))->v) = ((((struct oC_int *)0x8C1B7D8C)->v));
    (((struct o11C_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7D8C)->v));
    (((struct o138_uint *)(a4))->v) = 0x0;
    (((struct o100_uint *)(a4))->v) = 0x8C1BB864;
    (((struct o130_uint *)(a4))->v) = (((int (*)(int, int, int, int))(FUN_8c0be07c))(((((struct o110_int *)(a4))->v)), ((((struct oC_int *)0x8C1B71D8)->v)), 0x1, 0x8C0BE07C));
    (((struct o134_uint *)(a4))->v) = (((int (*)(int, int, int))(FUN_8c0be07c))(((((struct o110_int *)(a4))->v)), ((((struct oC_int *)0x8C1B71D8)->v)), 0x1));
    return 0x134;
}

int FUN_8c084e74(int a4)
{
    register int t1;
    register int t0;
    float u0;

    u0 = (((struct oE8_float *)(a4))->v);
    if ((u0 != 15.0f) && ((u0 != 27.0f) && (u0 != 37.0f))) {
    } else {
        t0 = (((struct o124_int *)(a4))->v);
        if (t0 != 0) {
            FUN_8c0b408c(t0);
        }
        (((struct o124_uint *)(a4))->v) = (FUN_8c09643c(a4, (((((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0x6C), 0xC0000));
        if (((((struct oE8_float *)(a4))->v)) == 27.0f) {
            FUN_8c085b00(a4);
        }
    }
    if (((((struct o90_int *)(a4))->v)) == 0) {
        (((struct oD4_uint *)(a4))->v) = (*(int *)0x8C1B79B0);
        (((struct oE8_float *)(a4))->v) = 0.0f;
        (((struct oDC_uint *)(a4))->v) = 0x0;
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

int FUN_8c099bd4(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    FUN_8c0c7b00(0x8C1B762C, a4, a5);
    FUN_8c0c7b00(0x8C1B7630, a4, a5);
    FUN_8c0c7b00(0x8C1B7634, a4, a5);
    FUN_8c0c7b00(0x8C1B7638, a4, a5);
    FUN_8c0c7b00(0x8C1B7640, a4, a5);
    t0 = 0x0;
    t1 = 0x8C1B7644;
    t2 = 0x0;
    for (;;) {
        if ((*(int *)((t0 + 0x8C1B7644))) == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B762C), t1, a4, a5);
        t1 = (t1 + 0x4);
        t0 = (t0 + 0x4);
        t2 = (t2 + 0x1);
    }
    FUN_8c0c7b00(0x8C1B76A0, a4, a5);
    FUN_8c0c7b00(0x8C1B76A4, a4, a5);
    t0 = 0x8C1B76A8;
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        t3 = *(int *)((t1 + 0x8C1B76A8));
        if (t3 == 0) {
            break;
        }
        FUN_8c0c7b20((*(int *)0x8C1B76A4), t0, a4, a5);
        t0 = (t0 + 0x4);
        t1 = (t1 + 0x4);
        t2 = (t2 + 0x1);
    }
    return t3;
}

int FUN_8c07b228(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t3;
    register int t0;

    t0 = 0xFFFFFFFF;
    if (((int)a4 <= (int)0x7) && ((int)a4 >= 0)) {
        switch ((a4 << 2)) {
            case 0:
            {
                t1 = rand();
                t2 = 0x30001;
                if (0.5f > ((float)t1 / 32768.0f)) {
                    t2 = 0x30000;
                }
                t1 = t2;
            }
                break;
            case 4:
            {
                t2 = 0x30005;
                if (a5 == 1) {
                } else {
                    t3 = 0x30007;
                    if ((int)0x3 >= (int)a5) {
                        t3 = 0x30006;
                    }
                    t2 = t3;
                }
                t1 = t2;
            }
                break;
            case 8:
            case 24:
            {
                t1 = 0xFFFFFFFF;
            }
                break;
            case 12:
            {
                t1 = 0x30002;
            }
                break;
            case 16:
            {
                t1 = 0x30003;
            }
                break;
            case 20:
            {
                t2 = 0xFFFF0003;
                if (a5 == 1) {
                } else {
                    t3 = 0xFFFF0005;
                    if ((int)0x3 >= (int)a5) {
                        t3 = 0xFFFF0004;
                    }
                    t2 = t3;
                }
                t1 = t2;
            }
                break;
            default:
            {
                t1 = 0x30009;
            }
                break;
        }
        return t1;
    }
    return t0;
}

int FUN_8c0ae730(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    register float u0;

    t0 = (((struct o98_int *)(a4))->v);
    if ((t0 != 7) && (t0 != 8)) {
        t1 = t0;
        if ((t0 != 14) && (t0 != 15)) {
            if ((((((struct oA0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x1) != 0) {
                (((struct o98_uint *)(a4))->v) = 0xE;
            } else {
                (((struct o98_uint *)(a4))->v) = 0xF;
            }
            t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x810000);
            (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x8C0AD1EC;
            t1 = 0xCC;
        }
        return t1;
    }
    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFF7FFFFF);
    t0 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x100000);
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct o6C_int *)(t0))->v);
    u0 = (((struct o84_float *)(t1))->v);
    if (u0 != 0.0f) {
        (((struct o84_float *)(t1))->v) = (u0 - (*(float *)0x8C1CB1A4));
        t1 = (((struct o6C_int *)(((((struct o6C_int *)(a4))->v))))->v);
        if (0.0f > ((((struct o84_float *)(t1))->v))) {
            (((struct o84_float *)(t1))->v) = 0.0f;
            (((struct oCC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            return 0xCC;
        }
        return (t1 + 0x84);
    }
    return (t0 + 0x6C);
}

int FUN_8c042c08(int a4, int a5, int a6, int a7, float f4)
{
    register int t0;
    register int t1;

    (((struct o70_uint *)(a4))->v) = 0x7;
    (((struct o80_uint *)(a4))->v) = 0x0;
    t0 = FUN_8c01b370(a4);
    if (t0 != 0) {
        FUN_8c042ed4(a4, (*(int *)((((((struct o8C_int *)(a4))->v)) + 0x24))), 0x1);
    } else {
        FUN_8c042ed4(a4, (*(int *)((((((struct o8C_int *)(a4))->v)) + 0x20))), 0x1);
    }
    FUN_8c0e6e94(a4);
    (((struct o168_uint *)(a4))->v) = ((((struct o210_int *)(a4))->v));
    if (((((struct oDC_float *)(a4))->v)) > 1.66666663f) {
        if (f4 > 0.555555582f) {
            t0 = (*(int *)(((a5 << 2) + 0x8C180168)));
        } else {
            t0 = (*(int *)(((a5 << 2) + 0x8C180198)));
        }
        t1 = t0;
    } else {
        if (f4 > 0.555555582f) {
            t0 = (*(int *)(((a5 << 2) + 0x8C1801C8)));
        } else {
            t0 = (*(int *)(((a5 << 2) + 0x8C1801F8)));
        }
        t1 = t0;
    }
    FUN_8c05d468(a4);
    return (((int (*)(int, int, int, int))(t1))(a4, a5, a6, a7));
}

int FUN_8c086298(int a4)
{
    int stk[5];
    register int t0;
    register int t7;
    register int t11;
    register int t2;
    register int t5;
    register int t9;

    t0 = (((struct o6C_int *)(a4))->v);
    t2 = *(int *)(((t0 + 0xA4) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oA4_int *)(t0))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t2;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0xA4) + 0x8)));
    t5 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x80) + 0x4)) = t5;
    *(unsigned int *)(((a4 + 0x80) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t7 = (((struct o6C_int *)(a4))->v);
    t9 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(t7))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((t7 + 0x6C) + 0x4)) = t9;
    *(unsigned int *)(((t7 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t11 = (((struct o6C_int *)(a4))->v);
    FUN_8c27a488((t11 + 0x78), (t11 + 0xB0), 0xC);
    (((struct oD4_uint *)(((((struct o6C_int *)(a4))->v))))->v) = (((((struct oB4_int *)(a4))->v)) + 0x10);
    (((struct oB8_uint *)(a4))->v) = 0x1;
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x101;
    (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x1;
    (((struct o144_uint *)(a4))->v) = 0x9;
    (((struct o140_uint *)(a4))->v) = 0x9;
    (((struct o170_uint *)(a4))->v) = 0x0;
    return 0x170;
}

float FUN_8c094758(int a4)
{
    register float u24;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        if (((((struct o170_int *)(a4))->v)) == 0) {
            (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x30)));
        } else {
            (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x2C)));
        }
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        FUN_8c0be358(((((struct o1B4_int *)(a4))->v)), ((((struct o1DC_int *)(a4))->v)), 0x0, ((((struct o1D8_int *)(a4))->v)), 0x0);
        (((struct o1D0_uint *)(a4))->v) = ((((struct o1DC_int *)(a4))->v));
        (((struct o1E8_float *)(a4))->v) = 0.0f;
        (((struct o1F8_float *)(a4))->v) = 0.800000012f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        u24 = 0.800000012f;
    } else {
        (((struct o1F8_float *)(a4))->v) = (((((struct o1F8_float *)(a4))->v)) - 0.200000003f);
        if (!(((((struct o1F8_float *)(a4))->v)) > 0.0f)) {
            (((struct o204_uint *)(a4))->v) = 0x11;
        }
        u24 = 0.0f;
    }
    return u24;
}

int FUN_8c2703b4(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register float u4;
    register float u5;
    register float u6;
    register int t4;
    register int t5;
    register int t6;
    register int t2;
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
    _builtin_prefetch((void *)(t1 + 0x18));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x18);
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
        t6 = (t6 + 0x18);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u21[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u21[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u21[0];
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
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

int FUN_8c27012c(int a4)
{
    register int t0;
    register int t3;
    register int t1;
    register float u4;
    register float u5;
    register float u6;
    register int t4;
    register int t5;
    register int t6;
    register float u7;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    float u18[4];
    float u23[4];

    t0 = *(int *)((a4 + 0x0));
    t1 = *(int *)(((a4 + 0x4) + 0x0));
    t2 = *(int *)((((a4 + 0x4) + 0x4) + 0x0));
    _builtin_prefetch((void *)t1);
    t3 = *(int *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x0));
    u0 = (((struct o4_float *)((((a4 + 0x4) + 0x4) + 0x4)))->v);
    u1 = (((struct o4_float *)(((((a4 + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u2 = (((struct o4_float *)((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    u3 = (((struct o4_float *)(((((((a4 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4)))->v);
    _builtin_prefetch((void *)(t1 + 0x18));
    t4 = 0x0;
    t5 = t0;
    t0 = t3;
    t3 = t1;
    t6 = (t1 + 0x18);
    t1 = t2;
    for (;;) {
        u4 = *(float *)((t3 + 0x0));
        u5 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u6 = *(float *)((t3 + 0x0));
        u7 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u18[0] = u4;
        u18[1] = u5;
        u18[2] = u6;
        u18[3] = u7;
        _builtin_ftrv(u18, u18);
        u4 = *(float *)((t3 + 0x0));
        u5 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u6 = *(float *)((t3 + 0x0));
        u7 = *(float *)(((t3 + 0x0) + 4));
        t3 = (t3 + 0x8);
        u23[0] = u4;
        u23[1] = u5;
        u23[2] = u6;
        u23[3] = u7;
        _builtin_ftrv(u23, u23);
        t6 = (t6 + 0x18);
        _builtin_prefetch((void *)t6);
        t0 = (t0 + 0x40);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u23[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u23[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u23[0];
        t0 = (t0 - 0x4);
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = 0x0;
        t0 = (t0 - 0x4);
        _builtin_prefetch((void *)t0);
        t0 = (t0 - 4);
        *(float *)(((t0 - 0x4) + 0x0)) = u18[2];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u18[1];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u18[0];
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = (1.0f / u18[2]);
        t0 = (t0 - 0x4);
        u4 = (u18[1] * u1);
        u5 = u3;
        u5 = u5 + ((1.0f / u18[2])) * u4;
        u4 = (u18[0] * u0);
        u6 = u2;
        u6 = u6 + ((1.0f / u18[2])) * u4;
        *(float *)(((t0 - 0x4) + 0x0)) = u5;
        t0 = (t0 - 0x4);
        *(float *)(((t0 - 0x4) + 0x0)) = u6;
        t0 = (t0 - 0x4);
        t4 = (t4 + (((1.0f > u18[2])) ? 1 : 0));
        *(unsigned int *)(((t0 - 0x4) + 0x0)) = (((1.0f > u18[2])) ? 1 : 0);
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

int FUN_8c01d37c(int a4)
{
    register int t13;

    if (((((struct o224_int *)(a4))->v)) != 0) {
        (((struct o16C_uint *)(a4))->v) = 0x0;
        (((struct o170_uint *)(a4))->v) = 0x0;
        (((struct o224_uint *)(a4))->v) = 0x0;
        (((struct oDC_float *)(a4))->v) = 0.0f;
    }
    (((struct oDC_float *)(a4))->v) = (((((struct oDC_float *)(a4))->v)) * ((((struct oC8_float *)(((((struct o88_int *)(a4))->v))))->v)));
    FUN_8c05d14c(a4);
    FUN_8c05d350(a4);
    FUN_8c05b4f4(a4);
    t13 = njGetMatrix(a4, 0x5D);
    (((struct o5C4_uint *)(a4))->v) = (int)(FUN_8c0208f8(a4, (*(int *)((t13 + 0x8)))));
    FUN_8c03fde0(a4, (*(int *)((t13 + 0x8))), ((((struct o5C4_int *)(a4))->v)));
    FUN_8c052acc(a4, 0x0);
    return (FUN_8c0e6e64(a4));
}

int FUN_8c0290f4(int a4)
{
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o80_uint *)(a4))->v) = 0x2;
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o74_uint *)(a4))->v) = 0x2;
    (((struct o78_uint *)(a4))->v) = 0x2;
    (((struct o7C_uint *)(a4))->v) = 0x3;
    (((struct o90_float *)(a4))->v) = 1.0f;
    (((struct o84_float *)(a4))->v) = 0.0f;
    (((struct o88_float *)(a4))->v) = 0.0f;
    (((struct o8C_float *)(a4))->v) = -44.0f;
    (((struct o94_float *)(a4))->v) = 10.0f;
    (((struct o160_uint *)(a4))->v) = 0x0;
    (((struct o144_uint *)(a4))->v) = 0x9;
    if ((unsigned int)0x2 >= (unsigned int)(*(int *)0x8C110724)) {
        (((struct o0_uint *)0x8C174BBC)->v) = 0x8CF001A4;
        (((struct o1C_uint *)0x8C174BBC)->v) = 0x8CF001A8;
        (((struct o38_uint *)0x8C174BBC)->v) = 0x8CF001A4;
        return 0x8C174BF4;
    }
    (((struct o0_uint *)0x8C174BBC)->v) = 0x8CF001AC;
    (((struct o1C_uint *)0x8C174BBC)->v) = 0x8CF001B0;
    (((struct o38_uint *)0x8C174BBC)->v) = 0x8CF001AC;
    return 0x8C174BF4;
}

int FUN_8c07f980(int a4, int a5)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = (FUN_8c06dbb0());
    t1 = _jtActionSet(a4, 0x8C072CDC, 0x0, 0x8C072C9C, 0x8C072CD0, 0xD4, t0, 0x0);
    (((struct o6C_uint *)(t1))->v) = a4;
    (((struct o78_uint *)(t1))->v) = 0x8C1BA1C0;
    (((struct oBC_uint *)(t1))->v) = (*(int *)((a5 + 0xC)));
    (((struct oC0_uint *)(t1))->v) = (*(int *)((a5 + 0x10)));
    (((struct oC4_uint *)(t1))->v) = 0x8C07F4EC;
    (((struct oC8_uint *)(t1))->v) = 0x8C07F708;
    t0 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C07FE14, 0x8C07FFE8, 0x8C07FBDC, 0x8C07FD88, 0x188, t0, 0x0);
    (((struct o6C_uint *)(t2))->v) = t1;
    (((struct oD0_uint *)(t1))->v) = t2;
    return 0xD0;
}

int FUN_8c03224c(int a4)
{
    register int t0;

    t0 = _jtActionGet(0x6A);
    if (t0 != 0) {
        FUN_8c0c321c((t0 + 0xB8));
        FUN_8c0c323c((t0 + 0xD0), ((((struct oDC_float *)(t0))->v)));
    }
    FUN_8c0c2ee4();
    FUN_8c0e679c(a4);
    FUN_8c031cf4();
    FUN_8c059c18(a4);
    FUN_8c03e0b8(a4);
    FUN_8c0e16bc(a4);
    FUN_8c0e720c(a4);
    FUN_8c08e0e4(a4);
    FUN_8c032664();
    *(unsigned int *)((a4 + 0x0)) = ((*(int *)((a4 + 0x0))) | 0x4);
    FUN_8c2766d4((a4 + 0x2C));
    return 0xFFFFFFFF;
}

int FUN_8c09a314(int a4)
{
    int stk[5];
    register int t1;
    register int t4;
    register int t7;

    (((struct o114_uchar *)(a4))->v) = 0x1;
    (((struct o118_uchar *)(a4))->v) = 0x0;
    (((struct o119_uchar *)(a4))->v) = 0xD;
    t1 = *(int *)(((a4 + 0xB0) + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct oB0_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((a4 + 0xB0) + 0x8)));
    t4 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oCC_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xCC) + 0x4)) = t4;
    *(unsigned int *)(((a4 + 0xCC) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    t7 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o6C_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x6C) + 0x4)) = t7;
    *(unsigned int *)(((a4 + 0x6C) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    FUN_8c27a488((a4 + 0x78), (((((struct o6C_int *)(((((struct o198_int *)(a4))->v))))->v)) + 0x78), 0xC);
    (((struct oFC_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    return 0xFC;
}

int FUN_8c073568(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o98_int *)(a4))->v);
    if (t0 != 0) {
        if (((((struct oA8_int *)(t0))->v)) != 0) {
            FUN_8c0b408c(t0);
            (((struct o98_uint *)(a4))->v) = 0x0;
        } else {
            FUN_8c02d310(t0, (((((struct o6C_int *)(a4))->v)) + 0x6C));
        }
    }
    t0 = ((int (*)(int, int, int, int))((*(int *)(((((((struct o70_int *)(a4))->v)) << 2) + 0x8C1B85C8)))))(a4, a5, a6, a7);
    t0 = *(int *)(((a4 + 0x80) + 0x4));
    (((struct o8C_uint *)(a4))->v) = ((((struct o80_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x8C) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0x8C) + 0x8)) = (*(int *)(((a4 + 0x80) + 0x8)));
    t0 = (((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t1 = *(int *)(((t0 + 0xB8) + 0x4));
    (((struct o80_uint *)(a4))->v) = ((((struct oB8_int *)(t0))->v));
    *(unsigned int *)(((a4 + 0x80) + 0x4)) = t1;
    t1 = *(int *)(((t0 + 0xB8) + 0x8));
    *(unsigned int *)(((a4 + 0x80) + 0x8)) = t1;
    return t1;
}

int FUN_8c092508(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = *(int *)(((t0 + 0xA4) + 0x4));
    (((struct o6C_uint *)(t0))->v) = ((((struct oA4_int *)(t0))->v));
    *(unsigned int *)(((t0 + 0x6C) + 0x4)) = t1;
    *(unsigned int *)(((t0 + 0x6C) + 0x8)) = (*(int *)(((t0 + 0xA4) + 0x8)));
    t0 = (((struct o6C_int *)(a4))->v);
    FUN_8c27a488((t0 + 0x78), (t0 + 0xB0), 0xC);
    (((struct oEC_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    (((struct oF0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    (((struct o78_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x1;
    (((struct oD0_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x101;
    return (FUN_8c105520((((((struct o6C_int *)(a4))->v)) + 0x78), (a4 + 0x80)));
}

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

int FUN_8c071f40(int a4)
{
    register int t0;
    register int t1;
    register int t2;

    FUN_8c0722dc(a4);
    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oEC_int *)(t0))->v);
    if (t1 != 0) {
        t2 = 0x10000;
        if ((((((struct oD0_int *)(t1))->v)) & 0x10000) != 0) {
        } else {
            t1 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t1))->v) = (((((struct oD0_int *)(t1))->v)) & 0xFFFEFFFF);
            (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            (((struct o70_uint *)(a4))->v) = ((((struct o74_int *)(a4))->v));
            t2 = 0x70;
        }
        return t2;
    } else {
        t2 = (((struct o98_int *)(t0))->v);
        (((struct o98_uint *)(t0))->v) = (t2 + 0x1);
        t0 = *(int *)((((((struct o7C_int *)(a4))->v)) + 0x4));
        t1 = t0;
        if ((unsigned int)t0 <= (unsigned int)t2) {
            t0 = (((struct o6C_int *)(a4))->v);
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFEFFFF);
            (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
            (((struct o70_uint *)(a4))->v) = ((((struct o74_int *)(a4))->v));
            return 0x70;
        }
    }
    return t1;
}

int FUN_8c02f860(int a4)
{
    register int t10;

    FUN_8c0c42f8();
    FUN_8c0c45cc();
    FUN_8c059a04(a4);
    FUN_8c03dd5c();
    FUN_8c0db97c(a4);
    FUN_8c05ddd8();
    FUN_8c030c5c(a4);
    FUN_8c0319b8();
    FUN_8c0c3720();
    FUN_8c0dfa88();
    t10 = (((struct o6F4_int *)(a4))->v);
    if (t10 != 0) {
        syFree(t10);
        (((struct o6F4_uint *)(a4))->v) = 0x0;
    }
    return (njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000));
}

int FUN_8c0a32c8(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o104_int *)(a4))->v);
    if ((int)t0 > 0) {
        (((struct o104_uint *)(a4))->v) = (t0 - (*(int *)0x8C1CA6D0));
        if ((int)((((struct o104_int *)(a4))->v)) < 0) {
            (((struct o104_uint *)(a4))->v) = 0x0;
        }
    }
    (((struct o7C_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct o7C_int *)(a4))->v)), ((((struct o7C_int *)(((((struct o6C_int *)(((((struct oCC_int *)(a4))->v))))->v))))->v)), ((((struct o104_int *)(a4))->v))));
    t0 = (((struct oE2_short *)(a4))->v);
    t1 = (unsigned short)t0;
    if ((unsigned short)t0 != 6) {
        (((struct oDC_ushort *)(a4))->v) = 0x2;
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFDFFFF);
        return 0xA8;
    }
    return t1;
}

int FUN_8c29e04a(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    if (a4 == 0) {
        t0 = ((int (*)(int, int, int, int, int))(FUN_8c29e4d4))(a4, a5, a6, a7, 0x8C2A8F14);
        return 0x0;
    }
    t0 = 0x0;
    for (;;) {
        if ((*(int *)((((t0 * 0x2C) + (a4 + 0x34)) + 0x0))) != a5) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x10) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 16) {
        t1 = ((int (*)(int, int, int, int, int, int))(FUN_8c29e4d4))(a4, t0, 0x2C, 0x10, 0x8C2A8F7C, a5);
        return 0x0;
    }
    return (*(int *)((((t0 * 0x2C) + (a4 + 0x34)) + 0x28)));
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

int FUN_8c0a2204(int a4)
{
    syFree(((((struct o1B8_int *)(a4))->v)));
    thunk_syFree(((((struct o1E4_int *)(a4))->v)));
    thunk_syFree(((((struct o1E8_int *)(a4))->v)));
    thunk_syFree(((((struct o1EC_int *)(a4))->v)));
    thunk_syFree(((((struct o1F0_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o204_int *)(a4))->v)));
    thunk_syFree_8c0b75f8(((((struct o20C_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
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

int FUN_8c0cb6fe(int a4, int a5)
{
    register int t3;
    register int t1;
    register int t0;
    register int t2;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t1 = *(int *)0x8C1CFB5C;
        t2 = a4;
        if (a4 == 0) {
            t3 = 0x1;
            if (((*(int *)((t1 + 0x0))) & 1) != 0) {
                t3 = 0x2;
            }
            t2 = t3;
        }
        t3 = (0x16C + t1);
        if (t2 == 1) {
            t3 = (t1 + 0x8);
        }
        strncpy(a5, t3, 0x1C);
    }
    return t0;
}

int FUN_8c089348(int a4)
{
    register int t4;
    register int t8;

    if (((((struct o13C_int *)(a4))->v)) == 0) {
        (((struct o10C_uint *)(a4))->v) = (*(int *)0x8C1B7828);
        (((struct o124_float *)(a4))->v) = 0.0f;
        (((struct o13C_uint *)(a4))->v) = (((((struct o13C_int *)(a4))->v)) + 0x1);
        return 0x13C;
    } else {
        t4 = FUN_8c0be7d8(((((struct o10C_int *)(a4))->v)), (a4 + 0x124), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct o140_uint *)(a4))->v) = 0x10;
            return 0x140;
        }
    }
    return t8;
}

float FUN_8c08751c(int a4)
{
    register float u1;

    u1 = (((struct o88_float *)(((((struct o6C_int *)(a4))->v))))->v);
    (((struct o84_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) + u1);
    if (((((struct o140_int *)(a4))->v)) != 13) {
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x10000) != 0) {
            (((struct o70_uint *)(a4))->v) = 0xA;
            (((struct o140_uint *)(a4))->v) = 0x2;
            return u1;
        }
        (((struct o70_uint *)(a4))->v) = 0x2;
        (((struct o140_uint *)(a4))->v) = 0x0;
        return u1;
    }
    return u1;
}

int FUN_8c27eb6c(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x2000;
    t1 = *(int *)0x8C3304AC;
    switch (a4) {
    case 0:
        (((struct o50_uint *)(t1))->v) = 0x0;
        break;
    case 1:
        (((struct o50_uint *)(t1))->v) = 0x1;
        break;
    case 2:
        (((struct o50_uint *)(t1))->v) = 0x2;
        break;
    case 3:
        (((struct o50_uint *)(t1))->v) = 0x3;
        break;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}

int FUN_8c0427b4(int a4, int a5, int a6, int a7)
{
    register int t5;
    register int t6;

    (((struct o80_uint *)(a4))->v) = 0x0;
    FUN_8c042ed4(a4, (*(int *)((((((struct o8C_int *)(a4))->v)) + 0x28))), 0x1);
    FUN_8c0e6ec4(a4);
    (((struct o168_uint *)(a4))->v) = ((((struct o210_int *)(a4))->v));
    t5 = *(int *)(((a5 << 2) + 0x8C17FEF8));
    if (t5 != 0) {
        t6 = ((int (*)(int, int, int, int))(t5))(a4, a5, a6, a7);
    }
    FUN_8c05d3fc(a4);
    return 0x1;
}

int FUN_8c07a868(int a4)
{
    register int t0;

    (((struct o6C_uint *)(a4))->v) = 0x1;
    t0 = (((struct oA4_int *)(a4))->v);
    switch (t0) {
    case 0:
        FUN_8c07ab4c(a4);
        break;
    case 1:
        FUN_8c07ac80(a4);
        break;
    case 2:
        FUN_8c07adf8(a4);
        break;
    }
    (((struct oA8_uint *)(a4))->v) = 0x0;
    return 0xA8;
}

int FUN_8c0aede0(int a4)
{
    register int t6;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        (((struct o128_uint *)(a4))->v) = ((((struct o64_int *)(((((struct o124_int *)(a4))->v))))->v));
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        return 0x148;
    } else {
        return (FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x0, 1.0f));
    }
    return t6;
}

int FUN_8c0945f8(int a4)
{
    register int t6;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x28)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        return (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f));
    }
    return t6;
}

int FUN_8c0ff0b0(int a4)
{
    register int t5;

    if (((((struct o94_int *)(a4))->v)) == 0) {
        (((struct o8C_uint *)(a4))->v) = (*(int *)0x8C1B7D58);
        (((struct o90_float *)(a4))->v) = 0.0f;
        (((struct o94_uint *)(a4))->v) = (((((struct o94_int *)(a4))->v)) + 0x1);
        return 0x94;
    } else {
        return (FUN_8c0be7d8(((((struct o8C_int *)(a4))->v)), (a4 + 0x90), 0x0, 1.0f));
    }
    return t5;
}

int FUN_8c0f4f9c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    FUN_8c0c32b8(0x8C2EB630, f4, f5, f6, f7, f8, f9, f10, f11);
    FUN_8c0c4838();
    FUN_8c0c4a40();
    if ((*(int *)0x8C2EB698) != 0) {
        FUN_8c0f658c();
    } else {
        FUN_8c0f65ac();
    }
    return (FUN_8c0c40c4());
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

int FUN_8c27ea04(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x1;
    t1 = *(int *)0x8C3304AC;
    if (a4 != 1) {
        if (a4 != 0) {
        } else {
            *(unsigned int *)((t1 + 0x14)) = 0x7;
        }
    } else {
        *(unsigned int *)((t1 + 0x14)) = 0x6;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}

int FUN_8c0301b4(int a4, int a5)
{
    register int t0;

    t0 = _jtActionGet(0x62);
    FUN_8c0db9e0(t0, a4, a5);
    return (FUN_8c05df54());
}

int FUN_8c0d8e34(int a4, int a5)
{
    int stk[1];

    *(unsigned short *)(((int)stk + 0)) = a5;
    if (a4 != 0) {
        *(unsigned int *)((a4 + 0x38)) = 0x8C1028F8;
        if ((int)(short)(*(short *)(((int)stk + 0))) > 0) {
            FUN_8c0139d4(a4);
        }
    }
    return a4;
}

int FUN_8c043414(int a4)
{
    (((struct o78_uint *)(a4))->v) = 0x5C;
    (((struct o218_uint *)(a4))->v) = 0x1;
    (((struct oDC_float *)(a4))->v) = 0.0f;
    (((struct oE4_float *)(a4))->v) = 0.0f;
    (((struct oF0_uint *)(a4))->v) = 0x0;
    (((struct o1F4_uint *)(a4))->v) = 0x2;
    return 0x0;
}

int FUN_8c0e3ec8(int a4)
{
    (((struct o80_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = 0x1;
    (((struct o88_uint *)(a4))->v) = 0x0;
    (((struct o7C_uint *)(a4))->v) = 0x0;
    (((struct o8F_uchar *)(a4))->v) = 0x0;
    (((struct o8E_uchar *)(a4))->v) = 0x0;
    (((struct o450_float *)(a4))->v) = 1.5f;
    return FUN_8c0e3fd0(a4);
}

int FUN_8c07c3a0(int a4)
{
    register int t2;

    FUN_8c078b70(a4);
    t2 = 0x2000;
    if ((((((struct oA8_int *)(a4))->v)) & 0x2000) == 0) {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x0;
        return 0x204;
    }
    return t2;
}

int FUN_8c089b54(int a4)
{
    register int t1;
    register int t2;

    t1 = FUN_8c0be7d8(((((struct oB0_int *)(a4))->v)), (a4 + 0xB4), 0x1, 1.0f);
    t2 = t1;
    if (t1 != 0) {
        (((struct o6C_uint *)(a4))->v) = 0x6;
        return 0x6C;
    }
    return t2;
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

int FUN_8c06cfec(int a4)
{
    FUN_8c05b4f4(a4);
    (((struct o78_uint *)(a4))->v) = 0x61;
    FUN_8c0e6e64(a4);
    (((struct o218_uint *)(a4))->v) = 0x1;
    return 0x218;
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

int FUN_8c0a2c5c(int a4)
{
    syFree(((((struct o4C_int *)(a4))->v)));
    return (FUN_8c06fef8(((((struct o70_int *)(a4))->v))));
}

int FUN_8c06d044(int a4)
{
    FUN_8c05b594(a4);
    (((struct o78_uint *)(a4))->v) = 0x4B;
    (((struct o218_uint *)(a4))->v) = 0x1;
    return 0x218;
}

int FUN_8c28507a(int a4)
{
    int stk[2];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = 0x0;
    return (FUN_8c284548(0x17, ((int)stk + 0)));
}

int FUN_8c09a67c(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a4 + 0x116));
    t1 = (unsigned char)t0;
    if ((unsigned char)t0 == 9) {
        (((struct o116_uchar *)(a4))->v) = 0x6;
        (((struct o114_uchar *)(a4))->v) = 0xD;
        return 0x114;
    }
    return t1;
}

int FUN_8c02904c(void)
{
    FUN_8c02c054(0x3, ((((struct o0_int *)0x8C110730)->v)), ((((struct oC_int *)0x8C110730)->v)));
    return 0x8C1107A4;
}

int FUN_8c089b2c(int a4)
{
    FUN_8c089794(a4);
    (((struct o6C_uint *)(a4))->v) = 0x4;
    return 0x6C;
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

int FUN_8c0fa518(int a4)
{
    if (a4 != 6) {
        return 0xFFFFFFFF;
    }
    return 0x110007;
}

int FUN_8c043458(int a4)
{
    (((struct o78_uint *)(a4))->v) = 0x5D;
    (((struct o218_uint *)(a4))->v) = 0x1;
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

int FUN_8c0f4548(void)
{
    return njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
}

int mpdrv_get_gunmode(void)
{
    return ((((struct oFB0_int *)((*(int *)0x8C33AB34)))->v));
}

int FUN_8c0edbc8(int a4)
{
    (((struct o7D_uchar *)(a4))->v) = 0x2;
    return 0x7D;
}

int FUN_8c01da04(int a4)
{
    return FUN_8c020a08(a4);
}

int FUN_8c092474(int a4)
{
    return FUN_8c06dbec((*(int *)((a4 + 0x4))));
}

int gdFsChangeDir(int a4)
{
    return gdFsLoadDir();
}

void FUN_8c0301f4(void)
{
    
}

int FUN_8c0e5dc8(void)
{
    return 0x0;
}

int mpdrv_set_hreset_ns(int a4)
{
    return mpdrv_hreset(a4);
}
