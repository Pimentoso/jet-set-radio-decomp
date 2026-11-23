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
int strncpy(int, int, int);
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

int FUN_8c0be3c0(int a4, int a5, int a6, int a7, int a8)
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

    if (a4 != 0) {
        t0 = a4;
        t1 = a5;
        t2 = a6;
        t3 = a7;
        t4 = a4;
        for (;;) {
            t6 = *(int *)((a7 + 0x0));
            t7 = *(int *)((a5 + 0x0));
            if (((*(int *)((t6 + 0x0))) & 0x1) != 0) {
                t0 = (*(int *)((t7 + 0x4)));
                t8 = (*(int *)((t6 + 0x4)));
                t0 = (t0 + (((a6 << 1) + a6) << 2));
                *(unsigned int *)((t7 + 0x0)) = ((*(int *)((t7 + 0x0))) | 0x1);
                t8 = (t8 + (((a8 << 1) + a8) << 2));
                t9 = *(int *)((t8 + 0x4));
                *(unsigned int *)((t0 + 0x0)) = (*(int *)((t8 + 0x0)));
                *(unsigned int *)((t0 + 0x4)) = t9;
                *(unsigned int *)((t0 + 0x8)) = (*(int *)((t8 + 0x8)));
            } else {
                *(unsigned int *)((t7 + 0x0)) = ((*(int *)((t7 + 0x0))) & 0xFFFFFFFE);
            }
            if (((*(int *)((t6 + 0x0))) & 0x2) != 0) {
                t2 = 0xC;
                t0 = (*(int *)((t7 + 0x8)));
                t1 = (*(int *)((t6 + 0x8)));
                t0 = (t0 + (((a6 << 1) + a6) << 2));
                t1 = (t1 + (((a8 << 1) + a8) << 2));
                *(unsigned int *)((t7 + 0x0)) = ((*(int *)((t7 + 0x0))) | 0x2);
                FUN_8c27a488(t0, t1, t2);
            } else {
                *(unsigned int *)((t7 + 0x0)) = ((*(int *)((t7 + 0x0))) & 0xFFFFFFFD);
                t9 = t8;
                t10 = t0;
                t11 = t1;
                t12 = t2;
                t13 = t3;
            }
            t8 = t9;
            t0 = t10;
            t1 = t11;
            t2 = t12;
            t3 = t13;
            if (((*(int *)((t6 + 0x0))) & 0x4) != 0) {
                t0 = (*(int *)((t7 + 0xC)));
                t8 = (*(int *)((t6 + 0xC)));
                t0 = (t0 + (((a6 << 1) + a6) << 2));
                *(unsigned int *)((t7 + 0x0)) = ((*(int *)((t7 + 0x0))) | 0x4);
                t8 = (t8 + (((a8 << 1) + a8) << 2));
                t6 = *(int *)((t8 + 0x4));
                *(unsigned int *)((t0 + 0x0)) = (*(int *)((t8 + 0x0)));
                *(unsigned int *)((t0 + 0x4)) = t6;
                *(unsigned int *)((t0 + 0x8)) = (*(int *)((t8 + 0x8)));
            } else {
                *(unsigned int *)((t7 + 0x0)) = ((*(int *)((t7 + 0x0))) & 0xFFFFFFFB);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t6 = *(int *)((a7 + 0x0));
            *(unsigned int *)((a7 + 0x0)) = (t6 + 0x10);
            t0 = (*(int *)((t4 + 0x2C)));
            t5 = (t6 + 0x10);
            if (t0 != 0) {
                t2 = a6;
                t3 = a7;
                t1 = a5;
                t5 = (((int (*)(int, int, int, int, int))(FUN_8c0be3c0))(t0, t1, t2, t3, a8));
            } else {
                t6 = t8;
                t7 = t0;
                t9 = t1;
                t10 = t2;
                t11 = t3;
            }
            t8 = t6;
            t0 = t7;
            t1 = t9;
            t2 = t10;
            t3 = t11;
            t4 = (*(int *)((t4 + 0x30)));
            if (t4 == 0) {
                break;
            }
        }
        t0 = t5;
    }
    return t0;
}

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

int FUN_8c0b6624(int a4, int a5, int a6, float f4, float f5, float f6, float f7)
{
    int stk[19];
    register float t9;
    register int t25;
    register float u11;
    register float u12;
    register float u14;
    register int t21;

    *(float *)(((int)stk + 36)) = (*(float *)((a4 + 0x0)));
    *(float *)(((int)stk + 40)) = ((((struct o4_float *)(a4))->v));
    *(float *)(((int)stk + 44)) = ((((struct o8_float *)(a4))->v));
    (((struct o30_float *)(((int)stk + 0)))->v) = ((*(float *)((a5 + 0x0))) - (*(float *)((a4 + 0x0))));
    (((struct o34_float *)(((int)stk + 0)))->v) = (((((struct o4_float *)(a5))->v)) - ((((struct o4_float *)(a4))->v)));
    (((struct o38_float *)(((int)stk + 0)))->v) = (((((struct o8_float *)(a5))->v)) - ((((struct o8_float *)(a4))->v)));
    t9 = FUN_8c27409c(a6, (((int)stk + 0) + 0x24), ((int)stk + 0), (a4 + 0x8), f4, f5, f6, f7);
    t25 = 0x0;
    if (t9 > ((((struct oC_float *)(a6))->v))) {
    } else {
        u11 = *(float *)(((int)stk + 0));
        u12 = (((struct o4_float *)(((int)stk + 0)))->v);
        (((struct oC_float *)(((int)stk + 0)))->v) = (u11 - (*(float *)((a4 + 0x0))));
        u14 = (((struct o8_float *)(((int)stk + 0)))->v);
        (((struct o10_float *)(((int)stk + 0)))->v) = (u12 - ((((struct o4_float *)(a4))->v)));
        (((struct o14_float *)(((int)stk + 0)))->v) = (u14 - ((((struct o8_float *)(a4))->v)));
        (((struct o18_float *)(((int)stk + 0)))->v) = (u11 - (*(float *)((a5 + 0x0))));
        (((struct o1C_float *)(((int)stk + 0)))->v) = (u12 - ((((struct o4_float *)(a5))->v)));
        (((struct o20_float *)(((int)stk + 0)))->v) = (u14 - ((((struct o8_float *)(a5))->v)));
        t25 = (((int)((unsigned int)((int)((unsigned int)t21 - (unsigned int)t21)) - ((((FUN_8c104fbc((((int)stk + 0) + 0xC), (((int)stk + 0) + 0x18))) > 0.0f)) ? 1u : 0u))) + 0x1);
    }
    return t25;
}

int FUN_8c0b6724(int a4, int a5, int a6, int a7, float f4)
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
    register float u0;
    register float u1;
    register float u2;

    t0 = a4;
    t1 = a5;
    if (((((struct o8_int *)0x8C2F8444)->v)) != 0) {
        t2 = ((int (*)(void))(FUN_8c0b9050))();
        *(unsigned short *)((t2 + 0x0)) = ((((struct o12_short *)0x8C2F8444)->v));
        *(unsigned int *)((t2 + 0x4)) = ((((struct o4_int *)0x8C2F8444)->v));
        (((struct o8_float *)(t2))->v) = f4;
        *(unsigned short *)((t2 + 0x2)) = a4;
        *(unsigned int *)((t2 + 0xC)) = a6;
        t3 = (((struct o8_int *)0x8C2F8444)->v);
        t4 = *(int *)((t3 + 0x0));
        if (t4 != 0) {
            u0 = (((struct o8_float *)(t2))->v);
            u1 = (((struct o8_float *)(t4))->v);
            if (u1 > u0) {
                *(unsigned int *)((t3 + 0x0)) = t2;
                *(unsigned int *)((t2 + 0x10)) = t4;
                t5 = t4;
            } else {
                t6 = t4;
                u2 = u1;
                for (;;) {
                    t7 = *(int *)((t6 + 0x10));
                    if (t7 != 0) {
                        u2 = ((((struct o8_float *)(t7))->v));
                        if (u2 > u0) {
                            break;
                        }
                        t6 = t7;
                        continue;
                    }
                    *(unsigned int *)((t6 + 0x10)) = t2;
                    *(unsigned int *)((t2 + 0x10)) = 0x0;
                    t8 = (((struct oC_int *)0x8C2F8444)->v);
                    if (t8 != 0) {
                        t9 = ((int (*)(void))(FUN_8c0b9050))();
                        *(unsigned short *)((t9 + 0x0)) = ((((struct o10_short *)0x8C2F8444)->v));
                        *(unsigned int *)((t9 + 0x4)) = ((((struct o0_int *)0x8C2F8444)->v));
                        (((struct o8_float *)(t9))->v) = f4;
                        *(unsigned short *)((t9 + 0x2)) = a4;
                        *(unsigned int *)((t9 + 0xC)) = a5;
                        t10 = (((struct oC_int *)0x8C2F8444)->v);
                        t6 = (*(int *)((t10 + 0x0)));
                        if (t6 != 0) {
                            u1 = (((struct o8_float *)(t9))->v);
                            u2 = ((((struct o8_float *)(t6))->v));
                            if (u2 > u1) {
                                *(unsigned int *)((t10 + 0x0)) = t9;
                                *(unsigned int *)((t9 + 0x10)) = t6;
                                return (t6 + 0x8);
                            }
                            for (;;) {
                                t11 = *(int *)((t6 + 0x10));
                                if (t11 != 0) {
                                    u2 = ((((struct o8_float *)(t11))->v));
                                    if (u2 > u1) {
                                        break;
                                    }
                                    t6 = t11;
                                    continue;
                                }
                                *(unsigned int *)((t6 + 0x10)) = t9;
                                *(unsigned int *)((t9 + 0x10)) = 0x0;
                                return 0x0;
                            }
                            *(unsigned int *)((t6 + 0x10)) = t9;
                            *(unsigned int *)((t9 + 0x10)) = t11;
                            return (t11 + 0x8);
                        }
                        *(unsigned int *)((t10 + 0x0)) = t9;
                        *(unsigned int *)((t9 + 0x10)) = 0x0;
                        return 0x0;
                    }
                    return t8;
                }
                *(unsigned int *)((t6 + 0x10)) = t2;
                *(unsigned int *)((t2 + 0x10)) = t7;
                t5 = t6;
            }
            t6 = t5;
        } else {
            *(unsigned int *)((t3 + 0x0)) = t2;
            *(unsigned int *)((t2 + 0x10)) = 0x0;
            t6 = t4;
        }
        t0 = (t2 + 0x8);
        t1 = t6;
    } else {
        t2 = a6;
    }
    t3 = (((struct oC_int *)0x8C2F8444)->v);
    t4 = t3;
    if (t3 != 0) {
        t3 = ((int (*)(void))(FUN_8c0b9050))();
        *(unsigned short *)((t3 + 0x0)) = ((((struct o10_short *)0x8C2F8444)->v));
        *(unsigned int *)((t3 + 0x4)) = ((((struct o0_int *)0x8C2F8444)->v));
        (((struct o8_float *)(t3))->v) = f4;
        *(unsigned short *)((t3 + 0x2)) = a4;
        *(unsigned int *)((t3 + 0xC)) = a5;
        t0 = (((struct oC_int *)0x8C2F8444)->v);
        t1 = *(int *)((t0 + 0x0));
        if (t1 != 0) {
            u0 = (((struct o8_float *)(t3))->v);
            u1 = (((struct o8_float *)(t1))->v);
            if (u1 > u0) {
                *(unsigned int *)((t0 + 0x0)) = t3;
                *(unsigned int *)((t3 + 0x10)) = t1;
                t2 = (t1 + 0x8);
            } else {
                t5 = t1;
                u2 = u1;
                for (;;) {
                    t1 = *(int *)((t5 + 0x10));
                    if (t1 != 0) {
                        u2 = ((((struct o8_float *)(t1))->v));
                        if (u2 > u0) {
                            break;
                        }
                        t5 = t1;
                        continue;
                    }
                    *(unsigned int *)((t5 + 0x10)) = t3;
                    *(unsigned int *)((t3 + 0x10)) = 0x0;
                    return 0x0;
                }
                *(unsigned int *)((t5 + 0x10)) = t3;
                *(unsigned int *)((t3 + 0x10)) = t1;
                t2 = (t1 + 0x8);
            }
            t1 = t2;
        } else {
            *(unsigned int *)((t0 + 0x0)) = t3;
            *(unsigned int *)((t3 + 0x10)) = 0x0;
            t1 = 0x0;
        }
        t4 = t1;
    }
    return t4;
}

int FUN_8c0ed4d4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;

    t0 = *(signed char *)((a4 + 0x8F));
    t1 = (a4 + ((signed char)t0 << 2));
    t2 = (((((signed char)t0 << 1) + (signed char)t0) << 2) + a4);
    t3 = ((signed char)t0 << 2);
    t4 = (signed char)t0;
    u0 = 2.5f;
    u1 = ((((float)(signed char)t0 * 0.600000024f)) + 2.5f);
    for (;;) {
        if ((int)t4 < (int)(signed char)(*(signed char *)((a4 + 0x8E)))) {
            break;
        }
        u2 = (*(float *)((((a4 + 0x360) + t3) + 0x0)));
        u2 = (u2 * u1);
        FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
        njTranslateEx((t2 + 0x90));
        FUN_8c104670(u2, u2, u2);
        FUN_8c0b77cc((*(int *)(((a4 + 0x4F0) + t3))), 0x0, (t1 + 0x568), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
        FUN_8c27a8a0();
        u0 = 0.600000024f;
        t3 = (t3 - 4);
        t2 = (t2 - 12);
        u1 = (u1 - u0);
        t1 = (t1 - 4);
        t4 = (t4 - 1);
    }
    t0 = (((struct o88_int *)(a4))->v);
    (((struct o88_uint *)(a4))->v) = (t0 + 0x1);
    t1 = 0x88;
    if ((unsigned int)0x3 <= (unsigned int)(t0 + 0x1)) {
        t0 = *(signed char *)((a4 + 0x8F));
        t1 = (FUN_8c0b6d34(((((struct o4E8_int *)(a4))->v)), (*(int *)((((((struct o84_int *)(a4))->v)) + 0x0))), ((((((signed char)t0 << 1) + (signed char)t0) << 2) + a4) + 0x90), (a4 + 0x4EC), ((*(int *)((a4 + 0x4)))), 0x3));
    }
    return t1;
}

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
                strncpy((((t3 * 0x2C) + (a4 + 0x34)) + 0x4), a5, 0x20);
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

int FUN_8c0e9bc4(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;

    vStopPuru2Pack();
    FUN_8c0b0910(0x0);
    t0 = FUN_8c0e9b68();
    if (t0 != 0) {
        FUN_8c0b3c74();
        FUN_8c27313a();
        njExitTexture();
        FUN_8c0b1afc();
        sbExitSystem();
        t0 = (syBtExit());
    } else {
        t1 = _jtActionGet(0x6);
        (((struct o8C_uint *)(t1))->v) = (((((struct o8C_int *)(t1))->v)) + 0x1);
        t2 = (((struct o8C_int *)(t1))->v);
        if (t2 == 3) {
            (((struct o8C_uint *)(t1))->v) = 0x4;
        } else {
            if ((unsigned int)t2 > (unsigned int)0x4) {
                (((struct o8C_uint *)(t1))->v) = 0x0;
            }
        }
        (((struct o78_uint *)(a4))->v) = ((((struct o8C_int *)(t1))->v));
        (((struct o74_uint *)(a4))->v) = 0x0;
        (((struct o10_uint *)0x8C2EB67C)->v) = 0x1;
        (((struct o0_uint *)0x8C2EB67C)->v) = 0x1;
        (((struct o8_uint *)0x8C2EB67C)->v) = 0x1;
        FUN_8c014618();
        FUN_8c0959a4(0x7);
        FUN_8c095a94(0x7);
        FUN_8c01714c(0x4);
        FUN_8c0171fc(0x1);
        FUN_8c27ae04();
        *(unsigned int *)0x8C2F84C0 = 0x0;
        FUN_8c0d9fec();
        FUN_8c05e1dc();
        t1 = _jtActionGet(0x6);
        FUN_8c0b408c(t1);
        FUN_8c0b3f58();
        FUN_8c0c1d70(0x0);
        thunk_FUN_8c0b2324();
        FUN_8c02c978(0x2);
        *(unsigned int *)0x8C10EE70 = 0x2;
        *(unsigned int *)0x8C2EB98C = 0x1;
        t0 = 0x1;
    }
    return t0;
}

int FUN_8c0237dc(int a4, float f4, float f5, float f6, float f7)
{
    int stk[13];
    register int t2;
    register float u4;
    register int t65;
    int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register float u10;
    register float u13;
    register float u14;
    register float u15;
    register float u16;
    register float u19;
    register float u57;
    register float u58;
    register int t24;
    register float u47;
    register float u48;
    register float u11;
    register float u12;
    register float u17;
    register float u18;
    register int t21;
    register int t55;
    register int t56;
    register float u59;
    register float u60;
    register float u61;
    register float u62;
    float u29;
    register float u51;
    register float u52;
    register float u43;
    register float u44;

    *(float *)(((int)stk + 0)) = f5;
    *(float *)(((int)stk + 4)) = f6;
    *(float *)(((int)stk + 8)) = f7;
    t8 = (((struct o78_int *)(a4))->v);
    t2 = *(int *)(((*(int *)(((t8 << 2) + 0x8C10EF30))) + 0x0));
    *(float *)(((int)stk + 16)) = ((((struct o8_float *)(t2))->v));
    u4 = (((struct oC_float *)(t2))->v);
    *(float *)(((int)stk + 12)) = u4;
    t65 = t8;
    if ((int)0x18 > (int)0x0) {
        t5 = (t2 + 0xC);
        t6 = a4;
        t7 = 0x0;
        t9 = 0x0;
        u10 = u4;
        u13 = f4;
        u14 = f5;
        u15 = f6;
        u16 = f7;
        u19 = 1280.0f;
        for (;;) {
            u57 = u11;
            u58 = u12;
            if ((t9 != ((((struct o78_int *)(a4))->v))) && (t5 = a4, t5 = (t5 + 0xEC), t21 = *(signed char *)((t5 + t9)), (unsigned char)t21 == 0)) {
                t5 = (*(int *)((t7 + 0x8C10EF30)));
                u10 = ((((struct o10_float *)(((int)stk + 0)))->v));
                t24 = *(int *)((t5 + 0x0));
                t5 = t24;
                t5 = (t5 + 0x8);
                u18 = (*(float *)((t5 + 0x0)));
                u17 = ((((struct oC_float *)(t24))->v));
                u18 = (u18 - u10);
                u10 = ((((struct oC_float *)(((int)stk + 0)))->v));
                u14 = u18;
                u17 = (u17 - u10);
                u13 = u17;
                u11 = 360.0f;
                u12 = (float)(jtArcTan(u13, u14));
                u10 = 65536.0f;
                u12 = (u12 * u11);
                u12 = (u12 / u10);
                if ((u12 > f4) && (u29 = *(float *)(((int)stk + 0)), u10 = u29, !(u12 > u10))) {
                    u18 = (u18 * u18);
                    u17 = (u17 * u17);
                    u18 = (u18 + u17);
                    u13 = u18;
                    u10 = (FUN_8c104fac(u13));
                    if (u19 > u10) {
                        u19 = u10;
                        t8 = t9;
                    }
                } else {
                    u10 = (*(float *)(((int)stk + 4)));
                    u47 = u11;
                    u48 = u12;
                    if (!(u10 > u12)) {
                        u10 = (*(float *)(((int)stk + 8)));
                        if (u10 > u12) {
                            u18 = (u18 * u18);
                            u17 = (u17 * u17);
                            u18 = (u18 + u17);
                            u13 = u18;
                            u10 = (FUN_8c104fac(u13));
                            if (u19 > u10) {
                                u19 = u10;
                                t8 = t9;
                            }
                        } else {
                            u43 = u11;
                            u44 = u12;
                        }
                        u47 = u43;
                        u48 = u44;
                    }
                    u51 = u47;
                    u52 = u48;
                }
                u57 = u51;
                u58 = u52;
            } else {
                t55 = t5;
                t56 = t6;
                u59 = u13;
                u60 = u14;
                u61 = u15;
                u62 = u16;
            }
            u11 = u57;
            u12 = u58;
            u13 = u59;
            u14 = u60;
            u15 = u61;
            u16 = u62;
            t9 = (t9 + 0x1);
            t5 = t55;
            t6 = t56;
            t7 = (t7 + 0x4);
            if ((int)0x18 <= (int)t9) {
                break;
            }
        }
        t65 = t8;
    }
    return t65;
}

int FUN_8c0392d0(int a4, int a5)
{
    register int t0;
    int t1;
    register int t2;
    int t3;
    register int t4;
    register int t5;
    int t6;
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
    register int t17;
    register int t18;
    register int t19;
    register int t20;
    register int t21;
    register int t22;
    register int t23;
    register int t24;

    t8 = _jtActionGet(0x8A7);
    t9 = t8;
    if (t8 != 0) {
        (((struct o8_uint *)0x8C2E4B5C)->v) = 0x8C10B55C;
        (((struct o18_uint *)0x8C2E4B5C)->v) = 0x8C10AFAC;
        (((struct o14_uint *)0x8C2E4B5C)->v) = 0x8C10B118;
        (((struct o10_uint *)0x8C2E4B5C)->v) = 0x8C10B284;
        (((struct oC_uint *)0x8C2E4B5C)->v) = 0x8C10B3F0;
        (((struct o0_float *)0x8C2E4B5C)->v) = 25600.0f;
        t10 = *(int *)(((a5 << 2) + 0x8C109504));
        t11 = 0x8C109504;
        if (t10 != 0) {
            t12 = 0x8C2E4B64;
            t13 = 0x8C10B3F0;
            t14 = 0x8C2E4B68;
            t15 = 0x8C10B284;
            t16 = 0x8C2E4B6C;
            t17 = 0x8C10B118;
            t18 = 0x8C10AFAC;
            t19 = t10;
            for (;;) {
                if ((int)(*(int *)((t19 + 0x0))) <= (int)0xFFFFFFFE) {
                    break;
                }
                t12 = (*(int *)((t19 + 0x0)));
                if (((int)t12 >= 0) && ((t0 = *(int *)((t19 + 0x24)), t0 == 0) && (t1 = ((int)t12 >= 0), t12 = (t12 << 2), t2 = *(int *)((t12 + 0x8C2C5038)), t2 == 2))) {
                    t15 = t19;
                    t14 = t8;
                    *(unsigned int *)((t19 + 0x24)) = (FUN_8c0a02b0(t14, t15));
                    if ((*(int *)((t19 + 0x24))) != 0) {
                        t18 = (*(int *)(((a5 << 2) + 0x8C109504)));
                        for (;;) {
                            if ((int)(*(int *)((t18 + 0x0))) <= (int)0xFFFFFFFE) {
                                break;
                            }
                            t12 = (*(int *)((t18 + 0x0)));
                            if (((int)t12 >= 0) && (t3 = ((int)t12 >= 0), t12 = (t12 << 2), t4 = *(int *)((t12 + 0x8C2C5038)), t4 == 1)) {
                                t15 = t18;
                                t14 = t19;
                                t10 = FUN_8c0a01b8(t14, t15);
                                if (t10 != 0) {
                                    *(unsigned int *)((t18 + 0x20)) = (*(int *)((t19 + 0x24)));
                                    *(unsigned int *)((t18 + 0x1C)) = ((*(int *)((t18 + 0x1C))) | 0x8);
                                }
                            } else {
                                t10 = t12;
                            }
                            t18 = (t18 + 0x28);
                            t12 = t10;
                        }
                    }
                } else {
                    t10 = t12;
                    t20 = t13;
                    t21 = t14;
                    t22 = t15;
                    t23 = t16;
                    t24 = t17;
                }
                t19 = (t19 + 0x28);
                t12 = t10;
                t13 = t20;
                t14 = t21;
                t15 = t22;
                t16 = t23;
                t17 = t24;
            }
            t0 = t12;
            t1 = t13;
            t2 = t14;
            t3 = t15;
            t4 = t16;
            t10 = t17;
            t12 = (*(int *)(((a5 << 2) + 0x8C109504)));
            for (;;) {
                t13 = *(int *)((t12 + 0x0));
                if ((int)t13 <= (int)0xFFFFFFFE) {
                    break;
                }
                t1 = (*(int *)((t12 + 0x0)));
                if (((int)t1 >= 0) && ((t5 = *(int *)((t12 + 0x24)), t5 == 0) && (t6 = ((int)t1 >= 0), t1 = (t1 << 2), t7 = *(int *)((t1 + 0x8C2C5310)), t0 = t7, t0 != 0))) {
                    t3 = t12;
                    t2 = t8;
                    t4 = (*(int *)((t1 + 0x8C2C51A4)));
                    *(unsigned int *)((t12 + 0x24)) = (((int (*)(int, int, int, int))(t0))(t2, t3, t4, t10));
                } else {
                    t14 = t0;
                    t15 = t1;
                    t16 = t2;
                    t17 = t3;
                    t18 = t4;
                    t19 = t10;
                }
                t12 = (t12 + 0x28);
                t0 = t14;
                t1 = t15;
                t2 = t16;
                t3 = t17;
                t4 = t18;
                t10 = t19;
            }
            t11 = t13;
        }
        t9 = t11;
    }
    return t9;
}

float FUN_8c073438(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;

    t0 = (((struct o8C_int *)(a4))->v);
    t1 = (((struct o6C_int *)(a4))->v);
    t2 = (((struct oC0_int *)(a4))->v);
    u0 = (((struct o6C_float *)(t1))->v);
    u1 = *(float *)((((((t0 << 2) + t0) << 2) + t2) + 0x0));
    u2 = (((struct o4_float *)(((((t0 << 2) + t0) << 2) + t2)))->v);
    u3 = (((struct o70_float *)(t1))->v);
    u4 = (((struct o8_float *)(((((t0 << 2) + t0) << 2) + t2)))->v);
    u5 = (((struct o74_float *)(t1))->v);
    u6 = ((u2 - u3) * (u2 - u3));
    u2 = (((struct o84_float *)(t1))->v);
    u3 = ((u4 - u5) * (u4 - u5));
    u4 = FUN_8c104fac((((((u1 - u0) * (u1 - u0))) + u6) + u3));
    (((struct o90_float *)(a4))->v) = u4;
    u0 = (((struct oC_float *)(((((t0 << 2) + t0) << 2) + t2)))->v);
    if (u2 > u0) {
        u1 = (((struct o94_float *)(a4))->v);
        if (u1 > u4) {
            (((struct o9C_uint *)(a4))->v) = ((((struct o98_int *)(a4))->v));
            u3 = u4;
        } else {
            (((struct o9C_uint *)(a4))->v) = ((((struct o98_int *)(a4))->v));
            t1 = (((struct o9C_int *)(a4))->v);
            (((struct o9C_uint *)(a4))->v) = (int)(((u4 - u1) / u2) + (float)t1);
            u3 = (((u4 - u1) / u2) + (float)t1);
        }
        u1 = u3;
    } else {
        if (u0 > u2) {
            (((struct o9C_uint *)(a4))->v) = 0x0;
            if (u4 > 0.0f) {
                t1 = 0x0;
                u3 = u0;
                u0 = 0.0f;
                u5 = u2;
                for (;;) {
                    u2 = (((struct oC_float *)(((((t0 << 2) + t0) << 2) + t2)))->v);
                    if (u2 > u5) {
                        t1 = ((((struct o78_int *)(a4))->v));
                        u3 = (*(float *)((t1 + 0x0)));
                        u5 = (u5 + u3);
                        if (u5 > u2) {
                            u5 = u2;
                        }
                    }
                    t1 = ((((struct o9C_int *)(a4))->v));
                    u0 = (u0 + u5);
                    t1 = (t1 + 0x1);
                    (((struct o9C_uint *)(a4))->v) = t1;
                    if (!(u4 > u0)) {
                        break;
                    }
                }
            }
            u0 = u4;
        } else {
            u2 = (((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v);
            (((struct o9C_uint *)(a4))->v) = (int)(u4 / u2);
            u0 = (u4 / u2);
        }
        u1 = u0;
    }
    return u1;
}

int FUN_8c0a8e94(int a4)
{
    int stk[3];
    register int t2;
    register int t4;
    register float u8;
    register float u9;
    register float u11;
    register float t12;
    register int t14;
    register int t15;
    register int t20;

    FUN_8c0a92b4(a4);
    t2 = (((struct oD4_int *)(((((struct o6C_int *)(a4))->v))))->v);
    t4 = *(int *)((t2 + 0x4));
    *(unsigned int *)((((int)stk + 0) + 0x0)) = (*(int *)((t2 + 0x0)));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t4;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)((t2 + 0x8)));
    njSubVector(((int)stk + 0), (((((struct o6C_int *)(a4))->v)) + 0x6C));
    *(float *)(((int)stk + 4)) = 0.0f;
    u8 = *(float *)(((0x0 + ((int)stk + 0)) + 0x0));
    u9 = (((struct o8_float *)(((int)stk + 0)))->v);
    u11 = (u9 * u9);
    t12 = FUN_8c104fac((((u8 * u8)) + u11));
    FUN_8c0a861c(a4, t12);
    t14 = FUN_8c0a86b4(a4, ((int)stk + 0));
    t15 = 0x0;
    if (t14 != 0) {
        t15 = 0x1;
    }
    FUN_8c105520((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0));
    t20 = *(int *)((((int)stk + 0) + 0x4));
    (((struct oCC_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0xCC) + 0x4)) = t20;
    *(unsigned int *)(((a4 + 0xCC) + 0x8)) = (*(int *)((((int)stk + 0) + 0x8)));
    (((struct oA4_float *)(a4))->v) = ((((*(float *)(((0x0 + ((int)stk + 0)) + 0x0))) * ((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)))) + ((((struct oA4_float *)(a4))->v)));
    (((struct oAC_float *)(a4))->v) = (((((((struct o8_float *)(((int)stk + 0)))->v)) * ((((struct o84_float *)(((((struct o6C_int *)(a4))->v))))->v)))) + ((((struct oAC_float *)(a4))->v)));
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x80) != 0) {
        (((struct oA8_float *)(a4))->v) = (((((struct oA8_float *)(a4))->v)) - ((((struct o8_float *)(((((struct o7C_int *)(a4))->v))))->v)));
    }
    FUN_8c0a9344(a4);
    return t15;
}

int FUN_8c0e4a48(int a4, int a5, int a6)
{
    int stk[8];
    register int t0;
    register int t6;
    register int t7;
    register int t8;
    register int t13;
    register int t28;
    register int t40;
    register int t29;
    register int t33;
    register int t37;

    t0 = (((struct o88_int *)(a4))->v);
    (((struct o88_uint *)(a4))->v) = (t0 + 0x1);
    if (17.5f > (float)(t0 + 0x1)) {
        *(int *)((int)stk + 4) = 0x0;
        FUN_8c0b77cc(((((struct oB0_int *)(a4))->v)), ((((struct oA0_int *)(a4))->v)), 0x0, (*(int *)((a4 + 0x4))), 0x0, (float)((((struct oA8_int *)(a4))->v)));
        t6 = (((struct oA8_int *)(a4))->v);
        if (((int)t6 > (int)0x5) && ((int)0xA > (int)t6)) {
            t7 = (((struct o0_int *)0x8C2C7424)->v);
            t8 = (((struct o4_int *)0x8C2C7424)->v);
            (((struct o4_uint *)0x8C2C7424)->v) = (t8 + 0x1);
            t13 = *(int *)(((a4 + 0x6C) + 0x4));
            *(unsigned int *)((((((((((0x1 - t7) << 1) + (0x1 - t7)) << 2) << 2) << 1) + 0x8C2C7430) + (((t8 << 1) + t8) << 2)) + 0x0)) = ((((struct o6C_int *)(a4))->v));
            *(unsigned int *)((((((((((0x1 - t7) << 1) + (0x1 - t7)) << 2) << 2) << 1) + 0x8C2C7430) + (((t8 << 1) + t8) << 2)) + 0x4)) = t13;
            *(unsigned int *)((((((((((0x1 - t7) << 1) + (0x1 - t7)) << 2) << 2) << 1) + 0x8C2C7430) + (((t8 << 1) + t8) << 2)) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
        }
    }
    t28 = (((struct o84_short *)(a4))->v);
    (((struct o84_ushort *)(a4))->v) = (t28 + 0x1);
    t40 = 0x84;
    if ((unsigned int)0x9 > (unsigned int)(unsigned short)t28) {
        t29 = (((struct o84_short *)(a4))->v);
        jtCalcPoint((((((unsigned short)t29 << 1) + (unsigned short)t29) << 2) + 0x8C1D18F0), ((int)stk + 8));
        t33 = *(int *)((((int)stk + 8) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x0)) = (*(int *)((((int)stk + 8) + 0x0)));
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x4)) = t33;
        *(unsigned int *)(((((int)stk + 8) + 0xC) + 0x8)) = (*(int *)((((int)stk + 8) + 0x8)));
        (((struct o10_float *)(((int)stk + 8)))->v) = (((((struct o10_float *)(((int)stk + 8)))->v)) + 20.0f);
        *(int *)((int)stk + 4) = 0x3;
        t37 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t37;
        t40 = (FUN_8c0b6d34(((((struct oAC_int *)(a4))->v)), (((int)stk + 0) + 0x14), (((int)stk + 0) + 0x8), 0x0, t37, 0x3));
    }
    return t40;
}

int kmiGetNativeRegOBPSize(int a4)
{
    int stk[7];
    register int t1;
    register int t3;
    register int t7;
    register int t8;
    register int t16;

    t1 = (((struct o4_int *)0x8C2A65F0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = ((((struct o0_int *)0x8C2A65F0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C2A65F0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = ((((struct o8_int *)0x8C2A65F0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0xC) + 0xC)) = t3;
    *(unsigned int *)(((int)stk + 4)) = (((unsigned int)((unsigned int)a4 >> 16) >> 1) & 0x3);
    *(unsigned int *)(((int)stk + 0)) = (((unsigned int)a4 >> 21) & 0x3);
    *(unsigned int *)(((int)stk + 8)) = (((unsigned int)a4 >> 23) & 0x3);
    t7 = (((struct o4_int *)0x8C32F938)->v);
    t8 = (((struct o0_int *)0x8C32F938)->v);
    t16 = (t8 * t7);
    if (((*(int *)0x8C32F4E0) & 32) != 0) {
        t16 = ((t8 * t7) + (t8 * t7));
        if (((((struct o8_int *)0x8C32F938)->v)) != 0) {
            t16 = ((t8 * t7) << 2);
        }
    }
    *(unsigned int *)0x8C32FB34 = ((((((((*(int *)(((((int)stk + 0) + 0xC) + ((*(int *)(((int)stk + 4))) << 2)))) + (*(int *)(((((int)stk + 0) + 0xC) + ((((unsigned int)((unsigned int)((unsigned int)a4 >> 16) >> 2) >> 1) & 0x3) << 2))))) + (*(int *)(((((int)stk + 0) + 0xC) + ((*(int *)(((int)stk + 0))) << 2))))) + (*(int *)(((((int)stk + 0) + 0xC) + ((*(int *)(((int)stk + 8))) << 2))))) + (*(int *)(((((int)stk + 0) + 0xC) + ((0x3 & ((unsigned int)((unsigned int)((unsigned int)a4 >> 16) >> 8) >> 1)) << 2))))) << 2) + 0x18) * t16);
    return ((0x3 & ((unsigned int)((unsigned int)((unsigned int)a4 >> 16) >> 8) >> 1)) << 2);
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

float _in_logs(float f4)
{
    int stk[3];
    register int t1;
    int t13;
    register float u15;
    register float u32;
    int t33;
    register float u34;
    register float u35;
    register float u36;
    register float u37;
    register int t39;
    register int t40;
    register float u41;
    register float u42;
    register float u43;
    register float u44;
    register float u46;

    (((struct o8_float *)(((int)stk + 0)))->v) = f4;
    *(float *)(((int)stk + 4)) = f4;
    t1 = 0x0;
    if ((int)(*(int *)(((int)stk + 4))) < 0) {
        t1 = 0x8;
    }
    t13 = (t1 | 0x4);
    if (f4 == 0.0f) {
    } else {
        t13 = (t1 | 0x2);
        if (((*(int *)(((int)stk + 4))) & 0x7FFFFFFF) == 0x7F800000) {
        } else {
            t13 = t1;
            if (f4 != f4) {
                t13 = (t1 | 0x1);
            }
        }
    }
    u15 = (((struct o0_float *)0x8C102D28)->v);
    if ((0x1 & t13) == 0) {
        if ((0x4 & t13) != 0) {
            return ((((struct o38_float *)0x8C102D28)->v));
        }
        if ((0x8 & t13) != 0) {
            return u15;
        }
        if ((0x2 & t13) != 0) {
            return ((((struct o8_float *)0x8C102D28)->v));
        }
        if ((*(float *)(((int)stk + 8))) == ((((struct oC_float *)0x8C102D28)->v))) {
            return ((((struct o4_float *)0x8C102D28)->v));
        }
        *(float *)(((int)stk + 0)) = (*(float *)(((int)stk + 8)));
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((*(int *)((((int)stk + 0) + 0x0))) & 0x807FFFFF);
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((*(int *)((((int)stk + 0) + 0x0))) | 0x3F800000);
        u32 = (((struct o30_float *)0x8C102D28)->v);
        t33 = *(int *)(((((int)stk + 0) + 0x8) + 0x0));
        u34 = (((struct o4_float *)0x8C102AF8)->v);
        u35 = (((struct o10_float *)0x8C102D28)->v);
        u36 = *(float *)(((int)stk + 0));
        u37 = (((struct o0_float *)0x8C102AF8)->v);
        t39 = 0x7;
        t40 = 0x8C102B04;
        u41 = ((((struct o8_float *)0x8C102AF8)->v));
        for (;;) {
            u42 = *(float *)((t40 + 0x0));
            t40 = (t40 + 0x4);
            t39 = (t39 - 1);
            u43 = (((u34 + u36) / (u37 + u36)) * ((u34 + u36) / (u37 + u36)));
            u44 = u42;
            u44 = u44 + u43 * u41;
            u41 = u44;
            if ((int)t39 <= 0) {
                break;
            }
        }
        u46 = (((u34 + u36) / (u37 + u36)) * u41);
        return (((((float)(((int)(0x7F800000 & t33) >> 23) - 127) + u35) * u32)) + u46);
    }
    return u15;
}

int FUN_8c0b749c(int a4, int a5)
{
    int stk[8];
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t19;
    register int t22;
    register int t25;
    register int t29;
    register int t38;
    register int t40;
    register int t42;
    register int t3;
    register int t7;
    register int t8;
    register int t10;

    *(unsigned int *)(((int)stk + 0)) = a5;
    if ((*(int *)((a5 + 0x10))) != 0) {
        t3 = (*(int *)((a5 + 0x4)));
    } else {
        t3 = (*(int *)((a5 + 0x0)));
    }
    t11 = *(int *)(((*(int *)(((int)stk + 0))) + 0x8));
    *(unsigned int *)(((int)stk + 4)) = (((int)stk + 0) + 0x14);
    t9 = 0x0;
    for (;;) {
        t13 = *(short *)(((*(int *)(((int)stk + 0))) + 0xE));
        if ((unsigned int)(unsigned short)t13 <= (unsigned int)t9) {
            break;
        }
        t15 = *(short *)(((*(int *)((t11 + 0x18))) + 0x0));
        t10 = (*(int *)((t11 + 0x1C)));
        t8 = 0x1;
        t10 = (t10 & 0xFFFF);
        t10 = (t10 + 0x2);
        t19 = *(int *)(((((((short)t15 << 1) + (short)t15) << 2) + t3) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x0)) = (*(int *)(((((((short)t15 << 1) + (short)t15) << 2) + t3) + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x4)) = t19;
        *(unsigned int *)(((((int)stk + 0) + 0x8) + 0x8)) = (*(int *)(((((((short)t15 << 1) + (short)t15) << 2) + t3) + 0x8)));
        t22 = *(short *)(((*(int *)((t11 + 0x18))) + 0x0));
        t25 = *(int *)(((((((short)t22 << 1) + (short)t22) << 2) + t3) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = (*(int *)(((((((short)t22 << 1) + (short)t22) << 2) + t3) + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x4)) = t25;
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x8)) = (*(int *)(((((((short)t22 << 1) + (short)t22) << 2) + t3) + 0x8)));
        if ((unsigned int)t10 > (unsigned int)t8) {
            t7 = t8;
            t7 = (t7 << 1);
            for (;;) {
                t29 = *(short *)(((*(int *)((t11 + 0x18))) + t7));
                FUN_8c0b7598((((((short)t29 << 1) + (short)t29) << 2) + t3), (((int)stk + 0) + 0x8));
                t8 = (t8 + 0x1);
                t7 = (t7 + 0x2);
                if ((unsigned int)t10 <= (unsigned int)t8) {
                    break;
                }
            }
        }
        t38 = *(int *)(((((int)stk + 0) + 0x8) + 0x4));
        *(unsigned int *)((t11 + 0x0)) = (*(int *)(((((int)stk + 0) + 0x8) + 0x0)));
        *(unsigned int *)((t11 + 0x4)) = t38;
        t40 = *(int *)(((((int)stk + 0) + 0x8) + 0xC));
        *(unsigned int *)((t11 + 0x8)) = (*(int *)(((((int)stk + 0) + 0x8) + 0x8)));
        *(unsigned int *)((t11 + 0xC)) = t40;
        t42 = *(int *)(((((int)stk + 0) + 0x8) + 0x14));
        *(unsigned int *)((t11 + 0x10)) = (*(int *)(((((int)stk + 0) + 0x8) + 0x10)));
        *(unsigned int *)((t11 + 0x14)) = t42;
        FUN_8c0b7598((((int)stk + 0) + 0x8), a4);
        FUN_8c0b7598((*(int *)(((int)stk + 4))), a4);
        t11 = (t11 + 0x24);
        t9 = (t9 + 0x1);
    }
    return (unsigned short)t13;
}

int FUN_8c0c1c68(int a4, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register float u0;
    register float u1;
    register float u2;

    if ((*(int *)0x8C2EB97C) == 0) {
        t0 = *(int *)0x8C1CF408;
        t1 = a4;
        t2 = 0x0;
        for (;;) {
            t3 = *(signed char *)((t1 + 0x0));
            if (((signed char)t3 != 10) && ((signed char)t3 != 0)) {
                if ((int)0x80 > (int)(signed char)t3) {
                    if ((signed char)t3 == 36) {
                        t3 = *(signed char *)((t1 + 0x1));
                        if ((signed char)t3 != 99) {
                            if ((signed char)t3 != 110) continue;
                            break;
                        }
                        t1 = (t1 + 0x5);
                        continue;
                    }
                    u0 = ((((struct o8_float *)(t0))->v));
                    u1 = 2.0f;
                    t1 = (t1 + 0x1);
                    u2 = (float)t2;
                    u0 = (u0 / u1);
                    u2 = (u2 + u0);
                    t2 = (int)u2;
                    continue;
                }
                u1 = ((((struct o8_float *)(t0))->v));
                t1 = (t1 + 0x2);
                u0 = (float)t2;
                u0 = (u0 + u1);
                t2 = (int)u0;
                continue;
            }
            u1 = (float)t2;
            u1 = (u1 * f4);
            return (int)u1;
        }
        return (int)((float)t2 * f4);
    }
    t0 = *(int *)0x8C1CF408;
    t1 = a4;
    t2 = 0x0;
    for (;;) {
        t3 = *(signed char *)((t1 + 0x0));
        if (((signed char)t3 != 10) && ((signed char)t3 != 0)) {
            if (((int)(signed char)t3 >= (int)0x80) && ((int)0xA0 > (int)(signed char)t3)) {
                u0 = ((((struct o8_float *)(t0))->v));
                t1 = (t1 + 0x2);
                u1 = (float)t2;
                u1 = (u1 + u0);
                t2 = (int)u1;
                continue;
            }
            if ((signed char)t3 == 36) {
                t3 = *(signed char *)((t1 + 0x1));
                if ((signed char)t3 != 99) {
                    if ((signed char)t3 != 110) continue;
                    break;
                }
                t1 = (t1 + 0x5);
                continue;
            }
            u1 = ((((struct o8_float *)(t0))->v));
            u0 = 2.0f;
            t1 = (t1 + 0x1);
            u2 = (float)t2;
            u1 = (u1 / u0);
            u2 = (u2 + u1);
            t2 = (int)u2;
            continue;
        }
        u0 = (float)t2;
        u0 = (u0 * f4);
        return (int)u0;
    }
    return (int)((float)t2 * f4);
}

int kmuConvertFBtoBMP(int a4, int a5, int a6, int a7, int a8)
{
    int stk[3];
    register int t3;
    register int t4;
    register int t7;
    register int t9;
    register int t10;
    register int t29;
    int t2;
    register int t5;
    register int t6;

    *(unsigned int *)(((int)stk + 0)) = (a7 - 1);
    *(unsigned int *)(((int)stk + 4)) = (((a6 * (a7 - 1)) << 1) + a5);
    *(unsigned int *)(((int)stk + 8)) = (a6 * 0xFFFFFFFE);
    if ((int)(*(int *)(((int)stk + 0))) >= 0) {
        t3 = (((a6 * (a7 - 1)) << 1) + a5);
        t4 = (a7 - 1);
        t7 = a4;
        for (;;) {
            t10 = *(int *)(((int)stk + 4));
            if ((int)a6 > 0) {
                t9 = 0x0;
                for (;;) {
                    t2 = a8;
                    switch (t2) {
                    case 0:
                        t2 = (*(short *)((t10 + 0x0)));
                        t3 = 0xFFFFFFF8;
                        t4 = 0xF800;
                        t6 = 0x7E0;
                        t2 = (unsigned short)t2;
                        t4 = (t4 & t2);
                        t6 = (t6 & t2);
                        t4 = ((int)t4 << (int)t3);
                        t6 = (t6 >> 1);
                        t5 = t2;
                        t5 = (t5 & 0x1F);
                        t5 = (t5 << 2);
                        t6 = (t6 >> 1);
                        t6 = (t6 >> 1);
                        t5 = (t5 << 1);
                        break;
                    case 1:
                        t2 = (*(short *)((t10 + 0x0)));
                        t3 = 0xFFFFFFF9;
                        t2 = (unsigned short)t2;
                        t4 = t2;
                        t4 = (t4 & 0x7C00);
                        t6 = t2;
                        t4 = ((int)t4 << (int)t3);
                        t6 = (t6 & 0x3E0);
                        t5 = t2;
                        t5 = (t5 & 0x1F);
                        t5 = (t5 << 2);
                        t6 = (t6 >> 1);
                        t6 = (t6 >> 1);
                        t5 = (t5 << 1);
                        break;
                    case 3:
                        t2 = (*(short *)((t10 + 0x0)));
                        t3 = 0xFFFFFFF9;
                        t2 = (unsigned short)t2;
                        t4 = t2;
                        t6 = t2;
                        t4 = (t4 & 0x7C00);
                        t6 = (t6 & 0x3E0);
                        t4 = ((int)t4 << (int)t3);
                        t5 = t2;
                        t5 = (t5 & 0x1F);
                        t5 = (t5 << 2);
                        t6 = (t6 >> 1);
                        t6 = (t6 >> 1);
                        t5 = (t5 << 1);
                        break;
                    }
                    t2 = t6;
                    t9 = (t9 + 0x1);
                    *(unsigned char *)((t7 + 0x0)) = t5;
                    *(unsigned char *)((t7 + 0x1)) = t2;
                    t2 = t4;
                    *(unsigned char *)((t7 + 0x2)) = t2;
                    t7 = (t7 + 0x3);
                    t10 = (t10 + 0x2);
                    if ((int)t9 >= (int)a6) {
                        break;
                    }
                }
            }
            t29 = *(int *)(((int)stk + 0));
            *(unsigned int *)(((int)stk + 0)) = (t29 - 1);
            t3 = (*(int *)(((int)stk + 4)));
            *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 8))) + t3);
            if ((int)(t29 - 1) < 0) {
                break;
            }
        }
    }
    return 0x0;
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

int FUN_8c05dbcc(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = (((struct o0_int *)0x8C2C6F68)->v);
    if (t0 != 0) {
        t1 = (((struct o8_int *)0x8C2C6F68)->v);
        (((struct o20_uint *)0x8C2C6F68)->v) = ((((struct o4_int *)0x8C2C6F68)->v));
        (((struct o24_uint *)0x8C2C6F68)->v) = t1;
        (((struct o28_uint *)0x8C2C6F68)->v) = ((((struct oC_int *)0x8C2C6F68)->v));
        (((struct o2C_uint *)0x8C2C6F68)->v) = ((((struct o10_int *)0x8C2C6F68)->v));
        (((struct o30_uint *)0x8C2C6F68)->v) = ((((struct o14_int *)0x8C2C6F68)->v));
        (((struct o34_uint *)0x8C2C6F68)->v) = ((((struct o18_int *)0x8C2C6F68)->v));
        (((struct o38_uint *)0x8C2C6F68)->v) = ((((struct o1C_int *)0x8C2C6F68)->v));
        t1 = FUN_8c03e358();
        (((struct o4_uint *)0x8C2C6F68)->v) = (t1 + (FUN_8c0ab198()));
        t1 = 0x0;
        t2 = 0x0;
        for (;;) {
            t3 = FUN_8c03e3a0(a4, t2);
            t2 = (t2 + 0x1);
            *(unsigned int *)((t1 + 0x8C2C6F70)) = t3;
            t1 = (t1 + 0x4);
            if ((unsigned int)0x6 <= (unsigned int)t2) {
                break;
            }
        }
        t1 = t0;
        for (;;) {
            t2 = *(int *)((t1 + 0x0));
            if ((int)t2 < 0) {
                return t2;
            }
            t0 = *(int *)((t1 + 0x4));
            if (((unsigned int)t0 <= (unsigned int)0x6) && ((int)t0 >= 0)) {
                break;
            }
            t1 = (t1 + 0xC);
        }
        t1 = *(int *)(((t0 << 2) + 0x8C05DC50));
        return ((int (*)(void))(t1))();
    }
    return 0x8C2C6F68;
}
