/* Straight-line functions with calls and guards (batch gen_ct): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_short { char p[0x10]; short v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o12_short { char p[0x12]; short v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o34_float { char p[0x34]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4E8_int { char p[0x4E8]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o84_short { char p[0x84]; short v; };
struct o84_ushort { char p[0x84]; unsigned short v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_int { char p[0x90]; int v; };
struct o94_float { char p[0x94]; float v; };
struct o94_int { char p[0x94]; int v; };
struct o98_int { char p[0x98]; int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA4_int { char p[0xA4]; int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_int { char p[0xD4]; int v; };
int ADXB_EntryData(int, int, int);
int ADXCRS_Lock(void);
int ADXCRS_Unlock(void);
int FUN_8c014618(void);
int FUN_8c01714c(int);
int FUN_8c0171fc(int);
int FUN_8c02c978(int);
int FUN_8c03e358(void);
int FUN_8c03e3a0(int, int);
int FUN_8c05e1dc(void);
int FUN_8c0959a4(int);
int FUN_8c095a94(int);
int FUN_8c0a01b8(int, int);
int FUN_8c0a02b0(int, int);
int FUN_8c0a861c(int, float);
int FUN_8c0a86b4(int, int);
int FUN_8c0a92b4(int);
int FUN_8c0a9344(int);
int FUN_8c0ab198(void);
int FUN_8c0b0910(int);
int FUN_8c0b1afc(void);
int FUN_8c0b3c74(void);
int FUN_8c0b3f58(void);
int FUN_8c0b408c(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b7598(int, int);
int FUN_8c0b77cc(int, int, int, int, int, float);
extern int FUN_8c0b9050();
int FUN_8c0c1d70(int);
int FUN_8c0d9fec(void);
int FUN_8c0e9b68(void);
int FUN_8c104670(float, float, float);
float FUN_8c104fac(float);
float FUN_8c104fbc(int, int);
int FUN_8c105520(int, int);
int FUN_8c27313a(void);
float FUN_8c27409c(int, int, int, int, float, float, float, float);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27ae04(void);
int FUN_8c29496c(int, int);
int FUN_8c298704(int);
int FUN_8c2987d2(int);
int FUN_8c299c96(int, int, int, int, int);
int FUN_8c299dca(void);
int FUN_8c29a84c(int, int, int);
int FUN_8c29b906(int);
int FUN_8c29b91e(int);
int FUN_8c29da52(int);
extern int FUN_8c29e4d4();
int SJRBF_Create(int, int, int);
int _jtActionGet(int);
int adxf_SetCmdHstry(int, int, int, int, int);
int buIsFormat(int);
int jtArcTan(float, float);
int jtCalcPoint(int, int);
int njExitTexture(void);
int njSubVector(int, int);
int njTranslateEx(int);
int sbExitSystem(void);
int sdSysErrTrap(int, int, int, int);
int game_strncpy(int, int, int);
int syBtExit(void);
int thunk_FUN_8c0b2324(void);
int vStopPuru2Pack(void);
int vmsfs_diskfree(int, int);
int vmsfs_fclose(int, int);
int vmsfs_fcreate(int, int, int, int);
int vmsfs_fgetsize(int, int);
int vmsfs_fwrite1(int, int);
int vmsfs_save_exec_file_verify(int, int, int, int, int, int);
int vmsfs_save_file_verify(int, int, int, int, int, int);
int vmsfs_unmount(int);
int vmsfs_xcreate(int, int, int, int);
int vmsfs_xwrite1(int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c0be3c0(int a4, int a5, int a6, int a7, int a8);
int vmsfs_findfirst(int a4, int a5, int a6, int a7);
int vmsfs_save_file(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0b6624(int a4, int a5, int a6, float f4, float f5, float f6, float f7);
int FUN_8c0b6724(int a4, int a5, int a6, int a7, float f4);
int FUN_8c0ed4d4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c298d84(int a4, int a5, int a6, int a7);
int FUN_8c29dca0(int a4, int a5, int a6, int a7);
int vmsfs_save_exec_file(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c0e9bc4(int a4, int a5, int a6, int a7);
int FUN_8c0237dc(int a4, float f4, float f5, float f6, float f7);
int FUN_8c0392d0(int a4, int a5);
float FUN_8c073438(int a4);
int FUN_8c0a8e94(int a4);
int FUN_8c0e4a48(int a4, int a5, int a6);
int kmiGetNativeRegOBPSize(int a4);
int FUN_8c29a956(int a4, int a5, int a6, int a7);
int sdPstmSetBasePrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
float _in_logs(float f4);
int FUN_8c0b749c(int a4, int a5);
int FUN_8c0c1c68(int a4, float f4);
int kmuConvertFBtoBMP(int a4, int a5, int a6, int a7, int a8);
int FUN_8c29b5a8(int a4, int a5, int a6, int a7);
int FUN_8c05dbcc(int a4, int a5, int a6, int a7);


int FUN_8c298d84(int a4, int a5, int a6, int a7)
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

    t0 = (((struct o50_int *)(a4))->v);
    t1 = a7;
    if ((*(int *)((a4 + 0x4))) == 1) {
        t2 = FUN_8c29da52((*(int *)((a4 + 0x8))));
        if (t2 == 0) {
            t2 = ((int (*)(int, int, int, int))(((((struct o88_int *)(a4))->v))))(((((struct o8C_int *)(a4))->v)), ((a4 + 0x50) + 0x20), ((a4 + 0x50) + 0x24), ((a4 + 0x50) + 0x28));
            t2 = *(int *)(((a4 + 0x50) + 0x18));
            t3 = *(int *)(((a4 + 0x50) + 0x20));
            t4 = *(int *)(((a4 + 0x50) + 0x4));
            t5 = (t2 - t3);
            if ((int)(t2 - t3) > (int)(*(int *)(((a4 + 0x50) + 0x24)))) {
                t5 = (*(int *)(((a4 + 0x50) + 0x24)));
            }
            t2 = *(int *)(((a4 + 0x50) + 0x14));
            t3 = t5;
            if ((int)t5 > (int)t4) {
                t3 = (*(int *)(((a4 + 0x50) + 0x4)));
            }
            t4 = *(int *)(((a4 + 0x50) + 0x20));
            if ((*(signed char *)((a4 + 0xE))) == 2) {
                t5 = *(int *)(((a4 + 0x50) + 0x1C));
                t6 = *(int *)(((a4 + 0x50) + 0x20));
                if ((int)t3 > 0) {
                    t7 = 0x0;
                    t8 = 0x0;
                    t9 = 0x0;
                    for (;;) {
                        t9 = (t9 + 0x1);
                        *(unsigned short *)((((t4 << 1) + t2) + t8)) = (*(short *)((((t7 << 1) + t0) + 0x0)));
                        t10 = *(short *)(((((t7 + 0x1) << 1) + t0) + 0x0));
                        t7 = (t7 + 0x2);
                        *(unsigned short *)(((((t5 + t6) << 1) + t2) + t8)) = t10;
                        t8 = (t8 + 0x2);
                        if ((int)t9 >= (int)t3) {
                            break;
                        }
                    }
                }
            } else {
                if ((int)t3 > 0) {
                    t5 = 0x0;
                    t6 = 0x0;
                    for (;;) {
                        t6 = (t6 + 0x1);
                        *(unsigned short *)((((t4 << 1) + t2) + t5)) = (*(short *)((t0 + t5)));
                        t5 = (t5 + 0x2);
                        if ((int)t6 >= (int)t3) {
                            break;
                        }
                    }
                }
            }
            (((struct oA0_uint *)(a4))->v) = t3;
            (((struct oA4_uint *)(a4))->v) = ((t3 * (*(signed char *)((a4 + 0xE)))) << 1);
            *(unsigned int *)((a4 + 0x4)) = 0x2;
            t0 = 0x0;
        }
        t1 = t0;
    }
    t0 = *(int *)((a4 + 0x4));
    t2 = t0;
    if (t0 == 2) {
        t0 = ((int (*)(int, int, int, int))(((((struct o90_int *)(a4))->v))))(((((struct o94_int *)(a4))->v)), ((((struct oA4_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), t1);
        *(unsigned int *)((a4 + 0x4)) = 0x3;
        t2 = t0;
    }
    return t2;
}

int FUN_8c29dca0(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t3;
    register int t5;

    if (a4 == 0) {
        t0 = ((int (*)(int, int, int, int, int))(FUN_8c29e4d4))(a4, a5, a6, a7, 0x8C2A8F14);
        t0 = 0xFFFFFFFF;
    } else {
        if (a5 == 0) {
            t0 = ((int (*)(int, int, int, int, int, int))(FUN_8c29e4d4))(a4, a5, a6, a7, 0x8C2A8F38, a5);
            t0 = 0xFFFFFFFF;
        } else {
            t0 = 0xFFFFFFFF;
            if ((int)(*(int *)((a4 + 0x24))) >= (int)0x10) {
            } else {
                t3 = *(int *)((a4 + 0x1C));
                t0 = ((~(((~(t3 + 0xF)) + 0x1) & 0xF)) + 0x1);
                if ((int)(t3 + 0xF) >= 0) {
                    t0 = ((t3 + 0xF) & 0xF);
                }
                t3 = *(int *)((((t0 * 0x2C) + (a4 + 0x34)) + 0x0));
                t0 = (t3 + 0x1);
                if (t3 == 0x7FFFFFFF) {
                    t0 = 0x0;
                }
                t3 = *(int *)((a4 + 0x1C));
                *(unsigned int *)((((t3 * 0x2C) + (a4 + 0x34)) + 0x0)) = t0;
                game_strncpy((((t3 * 0x2C) + (a4 + 0x34)) + 0x4), a5, 0x20);
                *(unsigned int *)((((t3 * 0x2C) + (a4 + 0x34)) + 0x24)) = 0x0;
                *(unsigned int *)((((t3 * 0x2C) + (a4 + 0x34)) + 0x28)) = 0x0;
                *(unsigned int *)((a4 + 0x24)) = ((*(int *)((a4 + 0x24))) + 0x1);
                t3 = *(int *)((a4 + 0x1C));
                t5 = ((~(((~(t3 + 0x1)) + 0x1) & 0xF)) + 0x1);
                if ((int)(t3 + 0x1) >= 0) {
                    t5 = ((t3 + 0x1) & 0xF);
                }
                *(unsigned int *)((a4 + 0x1C)) = t5;
                if ((*(signed char *)((a4 + 0x1))) == 1) {
                    *(unsigned char *)((a4 + 0x1)) = 0x2;
                }
            }
        }
    }
    return t0;
}


int FUN_8c29a956(int a4, int a5, int a6, int a7)
{
    register int t18;
    register int t31;
    register int t61;

    adxf_SetCmdHstry(0x4, 0x0, a4, a5, a6);
    if (a4 == 0) {
        FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A80C0);
        t61 = 0xFFFFFFFD;
    } else {
        if ((int)a5 < 0) {
            FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A80EC);
            t61 = 0xFFFFFFFD;
        } else {
            if (a6 == 0) {
                FUN_8c299c96(0x0, 0x0, 0x0, 0x0, 0x8C2A811C);
                t61 = 0xFFFFFFFD;
            } else {
                if ((a6 & 0x1F) != 0) {
                    FUN_8c299c96(a6, 0x0, 0x0, 0x0, 0x8C2A8144);
                    t61 = 0xFFFFFFFD;
                } else {
                    t61 = 0x0;
                    if ((*(signed char *)((a4 + 0x1))) == 2) {
                    } else {
                        if ((*(int *)((a4 + 0x8))) != 0) {
                            FUN_8c299c96(a6, 0x0, 0x0, 0x0, 0x8C2A8180);
                            t61 = 0xFFFFFFFF;
                        } else {
                            t18 = SJRBF_Create(a6, (((a5 << 8) << 2) << 1), 0x0);
                            t61 = 0xFFFFFFFE;
                            if (t18 == 0) {
                            } else {
                                *(unsigned int *)((a4 + 0x28)) = a6;
                                *(unsigned int *)((a4 + 0x2C)) = (((a5 << 8) << 2) << 1);
                                if ((*(int *)0x8C3478D0) == 1) {
                                    *(volatile int *)((a4 + 0x2C));
                                    *(volatile int *)((a4 + 0x28));
                                    FUN_8c299dca();
                                }
                                ADXCRS_Lock();
                                t61 = FUN_8c29a84c(a4, a5, t18);
                                if ((int)t61 <= 0) {
                                    t31 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t18 + 0x0))) + 0xC)))))(t18, a5, a6, a7);
                                } else {
                                    *(unsigned int *)((a4 + 0x8)) = t18;
                                }
                                *(unsigned char *)((a4 + 0x2)) = 0x0;
                                ADXCRS_Unlock();
                                adxf_SetCmdHstry(0x4, 0x1, a4, a5, a6);
                            }
                        }
                    }
                }
            }
        }
    }
    return t61;
}

int sdPstmSetBasePrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int stk[3];
    register int t46;
    register int t33;
    register int t1;
    register int t2;
    register int t23;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t3;

    t7 = *(int *)0x8C2AFD50;
    t46 = 0xD000001;
    if (t7 == 0) {
    } else {
        t33 = 0x7000103;
        if (a4 == 0) {
        } else {
            t1 = *(signed char *)((a4 + 0x0));
            t2 = *(int *)((t7 + 0x4));
            t23 = 0x3000001;
            if (((signed char)a5 != -1) && (((int)(signed char)a5 < 0) || (t3 = *(signed char *)((((t1 * 0x2A0) + t2) + 0x9)), (int)t3 <= (int)(signed char)a5))) {
            } else {
                t6 = 0x28;
                t8 = 0x2A0;
                t9 = t2;
                t10 = 0x0;
                for (;;) {
                    if ((int)t10 >= (int)0x4) {
                        break;
                    }
                    if (((signed char)a5 == t10) || (t6 = (signed char)a5, t6 == -1)) {
                        t7 = t10;
                        t7 = (t7 << 2);
                        t9 = ((t1 * 0x2A0) + t2);
                        t7 = (t7 << 2);
                        t9 = (t9 + 0xC);
                        t7 = (t7 << 1);
                        t8 = (signed char)a7;
                        t9 = (t9 + t7);
                        *(unsigned int *)((t9 + 0x4)) = t8;
                        t9 = ((t1 * 0x2A0) + t2);
                        t9 = (t9 + 0xC);
                        t8 = (signed char)a6;
                        t9 = (t9 + t7);
                        *(unsigned int *)((t9 + 0x0)) = t8;
                        t6 = 0x1C;
                        t9 = ((t1 * 0x2A0) + t2);
                        t8 = (*(signed char *)((((int)stk + 0) + t6)));
                        t9 = (t9 + 0xC);
                        t9 = (t9 + t7);
                        *(unsigned int *)((t9 + 0x8)) = t8;
                        t6 = 0x20;
                        t9 = ((t1 * 0x2A0) + t2);
                        t8 = (*(signed char *)((((int)stk + 0) + t6)));
                        t9 = (t9 + 0xC);
                        t9 = (t9 + t7);
                        *(unsigned int *)((t9 + 0x10)) = t8;
                        t6 = 0x24;
                        t9 = ((t1 * 0x2A0) + t2);
                        t8 = (*(signed char *)((((int)stk + 0) + t6)));
                        t9 = (t9 + 0xC);
                        t7 = (t7 + t9);
                        *(unsigned int *)((t7 + 0x14)) = t8;
                        t6 = ((short)(a11 >> 0));
                        t7 = t10;
                        t7 = (t7 << 1);
                        if (t6 == -1) {
                            t8 = 0x20C;
                            t8 = (t8 + ((t1 * 0x2A0) + t2));
                            t7 = (t7 + t8);
                            *(unsigned short *)((t7 + 0x0)) = 0xFFFFFFFF;
                        } else {
                            t8 = 0x20C;
                            t8 = (t8 + ((t1 * 0x2A0) + t2));
                            t7 = (t7 + t8);
                            *(unsigned short *)((t7 + 0x0)) = ((((short)(a11 >> 0)) >> 1) >> 1);
                        }
                        t9 = 0x214;
                        t6 = 0x2C;
                        t8 = (*(signed char *)((((int)stk + 0) + t6)));
                        t9 = (t9 + ((t1 * 0x2A0) + t2));
                        t9 = (t9 + t10);
                        *(unsigned char *)((t9 + 0x0)) = t8;
                    }
                    t10 = (t10 + 0x1);
                }
                t23 = 0x0;
            }
            t33 = t23;
        }
        t46 = t33;
    }
    if (t46 != 0) {
        sdSysErrTrap(0x8C2A31CC, t46, a6, a7);
    }
    return t46;
}


int FUN_8c29b5a8(int a4, int a5, int a6, int a7)
{
    int t0;
    int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t2 = *(int *)((a4 + 0x4));
    t3 = *(int *)((a4 + 0x8));
    if ((*(signed char *)((a4 + 0x3))) == 1) {
        t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t3 + 0x0))) + 0x24)))))(t3, 0x1, a6, a7);
        if (t4 == 0) {
            *(unsigned char *)((a4 + 0x1)) = 0x3;
            return 0x3;
        }
        t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t3 + 0x0))) + 0x18)))))(t3, 0x1, 0x7FFFFFFF, (a4 + 0x14));
        t4 = FUN_8c298704(t2);
        if ((t4 == 0) && (t0 = *(int *)((a4 + 0x18)), (int)t0 >= (int)0x2)) {
            t0 = *(short *)(((*(int *)((a4 + 0x14))) + 0x0));
            if ((unsigned short)((unsigned char)((int)t0 >> 8) | ((t0 << 8) & 0xFF00)) != 0x8001) {
                t0 = FUN_8c29b91e(a4);
                if ((int)(*(int *)((a4 + 0x34))) >= (int)t0) {
                    *(unsigned char *)((a4 + 0x1)) = 0x3;
                    t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
                    return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
                }
                t0 = FUN_8c29b906(a4);
                t4 = *(int *)((a4 + 0xC));
                t5 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t4 + 0x0))) + 0x24)))))(t4, 0x0, a6, a7);
                if ((int)((unsigned int)t5 >> 1) < (int)t0) {
                    t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
                    return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
                }
                ADXB_EntryData(t2, (*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))));
                return FUN_8c2987d2(t2);
            }
            *(unsigned char *)((a4 + 0x1)) = 0x3;
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
        t0 = FUN_8c29b91e(a4);
        if ((int)(*(int *)((a4 + 0x34))) >= (int)t0) {
            *(unsigned char *)((a4 + 0x1)) = 0x3;
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
        t0 = FUN_8c29b906(a4);
        t4 = *(int *)((a4 + 0xC));
        t5 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t4 + 0x0))) + 0x24)))))(t4, 0x0, a6, a7);
        if ((int)((unsigned int)t5 >> 1) < (int)t0) {
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
    } else {
        t0 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t3 + 0x0))) + 0x18)))))(t3, 0x1, 0x7FFFFFFF, (a4 + 0x14));
        t0 = FUN_8c298704(t2);
        if ((t0 == 0) && (t1 = *(int *)((a4 + 0x18)), (int)t1 >= (int)0x2)) {
            t0 = *(short *)(((*(int *)((a4 + 0x14))) + 0x0));
            if ((unsigned short)((unsigned char)((int)t0 >> 8) | ((t0 << 8) & 0xFF00)) != 0x8001) {
                t0 = FUN_8c29b91e(a4);
                if ((int)(*(int *)((a4 + 0x34))) >= (int)t0) {
                    *(unsigned char *)((a4 + 0x1)) = 0x3;
                    t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
                    return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
                }
                t0 = FUN_8c29b906(a4);
                t1 = *(int *)((a4 + 0xC));
                t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x24)))))(t1, 0x0, a6, a7);
                if ((int)((unsigned int)t4 >> 1) < (int)t0) {
                    t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
                    return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
                }
                ADXB_EntryData(t2, (*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))));
                return FUN_8c2987d2(t2);
            }
            *(unsigned char *)((a4 + 0x1)) = 0x3;
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
        t0 = FUN_8c29b91e(a4);
        if ((int)(*(int *)((a4 + 0x34))) >= (int)t0) {
            *(unsigned char *)((a4 + 0x1)) = 0x3;
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
        t0 = FUN_8c29b906(a4);
        t1 = *(int *)((a4 + 0xC));
        t4 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t1 + 0x0))) + 0x24)))))(t1, 0x0, a6, a7);
        if ((int)((unsigned int)t4 >> 1) < (int)t0) {
            t0 = *(int *)(((*(int *)((t3 + 0x0))) + 0x1C));
            return ((int (*)(int, int, int, int))(t0))(t3, 0x1, (a4 + 0x14), a7);
        }
    }
    ADXB_EntryData(t2, (*(int *)((a4 + 0x14))), (*(int *)((a4 + 0x18))));
    return FUN_8c2987d2(t2);
}

