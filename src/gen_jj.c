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
int game_memset(int, int, int);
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


