/* Straight-line functions with calls and guards (batch gen_l): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o20C_uint { char p[0x20C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o438_int { char p[0x438]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oC4_float { char p[0xC4]; float v; };
int FUN_8c01a99c(int);
int FUN_8c03c504(int, int);
int FUN_8c04fba8(void);
int FUN_8c054a68(int, int);
int FUN_8c054d98(int, int);
int FUN_8c09dec4(int, float);
int FUN_8c0a0758(void);
int FUN_8c0a0770(void);
int FUN_8c0a077c(void);
int FUN_8c0a0788(void);
int FUN_8c0a07e0(void);
int FUN_8c0b1354(int, int, int);
int FUN_8c0b14d8(int);
int FUN_8c0b3f58(void);
int FUN_8c0b408c(int);
int FUN_8c0b41ec(int);
int FUN_8c0b4484(void);
int FUN_8c0db384(int, int);
int FUN_8c0db76c(int, int);
int FUN_8c27f1d4(int);
int FUN_8c27f20e(int, int);
int FUN_8c284540(void);
int SceneObject_DrawSceneFrame(int, int, float);
int _SetMessageAction(int);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int kmFreeTexture(int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int kmiRegisterCallback(int, int, int, int, int, int);
int game_memset(int, int, int);
int mwRnaErrCallFunc(int, ...);
int njSetTexture(int);
int sdMemBlkCheck(int, int, int, int);
int FUN_8c05a0ec(int a4);
int FUN_8c05a13c(int a4);
int FUN_8c06b4e0(int a4);
int FUN_8c069c3c(int a4);
int FUN_8c0b12a8(int a4, int a5, int a6);
int FUN_8c0b1324(int a4, int a5, int a6);
int FUN_8c0b3c74(void);
int FUN_8c0529c8(int a4);
int player_air_contact_event(int a4);
int FUN_8c0c9324(void);
int FUN_8c0cd380(int a4);
int FUN_8c0cccb0(int a4);
int FUN_8c0cd848(int a4);
int FUN_8c0cd4a0(void);
int FUN_8c0cf0ec(int a4);
int FUN_8c0db124(int a4);
int FUN_8c0db5c8(int a4);
int FUN_8c0dd080(int a4);
int FUN_8c0db9b0(int a4);
int FUN_8c0dbc9c(int a4);
int FUN_8c0deefc(int a4);
int FUN_8c0de29c(int a4);
int FUN_8c0de2c4(int a4);
int FUN_8c0e16bc(int a4);
int FUN_8c0f54f8(int a4);
int FUN_8c0f60bc(int a4, int a5, int a6);
int FUN_8c0f61f4(int a4);
int FUN_8c0f6ef4(int a4, int a5, int a6);
int FUN_8c0fda7c(void);
int FUN_8c21def2(void);
int mwRnaGetNumRoom(int a4);
int FUN_8c09de98(int a4, float f4);
int SJMEM_Init(void);
int FUN_8c220f0e(void);
int kmyConvertAddress64to32(int a4);
int kmSetVSyncCallback(int a4, int a5);
int njFogDisable(void);
int FUN_8c28054c(int a4);
int gdFsCheckMedia(int a4);
int gdFsDaPause(void);
int pdVmsLcdBltAsm(int a4, int a5);
int convert_support(int a4);
int _destructFiber(int a4, int a5, int a6, int a7);
int vmsfs_c_progress(int a4, int a5, int a6, int a7);
int adxsjd_clear(int a4);
int sdMemBlkSetRealUseAdr(int a4, int a5, int a6, int a7);
int sdMemBlkSetRealUseSz(int a4, int a5, int a6, int a7);
int sdMemBlkSetUserSetSz(int a4, int a5, int a6, int a7);
int sdMemBlkSetStat(int a4, int a5, int a6, int a7);
int sdMemBlkSetUserSetAdr(int a4, int a5, int a6, int a7);
int sdSysErrTrap(int a4, int a5, int a6, int a7);
int FUN_8c0de448(int a4);


int kmyConvertAddress64to32(int a4)
{
    register int t1;
    register int t3;

    t1 = (((unsigned int)(0xFFFFFFF8 & a4) >> 1) + (0x3 & a4));
    if ((0x4 & a4) != 0) {
        t1 = ((((unsigned int)(0xFFFFFFF8 & a4) >> 1) + (0x3 & a4)) + 0x400000);
    }
    t3 = t1;
    if ((unsigned int)a4 >= (unsigned int)0x800000) {
        t3 = (t1 + 0x400000);
    }
    return t3;
}

int kmSetVSyncCallback(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)(((int)stk + 0)) = a4;
    *(unsigned int *)(((int)stk + 4)) = a5;
    FUN_8c284540();
    kmiRegisterCallback((*(int *)0x8C2AACF0), 0x1, (*(int *)(((int)stk + 0))), (*(int *)(((int)stk + 4))), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4));
    return 0x0;
}

int njFogDisable(void)
{
    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x100;
    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x3C)) = 0x2;
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}

int FUN_8c28054c(int a4)
{
    register int t0;

    t0 = kmFreeTexture((a4 + 0x18));
    if (t0 != 0) {
        return 0xFFFFFFFF;
    }
    return 0x1;
}


