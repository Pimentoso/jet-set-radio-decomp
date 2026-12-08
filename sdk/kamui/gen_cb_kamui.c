/* Straight-line functions with calls and guards (batch gen_cb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o100_float { char p[0x100]; float v; };
struct o104_float { char p[0x104]; float v; };
struct o108_float { char p[0x108]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_int { char p[0x11C]; int v; };
struct o120_int { char p[0x120]; int v; };
struct o120_uint { char p[0x120]; unsigned int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o168_int { char p[0x168]; int v; };
struct o18_float { char p[0x18]; float v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o208_uint { char p[0x208]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_ushort { char p[0x24]; unsigned short v; };
struct o26_ushort { char p[0x26]; unsigned short v; };
struct o28_float { char p[0x28]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o31C_int { char p[0x31C]; int v; };
struct o31C_uint { char p[0x31C]; unsigned int v; };
struct o34_short { char p[0x34]; short v; };
struct o3B4_float { char p[0x3B4]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3E_short { char p[0x3E]; short v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_short { char p[0x40]; short v; };
struct o42_short { char p[0x42]; short v; };
struct o44_int { char p[0x44]; int v; };
struct o48_short { char p[0x48]; short v; };
struct o48_ushort { char p[0x48]; unsigned short v; };
struct o4A_short { char p[0x4A]; short v; };
struct o4A_ushort { char p[0x4A]; unsigned short v; };
struct o4EC_int { char p[0x4EC]; int v; };
struct o550_int { char p[0x550]; int v; };
struct o57C_int { char p[0x57C]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o59C_float { char p[0x59C]; float v; };
struct o5A8_float { char p[0x5A8]; float v; };
struct o5AC_uint { char p[0x5AC]; unsigned int v; };
struct o5B0_float { char p[0x5B0]; float v; };
struct o5B8_uint { char p[0x5B8]; unsigned int v; };
struct o5BC_int { char p[0x5BC]; int v; };
struct o5BC_uint { char p[0x5BC]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6D_uchar { char p[0x6D]; unsigned char v; };
struct o6E_uchar { char p[0x6E]; unsigned char v; };
struct o6F_uchar { char p[0x6F]; unsigned char v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o7C_ushort { char p[0x7C]; unsigned short v; };
struct o7E_ushort { char p[0x7E]; unsigned short v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o884_uint { char p[0x884]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o98_float { char p[0x98]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_short { char p[0xA4]; short v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_ushort { char p[0xA8]; unsigned short v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC8_float { char p[0xC8]; float v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD8_float { char p[0xD8]; float v; };
struct oD8_int { char p[0xD8]; int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oDC_int { char p[0xDC]; int v; };
struct oEC_int { char p[0xEC]; int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF4_uint { char p[0xF4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
int ADX_DecodeInfoSpsd(int, int, int, int, int, int, int, int, int, int, int);
int EnemyLibCalcAngle(int, int, int);
float FUN_8c0106ec(float);
int clip_flags(int);
int FUN_8c04a980(int);
int FUN_8c04ae58(int);
int FUN_8c04ae88(int);
int FUN_8c05d45c(int);
float FUN_8c07ab28(float, float);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
int FUN_8c0bbd78(int, int, int, int, int, float, float, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0ceaf4(int);
int FUN_8c0cec78(int);
int FUN_8c0cfbdc(int);
int FUN_8c0cfcac(int);
int FUN_8c0d9700(int, int);
int FUN_8c0fdd20(void);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
int FUN_8c223d00(int, int);
int FUN_8c2259de(int, int, int);
int FUN_8c22efa0(int, int, int, float);
float FUN_8c274194(int, int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c284668(int, int, int);
int FUN_8c28d718(int, int, int);
int FUN_8c29422e(int);
int FUN_8c29444e(int, int, int);
int FUN_8c29496c(int, int);
int FUN_8c294984(int, int);
int FUN_8c2949d4(void);
int VQDeQueueEntry(int, int);
float _app_coss(float);
extern int _builtin_get_imask(void);
float _in_fmods(int, float, float);
int player_clip_motion(int, int);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int buIsFormat(int);
int fmMngBit2Num(int, int);
int fmcalccrc(int, int);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtStageGetStageObjectID(int, int);
int jtTranslate(float, float, float);
int kmiDMAtoTARequest(int, ...);
int kmiFBfree(int);
int kmiPurgeMemory(int, int);
int kmiWaitForFinishDMA(int);
int kmytex_VQFreeEntry(int);
int game_memset(int, int, int);
int player_action_record(int, int);
int njRotateXYZ(int, int, int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c04b538(int a4);
int player_anim_clip_start(int a4);
int FUN_8c062030(int a4);
int FUN_8c0670fc(int a4);
float FUN_8c07ab4c(int a4);
float FUN_8c0ed614(int a4);
int FUN_8c0fdac0(int a4, int a5, int a6, int a7);
int FUN_8c284782(int a4);
int vmsfs_fsetattr(int a4, int a5, int a6, int a7);
int _rnd(int a4, int a5);
float _in_coss(float f4);
int FUN_8c027da0(int a4);
int FUN_8c04a78c(int a4);
int FUN_8c05899c(int a4);
int player_brake_start(int a4);
int FUN_8c09bc0c(int a4, int a5, int a6, int a7);
int jtColiInit(void);
int FUN_8c0ceefc(int a4);
int FUN_8c0cfdb4(int a4);
int FUN_8c0d9ed8(int a4, int a5);
int ADXB_DecodeHeaderSpsd(int a4, int a5, int a6);
int FUN_8c0db25c(int a4, int a5, int a6, int a7);
int FUN_8c0db644(int a4, int a5, int a6, int a7);
int FUN_8c0fdbc4(int a4, int a5, int a6, int a7);
int kmiVQFBfree(int a4);
int kmiCopyToFrameBuffer(int a4, int a5, int a6);


int kmiVQFBfree(int a4)
{
    int stk[5];
    register int t2;
    register int t29;
    register int t4;
    int t6;
    register int t9;
    register int t61;
    register int t34;
    register int t41;
    register int t35;
    register int t36;
    register int t37;
    register int t46;
    register int t27;
    register int t3;
    register int t5;
    register int t7;
    register int t8;

    FUN_8c223d00(((int)stk + 0), a4);
    t4 = *(int *)0x8C2AAA68;
    t2 = *(int *)(((int)stk + 16));
    t29 = 0x0;
    if (t4 != 0) {
        t6 = t5;
        t9 = 0x0;
        for (;;) {
            if ((((unsigned short)(*(short *)((t4 + 0x0))) & 0xF000) == (*(int *)(((int)stk + 0)))) && (t6 = 0x0, (unsigned int)0x0 < (unsigned int)t2)) {
                for (;;) {
                    t3 = t6;
                    t3 = (t3 << 2);
                    t3 = (t3 + (t4 + 0xC));
                    if ((*(int *)((t3 + 0x0))) != 0) {
                        t8 = (*(int *)(((int)stk + 4)));
                        t8 = ((unsigned int)t8 >> 2);
                        t8 = (t6 * t8);
                        t8 = (t8 << 2);
                        t8 = (t8 + (*(int *)((t4 + 0x8))));
                        if (t8 == (*(int *)((a4 + 0x1C)))) {
                            t7 = t6;
                            t9 = t4;
                            t4 = 0x0;
                            t6 = t2;
                        }
                    }
                    t6 = (t6 + 0x1);
                    if ((unsigned int)t6 >= (unsigned int)t2) {
                        break;
                    }
                }
            }
            if (t9 == 0) {
                t4 = (*(int *)((t4 + 0x4)));
            }
            if (t4 == 0) {
                break;
            }
        }
        t27 = t7;
        t29 = t9;
    }
    t61 = 0x7;
    if (t29 != 0) {
        *(unsigned int *)((((t27 << 2) + (t29 + 0xC)) + 0x0)) = 0x0;
        t34 = *(int *)(((int)stk + 16));
        t41 = 0x0;
        if ((unsigned int)0x0 < (unsigned int)t34) {
            t35 = 0x0;
            t36 = 0x0;
            for (;;) {
                t37 = *(int *)((((t35 << 2) + (t29 + 0xC)) + 0x0));
                t35 = (t35 + 0x1);
                if (t37 != 0) {
                    t36 = 0x1;
                }
                if ((unsigned int)t35 >= (unsigned int)t34) {
                    break;
                }
            }
            t41 = t36;
        }
        t61 = 0x0;
        if (t41 == 0) {
            t46 = kmiFBfree((*(int *)((t29 + 0x8))));
            t61 = t46;
            if (t46 != 0) {
            } else {
                VQDeQueueEntry(0x8C2AAA68, t29);
                kmytex_VQFreeEntry(t29);
                t61 = 0x0;
            }
        }
    }
    return t61;
}

