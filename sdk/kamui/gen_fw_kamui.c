/* Straight-line functions with calls and guards (batch gen_fw): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uchar { char p[0x10]; unsigned char v; };
struct o10C_int { char p[0x10C]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o194_uint { char p[0x194]; unsigned int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o240_int { char p[0x240]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_float { char p[0x78]; float v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_ushort { char p[0xA4]; unsigned short v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_float { char p[0xCC]; float v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oEC_uint { char p[0xEC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
float FUN_8c013668(float);
float FUN_8c013708(float);
int FUN_8c06dbb0(void);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b70b4(int, int, int, int);
int FUN_8c0b71b8(int, int);
int FUN_8c0b736c(int, int, int);
int FUN_8c0b7b80(int, int);
int FUN_8c0c02d8(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0c3df8(int);
int FUN_8c0c3ed4(float, float);
int FUN_8c0ca8a4(int, float);
int FUN_8c104670(float, float, float);
int FUN_8c2228a2(int, int);
int FUN_8c236c86(int);
int FUN_8c236c9a(int);
float FUN_8c274194(int, int);
float FUN_8c276548(float);
int FUN_8c2766d4(int);
int FUN_8c27a468(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27f45c(int, int);
int FUN_8c29444e(int, int, int);
int FUN_8c29496c(int, int);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int gdFsInit(int, int, int, int);
int get_fat(int, int);
int jtInitPeripheral(void);
float jtStageGetCameraDistance(int);
int jtStageGetPlayerDistance(int, int, int);
int jtTranslate(float, float, float);
int kmiMIPallocSub(int, int, int);
int kmytex_ABSalloc(int, int, int, int, int, int);
int game_memset(int, int, int);
int mwRnaDestroy(int, int);
int mwRnaFinishCs(void);
int mwRnaStop(int, int, int, int);
int njInitSystem(int, int, int);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njSubVector(int, int);
int njTranslateEx(int);
float njUnitVector(int);
int nuTexFseek(int, int);
int sbExitSystem(void);
int sdMidiGetCurAdr(int, int);
int sdMidiGetDrctLev(int, int);
int sdMidiGetErr(int, int);
int sdMidiGetFlg(int, int);
int sdMidiGetFxLev(int, int);
int sdMidiGetPan(int, int);
int sdMidiGetPitch(int, int);
int sdMidiGetSpeed(int, int);
int sdMidiGetTotalBeatTime(int, int);
int sdMidiGetVol(int, int);
int sdSysErrTrap(int, int);
int syBtExit(void);
int syHwInit(void);
int syHwInit2(void);
int syMalloc(int);
int syMallocInit(int, int);
int syRtcInit(void);
int vmsfs_c_progress(int, int, int, int);
int vmsio_get_media_info(int, int, int, int);
int _njLoadPvrHeader(int a4, int a5, int a6, int a7);
int FUN_8c03980c(int a4);
int FUN_8c0bd7e4(int a4, int a5, int a6);
int FUN_8c031374(int a4);
int FUN_8c0a94d0(int a4);
int FUN_8c0f1b40(int a4);
void mwRnaFinish(int a4, int a5, int a6, int a7);
int kmiMIPalloc(int a4, int a5);
int FUN_8c28eb40(int a4, int a5);
int FUN_8c072738(int a4);
float FUN_8c0759cc(int a4);
int vmsfs_mediainfo_retry(int a4, int a5, int a6, int a7);
int sdMidiGetStat(int a4, int a5);
int FUN_8c035e1c(int a4);
int FUN_8c089468(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0a8940(int a4);
int sbInitSystem(int a4, int a5, int a6);
int jtColiMoveGroundMalloc(int a4);
int FUN_8c0ba044(int a4, int a5, int a6, int a7, float f4, float f5);
int check_file_correct(int a4, int a5);
int FUN_8c02f670(int a4, float f4, float f5, float f6);

int _njLoadPvrHeader(int a4, int a5, int a6, int a7)
{
    int stk[11];
    register int t0;
    register int t3;
    register int t4;
    int t14;
    int t18;

    *(unsigned int *)(((int)stk + 8)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a5;
    *(unsigned int *)(((int)stk + 16)) = a6;
    *(unsigned int *)(((int)stk + 20)) = a7;
    for (;;) {
        t0 = FUN_8c27f45c(((int)stk + 0), 0x4);
        if ((int)t0 >= 0) {
            if ((*(int *)(((int)stk + 0))) == 0x54525650) {
                t3 = FUN_8c27f45c((((int)stk + 0) + 0x18), 0xC);
                if ((int)t3 < 0) {
                    break;
                }
            } else {
                t4 = FUN_8c27f45c((((int)stk + 0) + 0x4), 0x4);
                if ((int)t4 < 0) {
                    return 0xFFFFFFFF;
                }
                nuTexFseek((*(int *)(((int)stk + 4))), 0x1);
            }
            if ((*(int *)(((int)stk + 0))) == 0x54525650) {
                *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0x0)) = (*(int *)(((int)stk + 24)));
                *(unsigned int *)(((*(int *)(((int)stk + 8))) + 0x0)) = (unsigned short)(*(short *)(((int)stk + 32)));
                t14 = *(int *)(((*(int *)(((int)stk + 8))) + 0x0));
                if ((t14 != 8) && ((t14 != 16) && ((t14 != 32) && ((t14 != 64) && ((t14 != 0x80) && ((t14 != 0x100) && ((t14 != 0x200) && (t14 != 0x400)))))))) {
                    *(unsigned int *)0x8C32FFA4 = 0x4;
                    return 0xFFFFFFFC;
                }
                *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (unsigned short)(*(short *)(((int)stk + 34)));
                t18 = *(int *)(((*(int *)(((int)stk + 12))) + 0x0));
                if ((t18 != 8) && ((t18 != 16) && ((t18 != 32) && ((t18 != 64) && ((t18 != 0x80) && ((t18 != 0x100) && ((t18 != 0x200) && (t18 != 0x400)))))))) {
                    *(unsigned int *)0x8C32FFA4 = 0x4;
                    return 0xFFFFFFFC;
                }
                *(unsigned int *)(((*(int *)(((int)stk + 16))) + 0x0)) = (*(int *)(((int)stk + 28)));
                return 0x1;
            }
            continue;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}


int kmiMIPalloc(int a4, int a5)
{
    int stk[12];
    register int t0;
    register int t2;
    register int t5;
    register int t8;
    register int t12;
    register int t13;
    register int t23;

    t0 = ((~(((~a4) + 0x1) & 0x1F)) + 0x1);
    if ((int)a4 >= 0) {
        t0 = (a4 & 0x1F);
    }
    t2 = a4;
    if (t0 != 0) {
        t2 = (a4 + (0x20 - t0));
    }
    t5 = kmiMIPallocSub(0x0, t2, a5);
    t8 = t5;
    if (t5 == 0) {
        t8 = (kmiMIPallocSub(0x1, t2, a5));
    }
    if (t8 != 0) {
        *(unsigned int *)((a5 + 0x1C)) = (*(int *)((t8 + 0xC)));
        *(unsigned int *)((t8 + 0x14)) = a5;
        *(unsigned short *)((t8 + 0x0)) = ((*(short *)((t8 + 0x0))) | 0x4);
        t23 = 0x0;
    } else {
        t12 = FUN_8c2228a2(t2, a5);
        t23 = 0x3;
        if (t12 == -1) {
        } else {
            *(int *)((int)stk + 4) = 0x1;
            *(int *)((int)stk + 0) = 0x1;
            t13 = kmytex_ABSalloc(0x0, t12, t2, a5, 0x1, 0x1);
            t23 = t13;
            if (t13 == 0) {
                *(int *)((int)stk + 4) = 0x0;
                *(int *)((int)stk + 0) = 0x1;
                t23 = (kmytex_ABSalloc(0x1, ((*(int *)0x8C2AAA34) + t12), t2, (((int)stk + 0) + 0x8), 0x1, 0x0));
            }
        }
    }
    return t23;
}


