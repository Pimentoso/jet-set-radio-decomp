/* Straight-line functions with calls and guards (batch gen_cv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o280_int { char p[0x280]; int v; };
struct o280_uint { char p[0x280]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o6EC_int { char p[0x6EC]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
int FUN_8c0b1c2c(int);
int FUN_8c0b1cd8(int);
int FUN_8c0b1d74(void);
int FUN_8c0b1e54(void);
int FUN_8c0b1eb8(void);
int FUN_8c0b2098(void);
int FUN_8c0bb80c(int, int, int, int, int, float, float);
int FUN_8c233068(int, int);
int FUN_8c29ae54(void);
int SetObjCarStop(int, int, int, int, int, int, int, int, int, int, int, int);
int _jtActionGet(int);
int asmEnemyLibAngleSupple(int, int, int);
int gdFsChangeDir(void);
int gdFsCreateDirhn(int, int);
int gdFsEntryErrFuncAll(int, int);
int gdFsLoadDir(int, int);
int kmiCopyToFrameBuffer(int, int, int);
int kmiDMAtoTARequest(int, ...);
int njSetVSyncFunction(int);
int sdLibInit(void);
int sdMemBlkSetTransferMode(int);
int sdSysSetSlotMax(int, int, int);
int syCfgInit(int);
int vmsfs_c_progress(int, int, int, int);
int vmsio_block_read(void);
int jtSndLibInit(void);
int FUN_8c0f6aa8(int a4, int a5);
int FUN_8c07d730(int a4);
int FUN_8c2801e0(int a4, int a5, int a6, int a7);
int vmsfs_read_retry(int a4, int a5, int a6);
int kmiReqRestOfDMA(int a4);

int jtSndLibInit(void)
{
    register int t0;
    register int t1;

    t0 = gdFsCreateDirhn(0x8C2CE98C, 0x200);
    *(unsigned int *)0x8C2E49CC = t0;
    t1 = gdFsLoadDir(0x8C1CE3C0, t0);
    (((struct o10_uint *)0x8C2CBA64)->v) = t1;
    if (t1 != 0) {
        FUN_8c0b2098();
    }
    t0 = gdFsLoadDir(0x8C1CE3C0, (*(int *)0x8C2E49CC));
    (((struct o10_uint *)0x8C2CBA64)->v) = t0;
    if (t0 != 0) {
        FUN_8c0b2098();
    }
    t0 = gdFsChangeDir();
    (((struct o10_uint *)0x8C2CBA64)->v) = t0;
    if (t0 != 0) {
        FUN_8c0b2098();
    }
    syCfgInit(0x8C2C7A58);
    (((struct o0_uint *)0x8C2CBA64)->v) = 0x1;
    t0 = sdLibInit();
    (((struct o14_uint *)0x8C2CBA64)->v) = t0;
    if (t0 != 0) {
        FUN_8c0b2098();
    }
    (((struct o4_uint *)0x8C2CBA64)->v) = 0x1;
    FUN_8c29ae54();
    (((struct o8_uint *)0x8C2CBA64)->v) = 0x1;
    FUN_8c0b1c2c(0x8C1CE3CA);
    FUN_8c0b1cd8(0x8C1CE3D6);
    t0 = sdMemBlkSetTransferMode(0x1);
    (((struct o14_uint *)0x8C2CBA64)->v) = t0;
    if (t0 != 0) {
        FUN_8c0b2098();
    }
    njSetVSyncFunction(0x8C0B208C);
    gdFsEntryErrFuncAll(0x8C0B2040, 0x0);
    t0 = sdSysSetSlotMax(0x30, 0x8, 0x8);
    (((struct o14_uint *)0x8C2CBA64)->v) = t0;
    if (t0 != 0) {
        FUN_8c0b2098();
    }
    FUN_8c0b1d74();
    FUN_8c0b1e54();
    return (FUN_8c0b1eb8());
}

int FUN_8c0f6aa8(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;
    register int t13;
    register int t14;
    register int t15;
    register int t16;

    t0 = _jtActionGet(0x8A9);
    t1 = t0;
    if (t0 != 0) {
        t2 = (((struct o6EC_int *)(a4))->v);
        t3 = 0x6EC;
        if (t2 != 0) {
            t4 = *(int *)((t2 + (a5 << 2)));
            if (t4 != 0) {
                t5 = (a5 << 2);
                t6 = t2;
                t2 = t4;
                for (;;) {
                    t4 = *(int *)((t2 + 0x0));
                    if (t4 == 0) {
                        break;
                    }
                    t5 = (*(int *)((t4 + 0x24)));
                    if (t5 == 0) {
                        t6 = (*(int *)((t4 + 0x0)));
                        t6 = (t6 << 2);
                        t5 = 0x8C20D748;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C20D704;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C20D6C0;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C20D67C;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C20D638;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x8C20D5F4;
                        t5 = (*(int *)((t6 + t5)));
                        t5 = 0x0;
                        t7 = t5;
                        t5 = 0x8C21BBD0;
                        t5 = (*(int *)((t6 + t5)));
                        t8 = t5;
                        t5 = 0x8C20D5B0;
                        t5 = (*(int *)((t6 + t5)));
                        t9 = t5;
                        t5 = 0x8C20D56C;
                        t5 = (*(int *)((t6 + t5)));
                        t10 = t5;
                        t5 = 0x8C20D78C;
                        t5 = (*(int *)((t5 + 0x0)));
                        t11 = t5;
                        t5 = 0x8C21BB8C;
                        t5 = (*(int *)((t6 + t5)));
                        t12 = t5;
                        t5 = 0x8C20D528;
                        t5 = (*(int *)((t6 + t5)));
                        t13 = t5;
                        t5 = 0x8C20D4E4;
                        t5 = (*(int *)((t6 + t5)));
                        t14 = t5;
                        t5 = 0x8C21BB48;
                        t15 = *(int *)((t6 + t5));
                        t5 = 0x8C20D4A0;
                        t16 = *(int *)((t6 + t5));
                        t5 = 0x8C20D45C;
                        t5 = (SetObjCarStop(t0, (*(int *)((t6 + t5))), t16, t15, t14, t13, t12, t11, t10, t9, t8, t7));
                        *(unsigned int *)((t4 + 0x24)) = t5;
                    } else {
                        t4 = t6;
                    }
                    t2 = (t2 + 0x4);
                    t6 = t4;
                }
                t0 = t5;
            } else {
                t0 = (a5 << 2);
            }
            t3 = t0;
        }
        t1 = t3;
    }
    return t1;
}

int FUN_8c07d730(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;

    (((struct o280_uint *)(a4))->v) = (asmEnemyLibAngleSupple(((((struct o280_int *)(a4))->v)), ((((struct o27C_int *)(a4))->v)), 0x71C));
    t0 = (((struct o280_int *)(a4))->v);
    t1 = 0x280;
    if (t0 != 0) {
        if ((int)t0 > 0) {
            t2 = (((struct o78_int *)(((((struct o1C8_int *)(a4))->v))))->v);
            if ((int)t0 >= (int)0x4000) {
                u0 = ((float)(unsigned short)(*(short *)((t2 + 0x2))) + -1.0f);
            } else {
                u0 = (((float)t0 / 16384.0f) * ((float)(unsigned short)(*(short *)((t2 + 0x2))) + -1.0f));
            }
            t3 = t2;
            u1 = u0;
        } else {
            t2 = (((struct o74_int *)(((((struct o1C8_int *)(a4))->v))))->v);
            if ((int)0xFFFFC000 >= (int)t0) {
                u0 = ((float)(unsigned short)(*(short *)((t2 + 0x2))) + -1.0f);
            } else {
                u0 = (((float)t0 / -16384.0f) * ((float)(unsigned short)(*(short *)((t2 + 0x2))) + -1.0f));
            }
            t3 = t2;
            u1 = u0;
        }
        t0 = (((struct o1D8_int *)(a4))->v);
        t1 = (FUN_8c0bb80c(((((struct o1B4_int *)(a4))->v)), t0, 0x0, t0, (t3), 0.0f, u1));
    }
    return t1;
}

int FUN_8c2801e0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = FUN_8c233068((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))));
    if (((*(int *)((a4 + 0x18))) & 1) != 0) {
        t1 = (*(int *)(((t0 << 2) + 0x8C2AF324)));
        t2 = ((*(int *)(((t0 << 2) + 0x8C2AF35C))) + 0xA);
    } else {
        t1 = (*(int *)(((t0 << 2) + 0x8C2AF308)));
        t2 = (*(int *)(((t0 << 2) + 0x8C2AF340)));
    }
    if ((unsigned int)t1 >= (unsigned int)a6) {
        t0 = a7;
        t3 = 0x0;
        if ((unsigned int)a7 <= (unsigned int)(t1 - a6)) {
        } else {
            t4 = t2;
            if ((unsigned int)(a7 - (t1 - a6)) <= (unsigned int)t2) {
                t4 = (a7 - (t1 - a6));
            }
            t0 = (t1 - a6);
            t3 = t4;
        }
        t4 = t0;
        t0 = t3;
    } else {
        t3 = a7;
        if ((unsigned int)a7 > (unsigned int)t2) {
            t3 = t2;
        }
        t4 = 0x0;
        t0 = t3;
    }
    if (t4 != 0) {
        t2 = *(int *)((a4 + 0x1C));
        kmiCopyToFrameBuffer((t2 + a6), a5, t4);
        if (t0 != 0) {
            kmiCopyToFrameBuffer(((t2 + a6) + 0x800), (a5 + t4), t0);
        }
    } else {
        if (t0 != 0) {
            kmiCopyToFrameBuffer(((((*(int *)((a4 + 0x1C))) + a6) - t1) + 0x800), a5, t0);
        }
    }
    return 0x0;
}

int vmsfs_read_retry(int a4, int a5, int a6)
{
    int t0;
    register int t1;
    int t2;
    register int t3;

    t1 = (*(int *)0x8C33E398);
    for (;;) {
        t2 = vmsio_block_read();
        if (t2 != 0) {
            if (((*(int *)0x8C2A7C90) != 0) && (t2 == 0xFFFFFF30)) {
                return 0xFFFFFF01;
            }
            *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = ((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34))) + 0x1);
            t3 = t1 == 0;
            t1 = (t1 - 1);
            if (t3 && (t0 = *(int *)0x8C33E398, t0 != -1)) {
                break;
            }
            continue;
        }
        break;
    }
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30));
    t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = (t0 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x8))), ((t0 + 0x1) - 1), t1);
    t0 = 0x0;
    if (t2 != 0) {
        t1 = 0xFFFFFF01;
        if (t2 != 0xFFFFFF01) {
            t1 = 0xFFFF0000;
        }
        t0 = t1;
    }
    return t0;
}

int kmiReqRestOfDMA(int a4)
{
    int stk[3];
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t15;
    register int t19;
    register int t1;
    int t9;
    register int t30;
    register int t31;
    register int t32;
    register int t13;
    register int t14;

    *(unsigned int *)(((int)stk + 8)) = a4;
    t0 = *(int *)0x8C32F838;
    t2 = 0x8C32F838;
    t3 = t0;
    t4 = (t0 << 2);
    t5 = (0x8C32F85C + (t0 << 2));
    t6 = (0x8C32F8AC + (t0 << 2));
    t7 = 0x0;
    for (;;) {
        if (((*(int *)((t6 + 0x0))) != 0) && (t9 = *(int *)(((int)stk + 8)), t2 = t9, t2 != t7)) {
            t1 = (*(int *)0x8C32F910);
            if ((t1 == 1) && ((t13 = (t1 == 1), t1 = t7, t1 == 1) || (t14 = (t1 == 1), t1 = t7, t1 == 3))) {
                t2 = 0x8C32F914;
                t15 = *(int *)((t2 + 0x0));
                t1 = t2;
                t2 = t7;
                t2 = (t2 << 16);
                t2 = (t2 << 8);
                *(unsigned int *)((t15 + 0x0)) = (((*(int *)(((*(int *)((t1 + 0x0))) + 0x0))) & 0xF0FFFFFF) | t2);
                for (;;) {
                    t2 = ((int)stk + 4);
                    t19 = t2;
                    *(int *)((int)stk + 0) = t19;
                    *(volatile int *)0x8C32F918;
                    t2 = 0x8C32F914;
                    t4 = (*(int *)((t2 + 0x0)));
                    t3 = 0x10000000;
                    t1 = (kmiDMAtoTARequest(t19));
                    if (t1 != 0x100) {
                        break;
                    }
                }
                for (;;) {
                    *(int *)((int)stk + 0) = ((int)stk + 4);
                    *(volatile int *)((t6 + 0x0));
                    t4 = (*(int *)((t5 + 0x0)));
                    t3 = 0x10000000;
                    t1 = (kmiDMAtoTARequest(((int)stk + 4)));
                    if (t1 != 0x100) {
                        break;
                    }
                }
            } else {
                for (;;) {
                    *(int *)((int)stk + 0) = ((int)stk + 4);
                    *(volatile int *)((t6 + 0x0));
                    t4 = (*(int *)((t5 + 0x0)));
                    t3 = 0x10000000;
                    t1 = (kmiDMAtoTARequest(((int)stk + 4)));
                    if (t1 != 0x100) {
                        break;
                    }
                }
            }
        } else {
            t30 = t2;
            t31 = t3;
            t32 = t4;
        }
        t2 = t30;
        t3 = t31;
        t4 = t32;
        t7 = (t7 + 0x1);
        t6 = (t6 + 0x10);
        t5 = (t5 + 0x10);
        if ((unsigned int)t7 >= (unsigned int)0x5) {
            break;
        }
    }
    return t1;
}
