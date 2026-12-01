/* Straight-line functions with calls and guards (batch gen_jj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10E8_uint { char p[0x10E8]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o34_int { char p[0x34]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_int { char p[0x38]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oFBC_int { char p[0xFBC]; int v; };
int FUN_8c0be98c(int, int, int);
int FUN_8c0beed0(int, int, int);
int FUN_8c0c02d8(int, int, int, float);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c2259de(int, int, int);
int FUN_8c230ffc(int, int, int, int);
int FUN_8c2766d4(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c27d8f8(void);
int FUN_8c28565e(int);
int FUN_8c287caa(void);
int FUN_8c290868(int, int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int copy_device(void);
int gdFsGetDirEnt(int, int, int, int);
int gdFsSearchName(int, int, int);
int gdFsSearchPath(int, int, int, int);
int gdFsSearchPath_dds(int, int, int, int, int);
int kdDevGetStorageInfo(int, int);
int kdGetDevice(int);
int kdGetDeviceInfo(int);
int kdGetStatus(int, int);
int kdIsChanged(int);
int kdRecognizeChanged(int);
int kdSetBlockRead(int, int, int, int, int);
int kdSetBlockWrite(int, int, int, int, int, int, int);
int kdSetGetLastError(int, int, int, int, int);
int kdSetGetMediaInfo(int, int, int);
int kmSetSystemConfiguration(int);
int kmiDMAtoTARequest(int, int, int, int, int);
int kmiPurgeMemory(int, int);
int kmiWaitForFinishDMA(int);
int kmiWriteRegister(int, int);
int memset(int, int, int);
int mpdrv_frame_recv_main(void);
int mpdrv_frame_recv_post(void);
int mpdrv_frame_recv_pre(void);
int mpdrv_get_gunmode(void);
int njCalcTexture(int);
int njSetMatrix(int, int);
int njTranslateEx(int);
int syFree(int);
int syMalloc(int);
int vmsfb_sleep(void);
int vmsfs_init_work_new(int);
int vmsfs_init_work_normal(int, int, int);
int vmsfs_setdevicetype(int);
int vmsfs_setretry(int);
int vmsio_init(void);
int vmsio_ismount(int);
int FUN_8c27e33a(int a4, int a5, int a6, int a7, int a8);
int vmsio_block_write(int a4, int a5, int a6);
int vmsio_get_media_info(int a4, int a5, int a6, int a7);
int FUN_8c0bf4c8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bfb70(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kdRecvFrame(void);
int FUN_8c0b98bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0b9ce4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ba790(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kmLoadYUVTexture(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0beaec(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bef8c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ba268(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int vmsio_block_read(int a4, int a5, int a6);
int gdFsLoadDirG(int a4, int a5);
int vmsfs_init(int a4, int a5, int a6);
int kmiCopyToFrameBuffer(int a4, int a5, int a6);

int FUN_8c27e33a(int a4, int a5, int a6, int a7, int a8)
{
    register int t4;
    register float u0;
    register int t0;
    register int t3;
    register float u1;
    register int t1;
    register int t2;
    register float u2;

    *(unsigned int *)0x8C2AF294 = 0x0;
    if ((int)a4 < 0) {
        (((struct o0_uint *)0x8C3305B0)->v) = 0x100010;
        *(unsigned int *)0x8C330608 = 0x20;
        *(unsigned int *)0x8C2AF294 = 0x1;
        t0 = a6;
        t1 = a8;
        t2 = 0x64;
    } else {
        if ((int)a6 < 0) {
            (((struct o0_uint *)0x8C3305B0)->v) = 0x100010;
            *(unsigned int *)0x8C330608 = 0x22;
            *(unsigned int *)0x8C2AF294 = 0x2;
            t3 = 0x64;
            t4 = a8;
        } else {
            if ((int)a8 < 0) {
                (((struct o0_uint *)0x8C3305B0)->v) = 0x100010;
                *(unsigned int *)0x8C330608 = 0x24;
                *(unsigned int *)0x8C2AF294 = 0x2;
                t4 = 0x64;
            } else {
                (((struct o0_uint *)0x8C3305B0)->v) = 0x100000;
                *(unsigned int *)0x8C330608 = 0x0;
                t4 = a8;
            }
            t3 = a6;
        }
        t0 = t3;
        t1 = t4;
        t2 = a4;
    }
    (((struct o0_uint *)0x8C2AF178)->v) = t2;
    (((struct o4_uint *)0x8C2AF178)->v) = a5;
    (((struct o8_uint *)0x8C2AF178)->v) = t0;
    (((struct oC_uint *)0x8C2AF178)->v) = a7;
    (((struct o10_uint *)0x8C2AF178)->v) = t1;
    (((struct o0_uint *)0x8C2AF1D4)->v) = ((((a5 + t2) + t0) + a7) + t1);
    t3 = (((struct o4_int *)0x8C2AF1D4)->v);
    if (t3 == 0) {
        t4 = (((struct o20_int *)0x8C3305B0)->v);
        if (t4 != 0) {
            syFree((t4 & 0x8FFFFFFF));
        }
        t4 = (((struct o0_int *)0x8C2AF1D4)->v);
        u0 = (float)t4;
        if (0.0f > (float)t4) {
            u0 = ((float)t4 + 4.2949673e+09f);
        }
        (((struct o20_uint *)0x8C3305B0)->v) = ((syMalloc(((((((struct o0_int *)0x8C2AF1D4)->v)) << 2) + 0x160))) | 0x20000000);
        (((struct o24_uint *)0x8C3305B0)->v) = (((((struct o0_int *)0x8C2AF1D4)->v)) + 0x58);
        u1 = u0;
    } else {
        if ((unsigned int)((((struct o8_int *)0x8C2AF1D4)->v)) >= (unsigned int)((((((struct o0_int *)0x8C2AF1D4)->v)) << 2) + 0x160)) {
            t4 = (((struct o0_int *)0x8C2AF1D4)->v);
            u0 = (float)t4;
            if (0.0f > (float)t4) {
                u0 = ((float)t4 + 4.2949673e+09f);
            }
            (((struct o20_uint *)0x8C3305B0)->v) = t3;
            (((struct o24_uint *)0x8C3305B0)->v) = (((((struct o0_int *)0x8C2AF1D4)->v)) + 0x58);
            u2 = u0;
        } else {
            t3 = (((struct o0_int *)0x8C2AF1D4)->v);
            u0 = (float)t3;
            if (0.0f > (float)t3) {
                u0 = ((float)t3 + 4.2949673e+09f);
            }
            (((struct o20_uint *)0x8C3305B0)->v) = 0x0;
            (((struct o24_uint *)0x8C3305B0)->v) = 0x0;
            u2 = u0;
        }
        u1 = u2;
    }
    u0 = *(float *)0x8C27E62C;
    (((struct o28_float *)0x8C3305B0)->v) = (((float)t2 * u0) / u1);
    (((struct o2C_float *)0x8C3305B0)->v) = (((float)a5 * u0) / u1);
    (((struct o30_float *)0x8C3305B0)->v) = (((float)t0 * u0) / u1);
    (((struct o34_float *)0x8C3305B0)->v) = (((float)a7 * u0) / u1);
    (((struct o38_float *)0x8C3305B0)->v) = (((float)t1 * u0) / u1);
    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    FUN_8c27d8f8();
    kmSetSystemConfiguration(0x8C3305AC);
    _builtin_set_imask(t0);
    t0 = njCalcTexture(0x0);
    *(unsigned int *)0x8C32FF98 = t0;
    return t0;
}

int vmsio_block_write(int a4, int a5, int a6)
{
    int stk[11];
    register int t5;
    register int t12;
    register int t11;
    register int t45;
    register int t24;
    register int t50;
    register int t52;
    register int t62;
    register int t2;
    register int t17;
    register int t20;
    register int t23;
    register int t27;
    register int t47;
    register int t55;
    register int t58;

    *(unsigned int *)(((int)stk + 20)) = a4;
    *(unsigned int *)(((int)stk + 12)) = a6;
    *(unsigned int *)(((int)stk + 32)) = (((*(int *)(((int)stk + 20))) * 0x148) + 0x8C3407F8);
    t2 = vmsio_ismount((*(int *)(((int)stk + 20))));
    if (t2 != 0) {
        t5 = *(int *)((((*(int *)(((int)stk + 20))) << 2) + 0x8C2A7D00));
        kdGetDevice(t5);
        *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 12)));
        *(unsigned int *)(((int)stk + 12)) = ((((struct o48_int *)((*(int *)(((*(int *)(((int)stk + 32))) + 0x1C)))))->v));
        *(unsigned int *)(((int)stk + 40)) = 0x0;
        t11 = 0x0;
        for (;;) {
            if ((int)(*(int *)(((int)stk + 40))) >= (int)((((struct o40_int *)((*(int *)(((*(int *)(((int)stk + 32))) + 0x1C)))))->v))) {
                for (;;) {
                    t17 = kdIsChanged(t5);
                    if (t17 == 0) {
                        t12 = 0x8C288160;
                        *(int *)((int)stk + 8) = a5;
                        t12 = (kdSetGetLastError(t5, 0x2, 0x0, t11, a5));
                        if ((int)t12 < 0) {
                            vmsfb_sleep();
                            continue;
                        }
                        for (;;) {
                            t20 = kdGetStatus(t5, t12);
                            if (t20 == 0) {
                                vmsfb_sleep();
                                continue;
                            }
                            break;
                        }
                        *(unsigned int *)(((int)stk + 16)) = (kdGetDevice(t5));
                        t23 = kdIsChanged(t5);
                        if (t23 != 0) {
                            break;
                        }
                        t24 = *(int *)0x8C2AF428;
                        *(unsigned int *)(((int)stk + 12)) = t24;
                        if (t24 != 0) {
                            t27 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((int)stk + 12)))))((*(int *)(((int)stk + 20))), a5, (((int)stk + 12) + 0xC), (((int)stk + 12) + 0x10), *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24));
                            if (t27 == 0) {
                                *(unsigned char *)(((int)stk + 24)) = (*(signed char *)(((*(int *)(((int)stk + 16))) + 0x4)));
                                *(unsigned int *)(((int)stk + 28)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0xC)));
                            }
                        } else {
                            *(unsigned char *)(((int)stk + 24)) = (*(signed char *)(((*(int *)(((int)stk + 16))) + 0x4)));
                            *(unsigned int *)(((int)stk + 28)) = (*(int *)(((*(int *)(((int)stk + 16))) + 0xC)));
                        }
                        t45 = *(signed char *)(((int)stk + 24));
                        if ((unsigned char)t45 != 7) {
                            if ((unsigned char)t45 != 0xFC) {
                                if ((unsigned char)t45 != 0xFB) {
                                    return 0xFFFFFF01;
                                }
                                return 0xFFFFFF40;
                            }
                            continue;
                        }
                        return 0x0;
                    }
                    break;
                }
                return 0xFFFFFF30;
            }
            for (;;) {
                t47 = kdIsChanged(t5);
                if (t47 == 0) {
                    t12 = 0x4;
                    t50 = ((int)((int)(*(int *)(((int)stk + 12))) / (int)t12));
                    *(int *)((int)stk + 8) = t50;
                    t52 = (*(int *)(((int)stk + 16)));
                    *(int *)((int)stk + 4) = t52;
                    *(int *)((int)stk + 0) = a5;
                    t12 = (kdSetBlockWrite(t5, 0x2, 0x0, t11, a5, t52, t50));
                    if ((int)t12 < 0) {
                        vmsfb_sleep();
                        continue;
                    }
                    for (;;) {
                        t55 = kdGetStatus(t5, t12);
                        if (t55 == 0) {
                            vmsfb_sleep();
                            continue;
                        }
                        break;
                    }
                    *(unsigned int *)(((int)stk + 36)) = (kdGetDevice(t5));
                    t58 = kdIsChanged(t5);
                    if (t58 == 0) {
                        t62 = *(signed char *)(((*(int *)(((int)stk + 36))) + 0x4));
                        if ((unsigned char)t62 != 7) {
                            if ((unsigned char)t62 != 0xFC) {
                                return 0xFFFFFF01;
                            }
                            continue;
                        }
                        break;
                    }
                    return 0xFFFFFF30;
                }
                return 0xFFFFFF30;
            }
            t11 = (t11 + 0x1);
            *(unsigned int *)(((int)stk + 16)) = ((*(int *)(((int)stk + 16))) + (*(int *)(((int)stk + 12))));
            *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + 0x1);
        }
    }
    vmsfb_sleep();
    return 0xFFFFFF01;
}

int vmsio_get_media_info(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t20;
    register int t0;
    register int t11;
    register int t15;
    register int t19;
    register int t63;
    register int t2;
    register int t13;
    register int t16;
    register int t53;
    register int t54;
    register int t67;

    t0 = *(int *)(((a4 << 2) + 0x8C2A7D00));
    *(unsigned int *)(((int)stk + 0)) = (kdGetDevice(t0));
    t2 = kdGetDeviceInfo(t0);
    if ((*(signed char *)(((*(int *)(((int)stk + 0))) + 0x0))) == 0) {
        vmsfb_sleep();
        return 0xFFFFFF01;
    } else {
        if (((*(int *)((t2 + 0x0))) & 2) == 0) {
            vmsfb_sleep();
            t63 = 0xFFFFFF01;
        } else {
            kdRecognizeChanged(t0);
            for (;;) {
                for (;;) {
                    kdGetDevice(t0);
                    t11 = kdSetGetMediaInfo(t0, 0x2, 0x0);
                    if ((int)t11 < 0) {
                        vmsfb_sleep();
                        continue;
                    }
                    break;
                }
                for (;;) {
                    t13 = kdGetStatus(t0, t11);
                    if (t13 == 0) {
                        vmsfb_sleep();
                        continue;
                    }
                    break;
                }
                t15 = kdGetDevice(t0);
                t16 = kdIsChanged(t0);
                if (t16 != 0) {
                    break;
                }
                t19 = *(signed char *)((t15 + 0x4));
                t20 = *(int *)((t15 + 0x8));
                if ((unsigned char)t19 != 8) {
                    if ((unsigned char)t19 != 0xFC) {
                        return 0xFFFFFF01;
                    }
                    continue;
                }
                *(unsigned int *)((a5 + 0x0)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x0, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x4)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x2, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x8)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x4, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0xC)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x6, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x10)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x8, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x14)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0xA, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x18)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0xC, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x1C)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x10, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x20)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x12, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x34)) = (unsigned short)(((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0xC)))))((t20 + 0x8), 0x14, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24)));
                *(unsigned int *)((a5 + 0x38)) = 0x80;
                *(unsigned int *)((a5 + 0x24)) = (unsigned char)(*(signed char *)(((t20 + 0x8) + 0xE)));
                *(unsigned int *)((a5 + 0x28)) = (unsigned char)(*(signed char *)(((t20 + 0x8) + 0xF)));
                *(unsigned int *)((a5 + 0x2C)) = 0x1FF;
                t53 = kdGetDeviceInfo(t0);
                t54 = kdDevGetStorageInfo((((int)stk + 0) + 0x4), t53);
                if ((int)t54 >= 0) {
                    *(unsigned int *)((a5 + 0x3C)) = (unsigned short)(*(short *)(((int)stk + 10)));
                    (((struct o40_uint *)(a5))->v) = (unsigned short)(*(short *)(((int)stk + 8)));
                    (((struct o44_uint *)(a5))->v) = ((int)((int)0x200 / (int)(unsigned short)(*(short *)(((int)stk + 10)))));
                    (((struct o48_uint *)(a5))->v) = ((int)((int)0x200 / (int)(unsigned short)(*(short *)(((int)stk + 8)))));
                    return 0x0;
                }
                vmsfb_sleep();
                return 0xFFFFFF01;
            }
            vmsfb_sleep();
            t63 = 0xFFFFFF30;
        }
        return t63;
    }
    return t67;
}

int FUN_8c0bf4c8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[9];
    register int t0;
    register int t10;
    register int t13;
    register int t41;
    register int t44;
    register int t1;
    register int t3;
    register int t11;
    register int t42;
    register int t12;
    register int t43;
    register int t7;
    register float u17;
    register float u21;
    register float u25;
    register int t38;
    register float u48;
    register float u52;
    register float u56;
    register int t75;
    register int t5;
    register float u14;
    register int t36;
    register float u45;
    register int t80;
    register int t76;
    register int t82;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a7 + 0x0));
            t10 = *(int *)((t1 + 0x0));
            t3 = *(int *)((t1 + 0x4));
            FUN_8c27a9f8();
            t5 = *(int *)((t1 + 0x8));
            if (t10 != 0) {
                t7 = *(int *)((a7 + 0x8));
                if (t7 == 0) {
                    FUN_8c1053f0((((int)stk + 0) + 0xC), (((((t5 - 1) << 2) << 2) + t10) + 0x4), (t10 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    for (;;) {
                        t11 = *(int *)((t10 + 0x0));
                        if ((unsigned int)t7 <= (unsigned int)t11) {
                            break;
                        }
                        t10 = (t10 + 0x10);
                    }
                    t12 = *(int *)((a7 + 0x4));
                    t13 = *(int *)(((t10 - 16) + 0x0));
                    u14 = (((struct oC_float *)(a7))->v);
                    u17 = (float)t12;
                    if (0.0f > (float)t12) {
                        u17 = ((float)t12 + 4.2949673e+09f);
                    }
                    u21 = (float)t13;
                    if (0.0f > (float)t13) {
                        u21 = ((float)t13 + 4.2949673e+09f);
                    }
                    u25 = (float)(t11 - t13);
                    if (0.0f > (float)(t11 - t13)) {
                        u25 = ((float)(t11 - t13) + 4.2949673e+09f);
                    }
                    FUN_8c1053f0((((int)stk + 0) + 0xC), ((t10 - 16) + 0x4), (t10 + 0x4), (((u14 + u17) - u21) / u25));
                }
                njTranslateEx((((int)stk + 0) + 0xC));
            } else {
                njTranslateEx((t0 + 0xC));
            }
            t36 = *(int *)((t1 + 0xC));
            if (t3 != 0) {
                t38 = *(int *)((a7 + 0x8));
                if (t38 == 0) {
                    FUN_8c0c02d8(((int)stk + 0), (((((t36 - 1) << 2) << 2) + t3) + 0x4), (t3 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    t41 = t3;
                    for (;;) {
                        t42 = *(int *)((t41 + 0x0));
                        if ((unsigned int)t38 <= (unsigned int)t42) {
                            break;
                        }
                        t41 = (t41 + 0x10);
                    }
                    t43 = *(int *)((a7 + 0x4));
                    t44 = *(int *)(((t41 - 16) + 0x0));
                    u45 = (((struct oC_float *)(a7))->v);
                    u48 = (float)t43;
                    if (0.0f > (float)t43) {
                        u48 = ((float)t43 + 4.2949673e+09f);
                    }
                    u52 = (float)t44;
                    if (0.0f > (float)t44) {
                        u52 = ((float)t44 + 4.2949673e+09f);
                    }
                    u56 = (float)(t42 - t44);
                    if (0.0f > (float)(t42 - t44)) {
                        u56 = ((float)(t42 - t44) + 4.2949673e+09f);
                    }
                    FUN_8c0c02d8(((int)stk + 0), ((t41 - 16) + 0x4), (t41 + 0x4), (((u45 + u48) - u52) / u56));
                }
                FUN_8c27bdb0(((int)stk + 0), 0x0);
            } else {
                FUN_8c27bdb0((t0 + 0x18), 0x0);
            }
            FUN_8c27c48c((t0 + 0x24));
            if ((unsigned short)(*(short *)((t0 + 0x0))) != 0) {
                FUN_8c0be98c(t0, (*(int *)((a5 + 0x0))), a6);
            }
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x10);
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x30);
            t75 = *(int *)((t0 + 0x3C));
            if (t75 != 0) {
                t76 = ((int (*)(int, int, int, int))(FUN_8c0bf4c8))(t75, a5, a6, a7);
            }
            t80 = FUN_8c27a8a0();
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 != 0) continue;
            break;
        }
        return t80;
    }
    return t82;
}

int FUN_8c0bfb70(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[9];
    register int t0;
    register int t10;
    register int t13;
    register int t41;
    register int t44;
    register int t1;
    register int t3;
    register int t11;
    register int t42;
    register int t12;
    register int t43;
    register int t7;
    register float u17;
    register float u21;
    register float u25;
    register int t38;
    register float u48;
    register float u52;
    register float u56;
    register int t75;
    register int t5;
    register float u14;
    register int t36;
    register float u45;
    register int t80;
    register int t76;
    register int t82;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a7 + 0x0));
            t10 = *(int *)((t1 + 0x0));
            t3 = *(int *)((t1 + 0x4));
            FUN_8c27a9f8();
            t5 = *(int *)((t1 + 0x8));
            if (t10 != 0) {
                t7 = *(int *)((a7 + 0x8));
                if (t7 == 0) {
                    FUN_8c1053f0((((int)stk + 0) + 0xC), (((((t5 - 1) << 2) << 2) + t10) + 0x4), (t10 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    for (;;) {
                        t11 = *(int *)((t10 + 0x0));
                        if ((unsigned int)t7 <= (unsigned int)t11) {
                            break;
                        }
                        t10 = (t10 + 0x10);
                    }
                    t12 = *(int *)((a7 + 0x4));
                    t13 = *(int *)(((t10 - 16) + 0x0));
                    u14 = (((struct oC_float *)(a7))->v);
                    u17 = (float)t12;
                    if (0.0f > (float)t12) {
                        u17 = ((float)t12 + 4.2949673e+09f);
                    }
                    u21 = (float)t13;
                    if (0.0f > (float)t13) {
                        u21 = ((float)t13 + 4.2949673e+09f);
                    }
                    u25 = (float)(t11 - t13);
                    if (0.0f > (float)(t11 - t13)) {
                        u25 = ((float)(t11 - t13) + 4.2949673e+09f);
                    }
                    FUN_8c1053f0((((int)stk + 0) + 0xC), ((t10 - 16) + 0x4), (t10 + 0x4), (((u14 + u17) - u21) / u25));
                }
                njTranslateEx((((int)stk + 0) + 0xC));
            } else {
                njTranslateEx((t0 + 0xC));
            }
            t36 = *(int *)((t1 + 0xC));
            if (t3 != 0) {
                t38 = *(int *)((a7 + 0x8));
                if (t38 == 0) {
                    FUN_8c0c02d8(((int)stk + 0), (((((t36 - 1) << 2) << 2) + t3) + 0x4), (t3 + 0x4), ((((struct oC_float *)(a7))->v)));
                } else {
                    t41 = t3;
                    for (;;) {
                        t42 = *(int *)((t41 + 0x0));
                        if ((unsigned int)t38 <= (unsigned int)t42) {
                            break;
                        }
                        t41 = (t41 + 0x10);
                    }
                    t43 = *(int *)((a7 + 0x4));
                    t44 = *(int *)(((t41 - 16) + 0x0));
                    u45 = (((struct oC_float *)(a7))->v);
                    u48 = (float)t43;
                    if (0.0f > (float)t43) {
                        u48 = ((float)t43 + 4.2949673e+09f);
                    }
                    u52 = (float)t44;
                    if (0.0f > (float)t44) {
                        u52 = ((float)t44 + 4.2949673e+09f);
                    }
                    u56 = (float)(t42 - t44);
                    if (0.0f > (float)(t42 - t44)) {
                        u56 = ((float)(t42 - t44) + 4.2949673e+09f);
                    }
                    FUN_8c0c02d8(((int)stk + 0), ((t41 - 16) + 0x4), (t41 + 0x4), (((u45 + u48) - u52) / u56));
                }
                FUN_8c27bdb0(((int)stk + 0), 0x0);
            } else {
                FUN_8c27bdb0((t0 + 0x18), 0x0);
            }
            FUN_8c27c48c((t0 + 0x24));
            if ((unsigned short)(*(short *)((t0 + 0x0))) != 0) {
                FUN_8c0beed0(t0, (*(int *)((a5 + 0x0))), a6);
            }
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x10);
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x18);
            t75 = *(int *)((t0 + 0x3C));
            if (t75 != 0) {
                t76 = ((int (*)(int, int, int, int))(FUN_8c0bfb70))(t75, a5, a6, a7);
            }
            t80 = FUN_8c27a8a0();
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 != 0) continue;
            break;
        }
        return t80;
    }
    return t82;
}

int kdRecvFrame(void)
{
    int t0;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t4;
    register int t2;
    register int t8;
    register int t9;
    register int t1;
    register int t10;

    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t2 = mpdrv_frame_recv_pre();
    if (t2 == -2) {
        (((struct o10E8_uint *)((*(int *)0x8C33AB34)))->v) = 0x1;
    } else {
        if ((int)t2 < 0) {
            t3 = (((struct o34_int *)0x8C33903C)->v);
            if (t3 != 0) {
                t4 = ((int (*)(int, int, int, int))(t3))(0x2, 0xFFFFFFF8, ((((struct o4_int *)0x8C33903C)->v)), t2);
            }
        } else {
            mpdrv_frame_recv_main();
            t3 = (((struct o0_int *)0x8C3392BC)->v);
            t4 = *(volatile int *)0xA05F810C;
            t5 = *(volatile int *)0xA05F80DC;
            *(unsigned short *)(((0x8C339068 + (t3 << 1)) + 0x0)) = ((t4 & 0x3FF) + ((unsigned short)(*(short *)(((0x8C33906C + (t3 << 1)) + 0x0))) * (unsigned short)(t5 & 0x3FF)));
            copy_device();
            mpdrv_frame_recv_post();
            t3 = mpdrv_get_gunmode();
            t4 = t3;
            if (t3 != 0) {
                t3 = (((struct o38_int *)0x8C33903C)->v);
                if (t3 != 0) {
                    t5 = ((int (*)(void))(t3))();
                    if (t5 != 0) {
                        (((struct oC_uint *)0x8C3392BC)->v) = (FUN_8c287caa());
                        t3 = 0x8C3392C8;
                    }
                    t5 = t3;
                } else {
                    (((struct oC_uint *)0x8C3392BC)->v) = (FUN_8c287caa());
                    t5 = 0x8C3392C8;
                }
                t3 = (((struct oFBC_int *)((*(int *)0x8C33AB34)))->v);
                t6 = 0xFBC;
                t7 = t5;
                t5 = t3;
                if ((t3 != 0) && (t0 = (((struct oC_int *)0x8C3392BC)->v), t0 != 0)) {
                    t0 = *(volatile int *)0xA05F8040;
                    (((struct o4_uint *)0x8C3392BC)->v) = t0;
                    *(volatile unsigned int *)0xA05F8040 = ((((struct oFBC_int *)((*(int *)0x8C33AB34)))->v));
                    t0 = *(volatile int *)0xA05F80E8;
                    *(volatile unsigned int *)0xA05F80E8 = (t0 | 0x8);
                    (((struct o8_uint *)0x8C3392BC)->v) = 0x1;
                    (((struct o28_uint *)0x8C3392BC)->v) = (((((struct o28_int *)0x8C3392BC)->v)) + 0x1);
                    t6 = (t0 | 0x8);
                    t7 = 0x8C3392C4;
                    t5 = 0x8C3392C0;
                    t0 = 0x8C3392E4;
                }
                t4 = t6;
                t3 = t7;
                t6 = t5;
                t5 = t0;
            }
            t0 = t4;
            t4 = t3;
            t3 = t6;
            t6 = t5;
            t5 = 0x0;
            t7 = 0x8C339078;
            for (;;) {
                if ((int)t5 >= (int)0x30) {
                    break;
                }
                if ((*(int *)((t7 + 0x8))) != 0) {
                    t6 = (*(int *)((t7 + 0x0)));
                    t0 = (kdGetStatus(t6, (*(int *)((t7 + 0x4)))));
                    if (t0 != 0) {
                        t8 = *(int *)((t7 + 0x8));
                        *(unsigned int *)((t7 + 0x8)) = 0x0;
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (kdGetDeviceInfo(t6));
                        t9 = t0;
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (kdGetDevice(t6));
                        t4 = (t8);
                        t6 = (*(int *)((t7 + 0x0)));
                        t0 = (((int (*)(int, int, int, int))(t4))(t6, (*(int *)((t7 + 0x4))), t0, t9));
                    }
                } else {
                    t8 = t4;
                    t9 = t3;
                    t10 = t6;
                }
                t4 = t8;
                t7 = (t7 + 0xC);
                t3 = t9;
                t6 = t10;
                t5 = (t5 + 0x1);
            }
            (((struct o10E8_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
            (((struct o0_uint *)0x8C3392BC)->v) = (((((struct o0_int *)0x8C3392BC)->v)) ^ 0x1);
            (((struct o0_uint *)0x8C33903C)->v) = (((((struct o0_int *)0x8C33903C)->v)) + 0x1);
        }
    }
    _builtin_set_imask(t1);
    return t2;
}

int FUN_8c0b98bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[13];
    register int t0;
    register int t54;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t26;
    register int t41;
    register int t42;
    register int t58;
    register int t73;
    register int t79;
    register int t74;
    register int t82;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a5 + 0x0));
            t2 = *(int *)((t1 + 0x4));
            t3 = *(int *)((t1 + 0x8));
            t4 = *(int *)((t1 + 0xC));
            FUN_8c27a9f8();
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                t9 = *(int *)((a5 + 0x4));
                t10 = *(int *)((a5 + 0x8));
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x2) != 0) {
                t25 = *(int *)((a5 + 0x4));
                t26 = *(int *)((a5 + 0x8));
                FUN_8c0c02d8((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 2) + t3), ((((t26 << 1) + t26) << 2) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t41 = *(int *)((a5 + 0x4));
                t42 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t41 << 1) + t41) << 2) + t4), ((((t42 << 1) + t42) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t54 = *(int *)((a6 + 0x0));
            if ((*(int *)((a7 + 0x0))) == (short)(*(short *)((t54 + 0x0)))) {
                t58 = *(short *)((t54 + 0x2));
                if ((int)(short)t58 > 0) {
                    FUN_8c230ffc(0x0, (*(int *)((t54 + 0x4))), (*(int *)((t54 + 0x8))), (short)t58);
                }
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0xC);
                if ((short)(*(short *)(((*(int *)((a6 + 0x0))) + 0x0))) == 0xFFFFFFFF) {
                    break;
                }
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x1);
            t73 = *(int *)((t0 + 0x2C));
            if (t73 != 0) {
                t74 = ((int (*)(int, int, int, int))(FUN_8c0b98bc))(t73, a5, a6, a7);
            }
            t79 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            return t79;
        }
        return (FUN_8c27a8a0());
    }
    return t82;
}

int FUN_8c0b9ce4(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[13];
    register int t0;
    register int t61;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t26;
    register int t41;
    register int t42;
    register int t54;
    register int t65;
    register int t84;
    register int t92;
    register int t57;
    register int t85;
    register int t94;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a5 + 0x0));
            t2 = *(int *)((t1 + 0x4));
            t3 = *(int *)((t1 + 0x8));
            t4 = *(int *)((t1 + 0xC));
            FUN_8c27a9f8();
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                t9 = *(int *)((a5 + 0x4));
                t10 = *(int *)((a5 + 0x8));
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x2) != 0) {
                t25 = *(int *)((a5 + 0x4));
                t26 = *(int *)((a5 + 0x8));
                FUN_8c0c02d8((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 2) + t3), ((((t26 << 1) + t26) << 2) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t41 = *(int *)((a5 + 0x4));
                t42 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t41 << 1) + t41) << 2) + t4), ((((t42 << 1) + t42) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t54 = *(int *)((t0 + 0x4));
            if (t54 != 0) {
                t57 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE5F8)))))(t54, a5, a6, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
            }
            t61 = *(int *)((a6 + 0x0));
            if ((*(int *)((a7 + 0x0))) == (short)(*(short *)((t61 + 0x0)))) {
                t65 = *(short *)((t61 + 0x2));
                if ((int)(short)t65 > 0) {
                    FUN_8c230ffc(0x0, (*(int *)((t61 + 0x4))), (*(int *)((t61 + 0x8))), (short)t65);
                }
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0xC);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x1);
            t84 = *(int *)((t0 + 0x2C));
            if (t84 != 0) {
                t85 = ((int (*)(int, int, int, int))(FUN_8c0b9ce4))(t84, a5, a6, a7);
            }
            t92 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            break;
        }
        return t92;
    }
    return t94;
}

int FUN_8c0ba790(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[13];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t26;
    register int t41;
    register int t42;
    register int t54;
    register int t64;
    register int t69;
    register int t65;
    register int t72;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a5 + 0x0));
            t2 = *(int *)((t1 + 0x4));
            t3 = *(int *)((t1 + 0x8));
            t4 = *(int *)((t1 + 0xC));
            FUN_8c27a9f8();
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                t9 = *(int *)((a5 + 0x4));
                t10 = *(int *)((a5 + 0x8));
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x2) != 0) {
                t25 = *(int *)((a5 + 0x4));
                t26 = *(int *)((a5 + 0x8));
                FUN_8c0c02d8((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 2) + t3), ((((t26 << 1) + t26) << 2) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t41 = *(int *)((a5 + 0x4));
                t42 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t41 << 1) + t41) << 2) + t4), ((((t42 << 1) + t42) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t54 = *(int *)((a6 + 0x0));
            if ((*(int *)((a7 + 0x0))) == (*(int *)((t54 + 0x0)))) {
                FUN_8c2766d4((*(int *)((t54 + 0x4))));
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x8);
                if ((*(int *)(((*(int *)((a6 + 0x0))) + 0x0))) == 0xFFFFFFFF) {
                    break;
                }
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x1);
            t64 = *(int *)((t0 + 0x2C));
            if (t64 != 0) {
                t65 = ((int (*)(int, int, int, int))(FUN_8c0ba790))(t64, a5, a6, a7);
            }
            t69 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            return t69;
        }
        return (FUN_8c27a8a0());
    }
    return t72;
}

int kmLoadYUVTexture(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[1];

    int R4;
    int R5;
    register int v0_2;
    register int v0_6;
    register int v0_3;
    register int v0_5;
    register int v0_7;
    register int v0_1;
    register int v0_4;
    register int v0_0;
    R4 = a4;
    R5 = a5;
    v0_2 = a6;
    v0_6 = a7;
    v0_0 = (R5);
    v0_1 = (R4);
    if (((0x1F & R5) == 0)) goto L_8C2298EE;
    v0_7 = (0x7);
    L_8C229A2E:;
    return v0_7;
    L_8C2298EE:;
    v0_3 = *(int *)((v0_1 + 0x18));
    R4 = (0x1);
    R5 = (v0_3);
    if (((v0_3 & 0x1) != 0)) goto L_8C22993C;
    if (((0x4 & R5) != 0)) goto L_8C22993C;
    if (((0x8 & R5) != 0)) goto L_8C22993C;
    if (((0x20 & R5) != 0)) goto L_8C22993C;
    if ((((*(int *)((v0_1 + 0x8))) & 0x18000000) == 0)) goto L_8C22993C;
    v0_7 = (a8);
    R5 = (0x0);
    if ((a8 == 6)) goto L_8C229922;
    if (!((v0_7 == 3))) goto L_8C22993C;
    v0_4 = (R4);
    goto L_8C229928;
    L_8C22993C:;
    v0_7 = (0x4);
    goto L_8C229A2E;
    L_8C229928:;
    if (((int)v0_2 < (int)R4)) goto L_8C22993C;
    if (((int)v0_2 > (int)0x40)) goto L_8C22993C;
    if (((int)v0_6 < (int)R4)) goto L_8C22993C;
    if (((int)v0_6 <= (int)0x40)) goto L_8C229940;
    goto L_8C22993C;
    L_8C229940:;
    v0_7 = ((v0_2 * v0_6));
    if (((int)(v0_2 * v0_6) < (int)0x2)) goto L_8C229980;
    v0_3 = (v0_6);
    R5 = (R4);
    v0_2 = ((v0_2 - 1));
    L_8C22998E:;
    v0_5 = ((v0_2 + 0x1) * ((v0_3 - 1) + 0x1));
    v0_3 = ((v0_3 - 1));
    v0_6 = v0_5;
    if ((v0_4 != 0)) goto L_8C2299BC;
    if ((R5 != 0)) goto L_8C2299AA;
    v0_5 = (v0_6);
    v0_6 = (v0_6);
    L_8C2299AE:;
    v0_5 = (((((((v0_5 << 1) + v0_6) << 2) << 2) << 2) << 1));
    L_8C2299CA:;
    kmiWriteRegister(0x14C, ((((((v0_4 & R4) << 16) << 8) | ((R5 & R4) << 16)) | ((v0_3 & 0x3F) << 8)) | (v0_2 & 0x3F)));
    kmiWriteRegister(0x148, ((*(int *)((v0_1 + 0x1C))) & 0xFFFFF8));
    v0_4 = (0x8C221600);
    v0_3 = (0x10800000);
    v0_1 = (0x100);
    L_8C2299FE:;
    v0_2 = kmiDMAtoTARequest(v0_3, v0_0, v0_5, 0x18, ((int)stk + 0));
    R4 = ((*(int *)(((*(int *)(((int)stk + 0))) + 0x0))));
    R5 = (v0_2);
    if ((v0_2 == v0_1)) goto L_8C2299FE;
    if ((R5 == 0)) goto L_8C229A20;
    v0_7 = (0x8);
    goto L_8C229A2E;
    L_8C229A20:;
    if ((a9 != 1)) goto L_8C229A2C;
    kmiWaitForFinishDMA(R4);
    L_8C229A2C:;
    v0_7 = (0x0);
    goto L_8C229A2E;
    L_8C2299AA:;
    v0_5 = (v0_7);
    v0_6 = (v0_7);
    goto L_8C2299AE;
    L_8C2299BC:;
    if ((R5 != 0)) goto L_8C2299C4;
    v0_5 = (v0_6);
    L_8C2299C6:;
    v0_5 = (((v0_5 << 8) << 1));
    goto L_8C2299CA;
    L_8C2299C4:;
    v0_5 = (v0_7);
    goto L_8C2299C6;
    L_8C229980:;
    v0_3 = (((unsigned int)((unsigned int)(*(int *)((v0_1 + 0x10))) >> 2) >> 2));
    v0_2 = ((((unsigned int)((unsigned int)(*(int *)((v0_1 + 0xC))) >> 2) >> 2) - 1));
    goto L_8C22998E;
    L_8C229922:;
    v0_4 = (R5);
    goto L_8C229928;
}

int FUN_8c0beaec(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[28];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t8;
    register int t9;
    register int t20;
    register int t21;
    register int t32;
    register int t33;
    register int t50;
    register int t55;
    register int t51;
    register int t57;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a7 + 0x0));
            t2 = *(int *)((t1 + 0x4));
            t3 = *(int *)((t1 + 0x8));
            t4 = *(int *)((t1 + 0xC));
            FUN_8c27a9f8();
            if (((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x1) != 0) {
                t8 = *(int *)((a7 + 0x4));
                t9 = *(int *)((a7 + 0x8));
                FUN_8c1053f0((((int)stk + 0) + 0x58), ((((t8 << 1) + t8) << 2) + t2), ((((t9 << 1) + t9) << 2) + t2), ((((struct oC_float *)(a7))->v)));
                njTranslateEx((((int)stk + 0) + 0x58));
            } else {
                njTranslateEx((t0 + 0xC));
            }
            if (((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x2) != 0) {
                t20 = *(int *)((a7 + 0x4));
                t21 = *(int *)((a7 + 0x8));
                FUN_8c0c02d8((((int)stk + 0) + 0x4C), ((((t20 << 1) + t20) << 2) + t3), ((((t21 << 1) + t21) << 2) + t3), ((((struct oC_float *)(a7))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0x4C), 0x0);
            } else {
                FUN_8c27bdb0((t0 + 0x18), 0x0);
            }
            if (((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x4) != 0) {
                t32 = *(int *)((a7 + 0x4));
                t33 = *(int *)((a7 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t32 << 1) + t32) << 2) + t4), ((((t33 << 1) + t33) << 2) + t4), ((((struct oC_float *)(a7))->v)));
                FUN_8c27c48c(((int)stk + 0));
                FUN_8c2766d4((((int)stk + 0) + 0xC));
                (((struct o48_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 72))) * (*(float *)(((int)stk + 4))));
                njSetMatrix(0x0, (((int)stk + 0) + 0xC));
            } else {
                FUN_8c27c48c((t0 + 0x24));
            }
            FUN_8c0be98c(t0, (*(int *)((a5 + 0x0))), a6);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x10);
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x30);
            t50 = *(int *)((t0 + 0x3C));
            if (t50 != 0) {
                t51 = ((int (*)(int, int, int, int))(FUN_8c0beaec))(t50, a5, a6, a7);
            }
            t55 = FUN_8c27a8a0();
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 != 0) continue;
            break;
        }
        return t55;
    }
    return t57;
}

int FUN_8c0bef8c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[28];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t8;
    register int t9;
    register int t20;
    register int t21;
    register int t32;
    register int t33;
    register int t50;
    register int t55;
    register int t51;
    register int t57;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a7 + 0x0));
            t2 = *(int *)((t1 + 0x4));
            t3 = *(int *)((t1 + 0x8));
            t4 = *(int *)((t1 + 0xC));
            FUN_8c27a9f8();
            if (((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x1) != 0) {
                t8 = *(int *)((a7 + 0x4));
                t9 = *(int *)((a7 + 0x8));
                FUN_8c1053f0((((int)stk + 0) + 0x58), ((((t8 << 1) + t8) << 2) + t2), ((((t9 << 1) + t9) << 2) + t2), ((((struct oC_float *)(a7))->v)));
                njTranslateEx((((int)stk + 0) + 0x58));
            } else {
                njTranslateEx((t0 + 0xC));
            }
            if (((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x2) != 0) {
                t20 = *(int *)((a7 + 0x4));
                t21 = *(int *)((a7 + 0x8));
                FUN_8c0c02d8((((int)stk + 0) + 0x4C), ((((t20 << 1) + t20) << 2) + t3), ((((t21 << 1) + t21) << 2) + t3), ((((struct oC_float *)(a7))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0x4C), 0x0);
            } else {
                FUN_8c27bdb0((t0 + 0x18), 0x0);
            }
            if (((*(int *)(((*(int *)((a7 + 0x0))) + 0x0))) & 0x4) != 0) {
                t32 = *(int *)((a7 + 0x4));
                t33 = *(int *)((a7 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t32 << 1) + t32) << 2) + t4), ((((t33 << 1) + t33) << 2) + t4), ((((struct oC_float *)(a7))->v)));
                FUN_8c27c48c(((int)stk + 0));
                FUN_8c2766d4((((int)stk + 0) + 0xC));
                (((struct o48_float *)(((int)stk + 0)))->v) = ((*(float *)(((int)stk + 72))) * (*(float *)(((int)stk + 4))));
                njSetMatrix(0x0, (((int)stk + 0) + 0xC));
            } else {
                FUN_8c27c48c((t0 + 0x24));
            }
            FUN_8c0beed0(t0, (*(int *)((a5 + 0x0))), a6);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x10);
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x18);
            t50 = *(int *)((t0 + 0x3C));
            if (t50 != 0) {
                t51 = ((int (*)(int, int, int, int))(FUN_8c0bef8c))(t50, a5, a6, a7);
            }
            t55 = FUN_8c27a8a0();
            t0 = (t0 + 0x40);
            t0 = (*(int *)((t0 + 0x0)));
            if (t0 != 0) continue;
            break;
        }
        return t55;
    }
    return t57;
}

/* manual: the three words are read in the original's order (volatile): the compiler had swapped two. */
int FUN_8c0ba268(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[14];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t26;
    register int t41;
    register int t42;
    register int t54;
    register int t62;
    register int t67;
    register int t57;
    register int t63;
    register int t69;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a5 + 0x0));
            t2 = *(volatile int *)((t1 + 0x4));
            t3 = *(volatile int *)((t1 + 0x8));
            t4 = *(volatile int *)((t1 + 0xC));
            FUN_8c27a9f8();
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                t9 = *(int *)((a5 + 0x4));
                t10 = *(int *)((a5 + 0x8));
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x2) != 0) {
                t25 = *(int *)((a5 + 0x4));
                t26 = *(int *)((a5 + 0x8));
                FUN_8c0c02d8((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 2) + t3), ((((t26 << 1) + t26) << 2) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t41 = *(int *)((a5 + 0x4));
                t42 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t41 << 1) + t41) << 2) + t4), ((((t42 << 1) + t42) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t54 = *(int *)((t0 + 0x4));
            if (t54 != 0) {
                t57 = ((int (*)(int, int, int, int, float))((*(int *)((((*(int *)((a5 + 0x10))) << 2) + 0x8C1CE6C8)))))(t54, a5, a6, a7, f4);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t62 = *(int *)((t0 + 0x2C));
            if (t62 != 0) {
                t63 = ((int (*)(int, int, float))(FUN_8c0ba268))(t62, a5, f4);
            }
            t67 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            break;
        }
        return t67;
    }
    return t69;
}

int vmsio_block_read(int a4, int a5, int a6)
{
    int stk[3];
    register int t2;
    register int t5;
    register int t6;
    register int t25;
    register int t13;
    register int t0;
    register int t10;
    register int t12;
    register int t15;
    register int t18;
    register int t26;

    *(unsigned int *)(((int)stk + 8)) = a5;
    *(unsigned int *)(((int)stk + 0)) = a6;
    t0 = vmsio_ismount(a4);
    if (t0 != 0) {
        t2 = *(int *)(((a4 << 2) + 0x8C2A7D00));
        kdGetDevice(t2);
        t5 = *(int *)(((int)stk + 0));
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        t6 = 0x0;
        for (;;) {
            if ((int)(*(int *)(((int)stk + 0))) >= (int)(*(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x3C)))) {
                return 0x0;
            }
            for (;;) {
                t10 = kdIsChanged(t2);
                if (t10 == 0) {
                    t12 = (*(int *)(((int)stk + 8)));
                    t13 = kdSetBlockRead(t2, 0x2, 0x0, t6, t12);
                    if ((int)t13 < 0) {
                        vmsfb_sleep();
                        continue;
                    }
                    for (;;) {
                        t15 = kdGetStatus(t2, t13);
                        if (t15 == 0) {
                            vmsfb_sleep();
                            continue;
                        }
                        break;
                    }
                    *(unsigned int *)(((int)stk + 4)) = (kdGetDevice(t2));
                    t18 = kdIsChanged(t2);
                    if (t18 != 0) {
                        return 0xFFFFFF30;
                    }
                    t25 = *(signed char *)(((*(int *)(((int)stk + 4))) + 0x4));
                    t26 = *(int *)(((*(int *)(((int)stk + 4))) + 0x8));
                    if ((unsigned char)t25 != 8) {
                        if ((unsigned char)t25 != 0xFC) {
                            if ((unsigned char)t25 == 0xFB) {
                                return 0xFFFF0000;
                            }
                            return 0xFFFFFF01;
                        }
                        continue;
                    }
                    break;
                }
                return 0xFFFFFF30;
            }
            FUN_8c290868(t5, (t26 + 0xC), ((((struct o44_int *)((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C)))))->v)));
            t6 = (t6 + 0x1);
            t5 = (t5 + ((((struct o44_int *)((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C)))))->v)));
            *(unsigned int *)(((int)stk + 0)) = ((*(int *)(((int)stk + 0))) + 0x1);
        }
    }
    vmsfb_sleep();
    return 0xFFFFFF01;
}

int gdFsLoadDirG(int a4, int a5)
{
    register int t4;
    register int t1;
    register int t5;
    register int t8;
    register int t9;
    register int t0;
    int t6;
    register int t7;
    register int t11;
    register int t2;
    register int t3;

    t4 = *(int *)0x8C2AF3C8;
    t5 = a5;
    if (a5 == 0) {
        t5 = (*(int *)((t4 + 0x10)));
    }
    t6 = *(signed char *)((a4 + 0x0));
    t7 = *(int *)0x8C338D40;
    if ((t6 != 47) && (t6 != 92)) {
        t6 = gdFsSearchName(a4, (*(int *)((t4 + 0x10))), 0x0);
        t8 = 0xFFFFFFF8;
        if (t6 != 0) {
            t9 = *(int *)(((*(int *)0x8C2AF3C8) + 0x10));
            t8 = 0xFFFFFFF5;
            if (((unsigned char)(*(signed char *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x8))) & 2) == 0) {
            } else {
                t11 = *(int *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x0));
                t8 = gdFsGetDirEnt(((*(int *)0x8C2AF3C8) + 0x40), (t11 + 0x96), t5, (*(int *)((((t9 + 0x10) + ((t6 - 1) * 0x2C)) + 0x4))));
                if (((*(short *)(((*(int *)0x8C338D40) + 0x0))) == 1) && ((t0 = *(int *)0x8C338D40, t1 = *(int *)((t0 + 0x4)), t1 == (t11 + 0x96)) && ((t8 == 0) || (t8 == -12)))) {
                    FUN_8c28565e(t5);
                }
            }
        }
        return t8;
    } else {
        if ((*(short *)((t7 + 0x0))) == 1) {
            t1 = (gdFsSearchPath_dds(((t4 + 0x40) + 0x40), (*(int *)((t4 + 0x4))), (*(int *)((t4 + 0x8))), a4, (0x8 + t7)));
        } else {
            t1 = (gdFsSearchPath(((t4 + 0x40) + 0x40), (*(int *)((t4 + 0x4))), (*(int *)((t4 + 0x8))), a4));
        }
        t4 = 0xFFFFFFF8;
        if (t1 != 0) {
            t6 = gdFsGetDirEnt(((*(int *)0x8C2AF3C8) + 0x40), (0x96 + t1), t5, 0x800);
            if (((*(short *)(((*(int *)0x8C338D40) + 0x0))) == 1) && ((t2 = *(int *)0x8C338D40, t3 = *(int *)((t2 + 0x4)), t3 == (0x96 + t1)) && ((t6 == 0) || (t6 == -12)))) {
                FUN_8c28565e(t5);
            }
            t4 = t6;
        }
        return t4;
    }
    return t0;
}

int vmsfs_init(int a4, int a5, int a6)
{
    register int t0;
    register int t5;
    int t6;
    register int t4;
    register int t19;

    *(unsigned int *)0x8C3407F4 = 0x8C3407E0;
    t0 = 0x8C341238;
    for (;;) {
        *(unsigned int *)((t0 + 0x0)) = 0x0;
        t0 = (t0 + 0x4);
        if ((unsigned int)t0 >= (unsigned int)0x8C341258) {
            break;
        }
    }
    memset(0x8C3407E0, 0x0, 0x14);
    memset(0x8C3407F8, 0x0, 0xA40);
    vmsfs_setdevicetype(0x0);
    (((struct o8_uint *)0x8C3456F8)->v) = 0x0;
    t5 = 0x0;
    t6 = 0x1;
    for (;;) {
        t5 = (t5 + 0x1);
        if ((a5 & t6) != 0) {
            t4 = ((((struct o8_int *)0x8C3456F8)->v));
            t4 = (t4 + 0x1);
            (((struct o8_uint *)0x8C3456F8)->v) = t4;
        }
        t6 = (t6 << 1);
        if ((int)t5 >= (int)0x8) {
            break;
        }
    }
    if (a6 != 0) {
        vmsfs_init_work_normal(a4, a5, a6);
        *(unsigned int *)(((*(int *)0x8C3407F4) + 0x8)) = 0x0;
    } else {
        vmsfs_init_work_new(a4);
        *(unsigned int *)(((*(int *)0x8C3407F4) + 0x8)) = 0x1;
    }
    (((struct o0_uint *)0x8C3456F8)->v) = 0x8;
    (((struct o4_uint *)0x8C3456F8)->v) = 0x0;
    vmsfs_setretry(0xA);
    t19 = (((struct o0_int *)0x8C3456F8)->v);
    memset(0x8C3454B8, 0x0, (((((t19 << 2) << 1) + t19) << 2) << 1));
    vmsio_init();
    return 0x0;
}

int kmiCopyToFrameBuffer(int a4, int a5, int a6)
{
    int stk[1];
    register int t2;

    if (((a4 & 0x1F) == 0) && (((a5 & 0x1F) == 0) && ((_builtin_get_imask()) == 0))) {
        kmiPurgeMemory(a5, a6);
        if ((0xFFFFFFE0 & a6) != 0) {
            for (;;) {
                t2 = kmiDMAtoTARequest((0x11000000 + a4), a5, (0xFFFFFFE0 & a6), 0x18, ((int)stk + 0));
                if (t2 != 0x100) {
                    break;
                }
            }
            (((struct o0_uint *)0x8C32F908)->v) = (*(int *)(((*(int *)(((int)stk + 0))) + 0x0)));
        } else {
            (((struct o0_uint *)0x8C32F908)->v) = 0x0;
        }
        if ((a6 & 0x1F) != 0) {
            FUN_8c2259de((0xA4000000 + (a4 + (0xFFFFFFE0 & a6))), (a5 + (0xFFFFFFE0 & a6)), (a6 & 0x1F));
        }
        if (((((struct o4_int *)0x8C32F908)->v)) == 1) {
            kmiWaitForFinishDMA(((((struct o0_int *)0x8C32F908)->v)));
        }
    } else {
        FUN_8c2259de((0xA4000000 + a4), a5, a6);
    }
    return 0x1;
}
