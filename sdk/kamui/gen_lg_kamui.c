/* Straight-line functions with calls and guards (batch gen_lg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o100_int { char p[0x100]; int v; };
struct o100_uint { char p[0x100]; unsigned int v; };
struct o10D0_int { char p[0x10D0]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o118_uchar { char p[0x118]; unsigned char v; };
struct o119_uchar { char p[0x119]; unsigned char v; };
struct o11B_uchar { char p[0x11B]; unsigned char v; };
struct o11C_int { char p[0x11C]; int v; };
struct o124_int { char p[0x124]; int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o134_int { char p[0x134]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_int { char p[0x13C]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o158_float { char p[0x158]; float v; };
struct o174_int { char p[0x174]; int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o274_int { char p[0x274]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o54_int { char p[0x54]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o8E_uchar { char p[0x8E]; unsigned char v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oDC_ushort { char p[0xDC]; unsigned short v; };
struct oF0_int { char p[0xF0]; int v; };
struct oFC0_uint { char p[0xFC0]; unsigned int v; };
int FUN_8c06dbec(int);
int FUN_8c0880f4(int);
int FUN_8c092da4(int);
int FUN_8c098484(int);
int FUN_8c098ba8(int, int);
int FUN_8c09ad5c(int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0e3fd0(int);
int FUN_8c27a488(int, int, int);
int FUN_8c284548(int, int);
int FUN_8c29b984(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int check_valid(int);
int game_free(int);
int gdFsGetDrvStatG(void);
int gdFsReqDrvStatG(void);
int kdGetDriverMode(int);
int kdRecvFrame(void);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int mpdrv_dpf(int, ...);
int mpdrv_get_device(int);
int mpdrv_set_dreset_ns(int);
int mpdrv_set_hreset(int);
int mpdrv_setcmd(int, int, int, int, int, int);
int mwRnaGetDrctLvl(int);
int game_strncpy(int, int, int);
int syFree(int);
int syG2Write(int, int, int, int, int, int);
int syMallocChangeIF(int);
int thunk_syFree(int);
int thunk_syFree_8c0b75f8(int);
int thunk_syFree_8c0b78c4(int);
int FUN_8c0870d8(int a4);
int FUN_8c076f58(int a4);
int FUN_8c0cba34(int a4, int a5);
int FUN_8c0ad67c(int a4);
int FUN_8c07e2bc(int a4);
int FUN_8c0cb676(int a4, int a5);
int FUN_8c097d84(int a4);
int syMallocInit(int a4, int a5);
int FUN_8c076fc0(int a4);
int FUN_8c099750(int a4);
int gdFsIsTrayOpenG(void);
int FUN_8c093dec(int a4);
int FUN_8c27ece4(int a4);
void gdFsEntryRdEndFunc(int a4, int a5, int a6, int a7);
int FUN_8c0a33a8(int a4);
int FUN_8c27f19c(int a4);
int FUN_8c014e34(int a4);
int mpdrv_set_bread_ns(int a4, int a5, int a6, int a7, int a8);
int mpdrv_set_dreset(int a4);
int FUN_8c24ccba(void);
int syRtcAicaSetWriteFlag(void);
int kdSetResetPattern(int a4);
int FUN_8c0e3f8c(int a4);
int FUN_8c285026(int a4, int a5, int a6);
int syRtcDbgWriteLog(int a4, int a5, int a6);
int FUN_8c084c3c(int a4);
int FUN_8c29c65e(int a4);
int fmMngGetFree(void);
int gdFsGetFileSize(int a4, int a5);
int gdFsOpenFast(void);
int FUN_8c092c18(int a4);
int mpdrv_frame_recv_post(void);
int FUN_8c09a830(int a4);
int mpdrv_recognize(int a4);
int FUN_8c057444(int a4);
int FUN_8c29c9ca(int a4, int a5, int a6, int a7);
int mpdrv_get_speed(void);
int syTmrGetCount(void);
int gdFsGetWorkHnG(void);
int FUN_8c03affc(void);
void FUN_8c23a7d2(int a4);
int pdGetMode(void);
int FUN_8c043410(void);
int FUN_8c220cb8(int a4);


int FUN_8c27ece4(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x400;
    t1 = *(int *)0x8C3304AC;
    if (a4 != 1) {
        if (a4 != 0) {
        } else {
            (((struct o44_uint *)(t1))->v) = 0x0;
        }
    } else {
        (((struct o44_uint *)(t1))->v) = 0x1;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}


int FUN_8c27f19c(int a4)
{
    FUN_8c27a488((*(int *)0x8C3304AC), a4, 0xC0);
    kmSetVertexRenderState((*(int *)0x8C3304AC));
    (((struct o0_uint *)0x8C2AF1B8)->v) = ((((struct o0_int *)0x8C330A30)->v));
    (((struct o4_uint *)0x8C2AF1B8)->v) = ((((struct o4_int *)0x8C330A30)->v));
    return 0x8C2AF1B8;
}


int FUN_8c24ccba(void)
{
    register int t0;
    register int t2;

    t0 = (((struct o0_int *)0x8C330654)->v);
    (((struct o4_uint *)0x8C330654)->v) = t0;
    (((struct o8_uint *)0x8C330654)->v) = (t0 + 0x4);
    (((struct o14_uint *)0x8C330654)->v) = 0x0;
    t2 = ((int (*)(void))((*(int *)0x8C32FC58)))();
    (((struct o0_uint *)0x8C330654)->v) = (t0 + 0x8);
    return t2;
}


void FUN_8c23a7d2(int a4)
{
    *(unsigned int *)0x8C32FC48 = a4;
}


