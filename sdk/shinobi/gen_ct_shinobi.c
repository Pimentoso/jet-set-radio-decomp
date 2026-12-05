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


int vmsfs_findfirst(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;

    t1 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x2))) != 0) {
        t2 = vmsio_isready(a4);
        if (t2 == 0) {
            vmsfs_unmount(a4);
            t2 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t4 = 0xFFFFFF01;
            if ((t3 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x8)), t0 != 0)) {
                t0 = buIsFormat(a4);
                t3 = 0xFFFFFF03;
                if ((int)t0 >= 0) {
                    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x18)) = 0x0;
                    t0 = (FUN_8c29496c(a4, 0x0));
                    t5 = 0x0;
                    for (;;) {
                        t6 = *(int *)(((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))) + 0x30));
                        if ((int)t5 >= (int)t6) {
                            if (0x0 == 0) {
                                return 0xFFFFFF05;
                            }
                            t5 = t0;
                            t0 = a5;
                            t5 = (t5 + 0x4);
                            t7 = t6;
                            t8 = (t0 + 0xC);
                            for (;;) {
                                if ((unsigned int)t0 >= (unsigned int)t8) {
                                    break;
                                }
                                t7 = (*(signed char *)((t5 + 0x0)));
                                t5 = (t5 + 0x1);
                                *(unsigned char *)((t0 + 0x0)) = t7;
                                t0 = (t0 + 0x1);
                            }
                            *(unsigned char *)((t8 + 0x0)) = 0x0;
                            *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x18))) + 0x1);
                            return 0x0;
                        }
                        t7 = *(signed char *)((t0 + 0x0));
                        if (((unsigned char)t7 != 51) && ((unsigned char)t7 != 0xCC)) {
                            t0 = (t0 + 0x20);
                            t5 = (t5 + 0x1);
                            *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x18))) + 0x1);
                            continue;
                        }
                        break;
                    }
                    t5 = 0xFFFFFF05;
                    if (0x1 != 0) {
                        t7 = t6;
                        t6 = a5;
                        t8 = (t0 + 0x4);
                        for (;;) {
                            if ((unsigned int)t6 >= (unsigned int)(a5 + 0xC)) {
                                break;
                            }
                            t7 = (*(signed char *)((t8 + 0x0)));
                            t8 = (t8 + 0x1);
                            *(unsigned char *)((t6 + 0x0)) = t7;
                            t6 = (t6 + 0x1);
                        }
                        *(unsigned char *)(((a5 + 0xC) + 0x0)) = 0x0;
                        *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x18)) = ((*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x18))) + 0x1);
                        t5 = 0x0;
                    }
                    t3 = t5;
                }
                t4 = t3;
            }
            t2 = t4;
        }
        t1 = t2;
    }
    return t1;
}

int vmsfs_save_file(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[4];
    register int t0;
    register int t1;
    register int t2;
    register int t43;
    register int t37;
    register int t6;
    register int t31;
    register int t9;
    register int t11;
    register int t12;
    register int t14;
    register int t32;

    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = vmsfs_diskfree(a4, 0x0);
    t1 = vmsfs_fgetsize(a4, a5);
    t2 = t0;
    if ((int)t1 > 0) {
        t2 = (t0 + t1);
    }
    t43 = t2;
    if ((int)t2 >= 0) {
        t37 = 0xFFFFFF04;
        if ((unsigned int)t2 < (unsigned int)a7) {
        } else {
            if ((0x80000000 & a9) != 0) {
                *(int *)((int)stk + 4) = a9;
                *(int *)((int)stk + 0) = a8;
                t32 = (vmsfs_save_file_verify(a4, a5, (*(int *)(((int)stk + 12))), a7, a8, a9));
            } else {
                t6 = vmsfs_fcreate(a4, a5, a8, ((int)stk + 8));
                t31 = t6;
                if ((int)t6 >= 0) {
                    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x1)) = a9;
                    t11 = *(int *)(((int)stk + 12));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
                    t9 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = ((*(int *)((((((t9 << 2) + t9) << 2) << 2) + 0x8C2AF484))) + a7);
                    if ((unsigned int)0x0 < (unsigned int)a7) {
                        t12 = 0x0;
                        for (;;) {
                            t14 = vmsfs_fwrite1((*(int *)(((int)stk + 8))), t11);
                            if ((int)t14 >= 0) {
                                t12 = (t12 + 0x1);
                                t11 = (t11 + 0x200);
                                if ((unsigned int)t12 >= (unsigned int)a7) {
                                    break;
                                }
                                continue;
                            }
                            vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                            return t14;
                        }
                    }
                    vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                    t31 = 0x0;
                }
                t32 = t31;
            }
            t37 = t32;
        }
        t43 = t37;
    }
    return t43;
}


int vmsfs_save_exec_file(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[5];
    register int t0;
    register int t42;
    register int t36;
    register int t5;
    register int t30;
    register int t8;
    register int t10;
    register int t11;
    register int t13;
    register int t31;

    *(unsigned int *)(((int)stk + 16)) = a5;
    *(unsigned int *)(((int)stk + 12)) = a6;
    t0 = vmsfs_diskfree(a4, 0x1);
    t42 = t0;
    if ((int)t0 >= 0) {
        t36 = 0xFFFFFF04;
        if ((unsigned int)t0 < (unsigned int)a7) {
        } else {
            if ((0x80000000 & a9) != 0) {
                *(int *)((int)stk + 4) = a9;
                *(int *)((int)stk + 0) = a8;
                t31 = (vmsfs_save_exec_file_verify(a4, (*(int *)(((int)stk + 16))), (*(int *)(((int)stk + 12))), a7, a8, a9));
            } else {
                t5 = vmsfs_xcreate(a4, (*(int *)(((int)stk + 16))), a8, ((int)stk + 8));
                t30 = t5;
                if ((int)t5 >= 0) {
                    *(unsigned char *)(((*(int *)(((int)stk + 8))) + 0x1)) = a9;
                    t11 = *(int *)(((int)stk + 12));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
                    t8 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
                    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = ((*(int *)((((((t8 << 2) + t8) << 2) << 2) + 0x8C2AF484))) + a7);
                    if ((unsigned int)0x0 < (unsigned int)a7) {
                        t10 = 0x0;
                        for (;;) {
                            t13 = vmsfs_xwrite1((*(int *)(((int)stk + 8))), t11);
                            if ((int)t13 >= 0) {
                                t10 = (t10 + 0x1);
                                t11 = (t11 + 0x200);
                                if ((unsigned int)t10 >= (unsigned int)a7) {
                                    break;
                                }
                                continue;
                            }
                            vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                            return t13;
                        }
                    }
                    vmsfs_fclose((*(int *)(((int)stk + 8))), 0x0);
                    t30 = 0x0;
                }
                t31 = t30;
            }
            t36 = t31;
        }
        t42 = t36;
    }
    return t42;
}


