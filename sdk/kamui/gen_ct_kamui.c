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


