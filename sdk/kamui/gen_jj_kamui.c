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


/* manual: the three words are read in the original's order (volatile): the compiler had swapped two. */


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
