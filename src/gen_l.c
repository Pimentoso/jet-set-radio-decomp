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
int memset(int, int, int);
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
int FUN_8c052998(int a4);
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

int FUN_8c05a0ec(int a4)
{
    register int t0;
    register int t2;

    t0 = FUN_8c0a0758();
    t2 = 0x0;
    if (t0 != 0) {
        t2 = (*(int *)((t0 + (a4 << 2))));
    }
    return t2;
}

int FUN_8c05a13c(int a4)
{
    register int t0;
    register int t2;

    t0 = FUN_8c0a0770();
    t2 = 0x0;
    if (t0 != 0) {
        t2 = (*(int *)((t0 + (a4 << 2))));
    }
    return t2;
}

int FUN_8c06b4e0(int a4)
{
    register int t4;
    register int t1;
    register int t2;

    t2 = *(int *)((a4 + 0x2C));
    if (t2 != 0) {
        t4 = 0x0;
        if (t2 != 0) {
            t1 = 0x0;
            for (;;) {
                t2 = (*(int *)((t2 + 0x30)));
                t1 = (t1 + 0x1);
                if (t2 == 0) {
                    break;
                }
            }
            t4 = t1;
        }
        if ((unsigned int)t4 > (unsigned int)0x5) {
            return 0x1;
        }
        return 0x0;
    }
    return 0x0;
}

int FUN_8c069c3c(int a4)
{
    register int t0;
    register int t2;

    t0 = FUN_8c0a07e0();
    t2 = 0x0;
    if (t0 != 0) {
        t2 = (*(int *)((t0 + (a4 << 2))));
    }
    return t2;
}

int FUN_8c0b12a8(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = *(int *)((a4 + 0x4));
    if ((int)t0 > 0) {
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t4 = *(int *)((a4 + 0x0));
            t1 = (t1 + 0x1);
            *(unsigned int *)(((t4 + t2) + 0x20)) = a5;
            t3 = (t4 + t2);
            t2 = (t2 + 0x40);
            *(unsigned int *)((t3 + 0x24)) = a5;
            *(unsigned int *)((t3 + 0x28)) = a5;
            *(unsigned int *)((t3 + 0x2C)) = a5;
            if ((int)t0 <= (int)t1) {
                break;
            }
        }
        t0 = t3;
    }
    return t0;
}

int FUN_8c0b1324(int a4, int a5, int a6)
{
    int stk[19];

    FUN_8c0b1354(((int)stk + 0), a5, a6);
    njSetTexture(a4);
    return (FUN_8c0b14d8(((int)stk + 0)));
}

int FUN_8c0b3c74(void)
{
    FUN_8c0b41ec((*(int *)0x8C2EB924));
    *(unsigned int *)0x8C2EB924 = 0x0;
    FUN_8c0b3f58();
    return (FUN_8c0b4484());
}

int FUN_8c0529c8(int a4)
{
    register int t0;

    t0 = FUN_8c054a68(a4, 0x8C10E9B4);
    FUN_8c01a99c(a4);
    return t0;
}

int FUN_8c052998(int a4)
{
    register int t0;

    t0 = FUN_8c054d98(a4, 0x8C10EBF4);
    FUN_8c01a99c(a4);
    return t0;
}

int FUN_8c0c9324(void)
{
    register int t0;
    register int t1;

    t0 = 0x8CB00000;
    t1 = 0x0;
    for (;;) {
        if ((*(int *)((t0 + 0x0))) == 0) {
            break;
        }
        t1 = (t1 + 0x1);
        t0 = (t0 + 0x8000);
        if ((unsigned int)0x40 <= (unsigned int)t1) {
            for (;;) {
            }
        }
    }
    *(unsigned int *)((t0 + 0x0)) = 0x1;
    return (t0 + 0x20);
}

int FUN_8c0cd380(int a4)
{
    if (a4 != 18) {
        if (a4 != 19) {
            if (a4 != 20) {
                for (;;) {
                }
            }
            return 0xC;
        }
        return 0xA;
    }
    return 0xB;
}

int FUN_8c0cccb0(int a4)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCA48));
    if (t0 != 0) {
        FUN_8c0b408c(t0);
        *(unsigned int *)(((a4 << 2) + 0x8C2FCA48)) = 0x0;
    }
    return 0x8C2FCA48;
}

int FUN_8c0cd848(int a4)
{
    register int t0;

    t0 = *(int *)(((a4 << 2) + 0x8C2FCAF8));
    if (t0 != 0) {
        FUN_8c0b408c(t0);
        *(unsigned int *)(((a4 << 2) + 0x8C2FCAF8)) = 0x0;
    }
    return 0x8C2FCAF8;
}

int FUN_8c0cd4a0(void)
{
    register int t0;
    register int t1;

    t0 = FUN_8c04fba8();
    t1 = _jtActionGet(t0);
    t0 = _SetMessageAction(t1);
    *(unsigned int *)0x8C2FCAF0 = t0;
    return t0;
}

int FUN_8c0cf0ec(int a4)
{
    register int t0;

    t0 = *(int *)0x8C2FCB78;
    (((struct oB8_uint *)(t0))->v) = a4;
    (((struct oC4_float *)(t0))->v) = 0.0f;
    (((struct o74_uint *)(t0))->v) = (((unsigned int)((((struct o74_int *)(t0))->v)) >> 1) << 1);
    return 0x74;
}

int FUN_8c0db124(int a4)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        FUN_8c0db384(a4, t0);
        t0 = (t0 + 0x1);
        if ((unsigned int)0x6 <= (unsigned int)t0) {
            break;
        }
    }
    return 0x6;
}

int FUN_8c0db5c8(int a4)
{
    register int t0;

    t0 = 0x0;
    for (;;) {
        FUN_8c0db76c(a4, t0);
        t0 = (t0 + 0x1);
        if ((unsigned int)0x6 <= (unsigned int)t0) {
            break;
        }
    }
    return 0x6;
}

int FUN_8c0dd080(int a4)
{
    register int t0;
    register int t1;

    if ((int)0x8 > (int)0x0) {
        t0 = 0x0;
        t1 = 0x0;
        for (;;) {
            if (a4 == (*(int *)((t1 + 0x8C1D0B90)))) {
                break;
            }
            t0 = (t0 + 0x1);
            t1 = (t1 + 0x4);
            if ((int)0x8 <= (int)t0) {
                return 0x8C1D0B90;
            }
        }
        return t0;
    }
    return 0;
}

int FUN_8c0db9b0(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x6A);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c03c504(a4, (t0 + 0xB8)));
    }
    return t2;
}

int FUN_8c0dbc9c(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x6A);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c03c504(a4, (t0 + 0xB8)));
    }
    return t2;
}

int FUN_8c0deefc(int a4)
{
    register int t5;

    t5 = 0x11;
    if (a4 != 0) {
        t5 = 0x11;
        if (a4 != 1) {
            t5 = 0x11;
            if (a4 != 2) {
                t5 = 0x0;
            }
        }
    }
    return t5;
}

int FUN_8c0de29c(int a4)
{
    register int t0;
    register int t2;

    t0 = FUN_8c0a077c();
    t2 = 0x0;
    if (t0 != 0) {
        t2 = (*(int *)((t0 + (a4 << 2))));
    }
    return t2;
}

int FUN_8c0de2c4(int a4)
{
    register int t0;
    register int t2;

    t0 = FUN_8c0a0788();
    t2 = 0x0;
    if (t0 != 0) {
        t2 = (*(int *)((t0 + (a4 << 2))));
    }
    return t2;
}

int FUN_8c0e16bc(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x6A);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c03c504(a4, (t0 + 0xB8)));
    }
    return t2;
}

int FUN_8c0f54f8(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x6A);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c03c504(a4, (t0 + 0xB8)));
    }
    return t2;
}

int FUN_8c0f60bc(int a4, int a5, int a6)
{
    return (_jtSndActSeSet(0x0, a4, a6, ((unsigned int)(((unsigned int)a5 >> 16) << 16) >> 16), (unsigned short)a5, 0xFFFFFFFF));
}

int FUN_8c0f61f4(int a4)
{
    register int t0;
    register int t2;

    t0 = _jtActionGet(0x6A);
    t2 = t0;
    if (t0 != 0) {
        t2 = (FUN_8c03c504(a4, (t0 + 0xB8)));
    }
    return t2;
}

int FUN_8c0f6ef4(int a4, int a5, int a6)
{
    return (_jtSndActSeSet(0x0, a4, a6, ((unsigned int)(((unsigned int)a5 >> 16) << 16) >> 16), (unsigned short)a5, 0xFFFFFFFF));
}

int FUN_8c0fda7c(void)
{
    register int t0;
    register int t5;

    t0 = (((struct o0_int *)0x8C2FEAC0)->v);
    t5 = t0;
    if (t0 != 0) {
        FUN_8c27f20e((*(int *)0x8C21D528), ((((struct o4_int *)0x8C2FEAC0)->v)));
        t5 = (FUN_8c27f1d4(0x1));
    }
    return t5;
}

int FUN_8c21def2(void)
{
    register int t2;

    if ((*(int *)0x8C2A911C) == 0) {
        t2 = (memset(0x8C300AE0, 0x0, 0xC00));
    }
    *(unsigned int *)0x8C2A911C = ((*(int *)0x8C2A911C) + 0x1);
    return t2;
}

int mwRnaGetNumRoom(int a4)
{
    if (a4 == 0) {
        mwRnaErrCallFunc(0x8C2A5948);
        return 0xFFFFFFFF;
    }
    return ((*(int *)((a4 + 0x28))) - (*(int *)((a4 + 0x34))));
}

int FUN_8c09de98(int a4, float f4)
{
    FUN_8c09dec4((*(int *)((a4 + 0x0))), f4);
    return (SceneObject_DrawSceneFrame((*(int *)((a4 + 0x8))), (*(int *)((a4 + 0x4))), f4));
}

int SJMEM_Init(void)
{
    register int t2;

    if ((*(int *)0x8C2A91E8) == 0) {
        t2 = (memset(0x8C303238, 0x0, 0x480));
    }
    *(unsigned int *)0x8C2A91E8 = ((*(int *)0x8C2A91E8) + 0x1);
    return t2;
}

int FUN_8c220f0e(void)
{
    register int t2;

    if ((*(int *)0x8C2A9220) == 0) {
        t2 = (memset(0x8C3036B8, 0x0, 0xC00));
    }
    *(unsigned int *)0x8C2A9220 = ((*(int *)0x8C2A9220) + 0x1);
    return t2;
}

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

int adxsjd_clear(int a4)
{
    (((struct o98_uint *)(a4))->v) = 0x0;
    *(unsigned int *)((a4 + 0x2C)) = 0x0;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    *(unsigned int *)((a4 + 0x34)) = 0x0;
    *(unsigned int *)((a4 + 0x38)) = 0x7FFFFFFF;
    *(unsigned int *)((a4 + 0x3C)) = 0xFFFFFFFF;
    (((struct o40_uint *)(a4))->v) = 0x0;
    (((struct o44_uint *)(a4))->v) = 0x0;
    *(unsigned char *)((a4 + 0x3)) = 0x0;
    return 0x0;
}

int sdMemBlkSetRealUseAdr(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = sdMemBlkCheck(a4, a5, a6, a7);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x1C)) = a5;
    }
    return t0;
}

int sdMemBlkSetRealUseSz(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = sdMemBlkCheck(a4, a5, a6, a7);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x20)) = a5;
    }
    return t0;
}

int sdMemBlkSetUserSetSz(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = sdMemBlkCheck(a4, a5, a6, a7);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x10)) = a5;
    }
    return t0;
}

int sdMemBlkSetStat(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = sdMemBlkCheck(a4, a5, a6, a7);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0x4)) = a5;
    }
    return t0;
}

int sdMemBlkSetUserSetAdr(int a4, int a5, int a6, int a7)
{
    register int t0;

    t0 = sdMemBlkCheck(a4, a5, a6, a7);
    if (t0 == 0) {
        *(unsigned int *)((a4 + 0xC)) = a5;
    }
    return t0;
}

int sdSysErrTrap(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t2;

    (((struct o0_uint *)0x8C2AFDF0)->v) = a4;
    (((struct o4_uint *)0x8C2AFDF0)->v) = a5;
    t0 = *(int *)0x8C2AFD50;
    if (((((struct o438_int *)(t0))->v)) != 0) {
        t2 = (((struct o438_int *)(t0))->v);
        return ((int (*)(int, int, int, int))(t2))(a4, a5, 0x0, a7);
    }
    return 0x438;
}

int FUN_8c0de448(int a4)
{
    register int t0;
    register int t1;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((t0 + 0x0));
            if ((int)t1 < 0) {
                break;
            }
            if ((*(int *)((t0 + 0x4))) == 1) {
                *(unsigned int *)((t0 + 0xC)) = 0x0;
            }
            t0 = (t0 + 0x10);
        }
        t0 = t1;
    }
    return t0;
}
