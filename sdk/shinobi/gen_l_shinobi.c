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


int gdFsCheckMedia(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0x0;
    t1 = (a4 + 0x1);
    t2 = 0x8C2A7150;
    for (;;) {
        t3 = *(signed char *)((t1 + 0x0));
        t1 = (t1 + 0x1);
        t4 = *(signed char *)((t2 + 0x0));
        t2 = (t2 + 0x1);
        if (t4 != t3) {
            break;
        }
        t0 = (t0 + 0x1);
        if ((int)t0 >= (int)0x5) {
            return 0x1;
        }
    }
    return 0x0;
}

int gdFsDaPause(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o68_int *)(t0))->v);
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int pdVmsLcdBltAsm(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = 0xC0;
    t1 = a4;
    t2 = a5;
    for (;;) {
        t3 = 0x80;
        t4 = 0x0;
        t5 = 0x8;
        for (;;) {
            t6 = *(signed char *)((t2 + 0x0));
            t2 = (t2 + 0x1);
            if ((t6 & 8) != 0) {
                t4 = (t4 | t3);
            }
            t3 = ((unsigned int)t3 >> 1);
            t5 = (t5 - 0x1);
            if (t5 == 0) {
                break;
            }
        }
        *(unsigned char *)((t1 + 0x0)) = t4;
        t0 = (t0 - 0x1);
        t1 = (t1 + 0x1);
        if (t0 == 0) {
            break;
        }
    }
    return t6;
}

int convert_support(int a4)
{
    register int t1;
    register int t4;

    t1 = (((unsigned int)((unsigned int)a4 >> 8) >> 2) & 0x3FFF00);
    if ((0x20000 & a4) != 0) {
        t1 = ((((unsigned int)((unsigned int)a4 >> 8) >> 2) & 0x3FFF00) | 0xF0);
    }
    t4 = t1;
    if ((a4 & 0x10000) != 0) {
        t4 = (t1 | 0xF);
    }
    return t4;
}

int _destructFiber(int a4, int a5, int a6, int a7)
{
    register int t2;

    (((struct o20C_uint *)(a4))->v) = (((((struct o20C_int *)(a4))->v)) - 1);
    *(unsigned int *)((a5 + 0xC)) = 0x0;
    if (((((struct o118_int *)(a5))->v)) != 0) {
        t2 = (((struct o118_int *)(a5))->v);
        return ((int (*)(int, int, int, int))(t2))(a4, a5, a6, a7);
    }
    return 0x118;
}

int vmsfs_c_progress(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (((((struct o78_int *)((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8)))->v)) != 0) {
        t2 = (((struct o78_int *)((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8)))->v);
        return ((int (*)(int, int, int, int))(t2))(a4, a5, a6, a7);
    }
    return 0x78;
}


