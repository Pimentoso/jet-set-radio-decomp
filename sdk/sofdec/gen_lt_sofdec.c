/* Straight-line functions with calls and guards (batch gen_lt): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o10D8_uint { char p[0x10D8]; unsigned int v; };
struct o10F4_int { char p[0x10F4]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o260_int { char p[0x260]; int v; };
struct o260_uint { char p[0x260]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o4E_ushort { char p[0x4E]; unsigned short v; };
struct o54_int { char p[0x54]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7D_uchar { char p[0x7D]; unsigned char v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oE2_ushort { char p[0xE2]; unsigned short v; };
struct oE8_int { char p[0xE8]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8_uint { char p[0xF8]; unsigned int v; };
struct oFC0_int { char p[0xFC0]; int v; };
struct oFCC_int { char p[0xFCC]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_int { char p[0xFD8]; int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_int { char p[0xFDC]; int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
int FUN_8c0394d8(void);
int player_crash_fall_forward_hard_start(int);
int FUN_8c05b594(int);
int FUN_8c05d118(int);
int FUN_8c05d350(int);
int FUN_8c06dbec(int);
int FUN_8c075528(int);
int FUN_8c07563c(int, float);
int FUN_8c0757b8(int);
int FUN_8c08c638(int);
int FUN_8c0963fc(int, int, int, int, int);
int FUN_8c0c32b8(int, float, float, float, float, float, float, float, float);
int FUN_8c0c3fa4(void);
int FUN_8c0c4838(void);
int FUN_8c0c4a40(void);
int FUN_8c284548(int, int);
int FUN_8c29c1be(int, int, int, int);
extern int _builtin_tas(char *);
int gdFsSearchName(int, int, int);
int kdGetDeviceInfo(int);
int mpdrv_dpf(int, int, int, int, int);
int pdVibStart(int, int, int);
int pdVmsLcdBltAsm(int, int);
int pdVmsLcdBltAsmFlipH(int, int);
int pdVmsLcdBltAsmFlipHV(int, int);
int pdVmsLcdBltAsmFlipV(int, int);
int game_rand(void);
int syChainInit(void);
int syG2SysInit(void);
int FUN_8c08c32c(int a4);
int FUN_8c077edc(int a4);
int gdFsGetDirInfoG(int a4, int a5);
int mpdrv_frame_recv_pre(int a4, int a5, int a6, int a7);
int FUN_8c071940(int a4);
int FUN_8c0a2ebc(int a4);
int mpdrv_hreset(int a4);
float FUN_8c0edbd0(int a4);
int FUN_8c03a358(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c29c2e2(int a4, int a5, int a6, int a7);
int pdVmsLcdBlt(int a4, int a5, int a6);
int FUN_8c08db64(int a4, float f4);
int pdVibIsReady(int a4);
int FUN_8c0feb84(int a4);
int pdVibMxStop(int a4);
int FUN_8c01d7c4(int a4);
int FUN_8c0aba1c(int a4);
int FUN_8c06cf20(int a4);
int FUN_8c285098(int a4, int a5);
int gdFsSetTmode(int a4, int a5);
int gdFsGetDrvStat(void);
int gdFsGetNumRd(int a4);
int FUN_8c0743a0(int a4);
int fmMngGetErr(void);
int syHwInit2(void);
int FUN_8c2845e8(int a4, int a5);
int FUN_8c029074(void);
int mpdrv_dreqcount(int a4);
int game_free(void);
void kdSetGunTrigger(int a4);
int FUN_8c072cd0(int a4);
void FUN_8c27e61e(int a4);
int pdVibMxIsReady(int a4);
void FUN_8c07d668(void);
int kmSetForwardClipping(void);


int FUN_8c29c2e2(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x8C2AF7F8;
    for (;;) {
        t1 = *(signed char *)((t0 + 0x0));
        t3 = t1;
        if (t1 == 1) {
            t3 = (FUN_8c29c1be(t0, a5, a6, a7));
        }
        t0 = (t0 + 0x9C);
        if ((unsigned int)t0 >= (unsigned int)0x8C2AFCD8) {
            break;
        }
    }
    return t3;
}


