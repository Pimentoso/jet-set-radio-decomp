/* Straight-line functions with calls and guards (batch gen_lk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10C8_uint { char p[0x10C8]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o11B_uchar { char p[0x11B]; unsigned char v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o134_int { char p[0x134]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o160_float { char p[0x160]; float v; };
struct o164_short { char p[0x164]; short v; };
struct o170_int { char p[0x170]; int v; };
struct o188_int { char p[0x188]; int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o198_int { char p[0x198]; int v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o1C4_uint { char p[0x1C4]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1E0_float { char p[0x1E0]; float v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o2C8_short { char p[0x2C8]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_int { char p[0x74]; int v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8E_uchar { char p[0x8E]; unsigned char v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oE0_short { char p[0xE0]; short v; };
struct oE0_ushort { char p[0xE0]; unsigned short v; };
struct oE4_ushort { char p[0xE4]; unsigned short v; };
struct oE8_int { char p[0xE8]; int v; };
int ADXPD_ExecHndl(int);
int player_wallride_start(int);
int FUN_8c031150(void);
int player_crash_slip_start(int);
int FUN_8c05d118(int);
int FUN_8c05d350(int);
int FUN_8c06b218(int, int, int, int, int, int, int, int, int, int, int, float);
int FUN_8c06dbb0(void);
int FUN_8c098484(int);
int FUN_8c098814(int);
int FUN_8c098ba8(int, int);
int FUN_8c09d0f8(int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c32b8(int, float, float, float, float, float, float, float, float);
int FUN_8c0c3fa4(void);
int FUN_8c0c4838(void);
int FUN_8c0c4a40(void);
int FUN_8c0ed140(int);
int FUN_8c0fc328(int);
int FUN_8c284548(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int check_valid(int);
int kdGetDriverMode(int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_setcond_ns(int, int, int, int);
int mpdrv_setcmd(int, int, int, int, int, int);
int ovGetLibTbl(int);
int FUN_8c09791c(int a4);
int FUN_8c0774ec(int a4);
int FUN_8c0fb214(int a4);
int FUN_8c288b48(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0a1a68(int a4);
int FUN_8c0925a4(int a4);
int FUN_8c07d23c(int a4);
int FUN_8c077264(int a4);
int FUN_8c0f4b18(int a4);
int FUN_8c0aee38(int a4);
int FUN_8c085b34(int a4, int a5);
int FUN_8c0cba84(int a4, int a5);
int FUN_8c09cccc(int a4);
int FUN_8c07cff8(int a4);
int FUN_8c077018(int a4);
int FUN_8c0998bc(int a4);
int ovSearchLib(int a4);
int FUN_8c09a5c4(int a4);
int FUN_8c27ed30(int a4);
void gdFsEntryTrEndFunc(int a4, int a5, int a6, int a7);
int FUN_8c0a5eec(int a4, int a5);
int FUN_8c02fe80(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int mpdrv_set_getlerr_ns(int a4, int a5, int a6, int a7, int a8);
int FUN_8c24cce4(void);
int FUN_8c29db86(float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int mpdrv_set_getminfo_ns(int a4, int a5, int a6);
int FUN_8c0ed0f8(int a4);
int FUN_8c285048(int a4, int a5, int a6);
int FUN_8c01d76c(int a4);
int FUN_8c09a630(int a4);
int FUN_8c014e80(int a4);
int FUN_8c284e76(int a4, int a5);
int gdFsGetFileSctSize(int a4, int a5);
int gdFsOpenRange(void);
int FUN_8c09a5a8(int a4);
int mpdrv_memset_l(int a4, int a5, int a6);
int FUN_8c0e3fbc(int a4);
int mpdrv_get_timeout(void);
int FUN_8c07354c(int a4);
int FUN_8c028ffc(void);
int mpdrv_debugmode(int a4);
int syMalloc(void);
int gdFsGetSysHnG(void);
int FUN_8c06d5bc(int a4);
void FUN_8c278572(int a4);
int pdGunCheck(void);
int FUN_8c043480(void);
void FUN_8c220f0a(void);


int FUN_8c27ed30(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x800;
    t1 = *(int *)0x8C3304AC;
    if (a4 != 1) {
        if (a4 != 0) {
        } else {
            (((struct o48_uint *)(t1))->v) = 0x0;
        }
    } else {
        (((struct o48_uint *)(t1))->v) = 0x1;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}


int FUN_8c24cce4(void)
{
    register int t0;
    register int t2;

    t0 = (((struct o0_int *)0x8C330654)->v);
    (((struct o4_uint *)0x8C330654)->v) = t0;
    (((struct o8_uint *)0x8C330654)->v) = (t0 + 0x8);
    (((struct o14_uint *)0x8C330654)->v) = 0x0;
    t2 = ((int (*)(void))((*(int *)0x8C32FC58)))();
    (((struct o0_uint *)0x8C330654)->v) = (t0 + 0x10);
    return t2;
}


void FUN_8c278572(int a4)
{
    *(unsigned int *)0x8C32FE2C = a4;
}


