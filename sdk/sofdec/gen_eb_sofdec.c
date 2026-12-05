/* Straight-line functions with calls and guards (batch gen_eb): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o48_int { char p[0x48]; int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_float { char p[0x70]; float v; };
struct o71_uchar { char p[0x71]; unsigned char v; };
struct o74_float { char p[0x74]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
int game_main_loop(void);
int FUN_8c014418(void);
int FUN_8c014434(void);
int FUN_8c0a861c(int, float);
int FUN_8c0a86b4(int, int);
int FUN_8c0a9600(int);
int FUN_8c0c2c60(void);
float FUN_8c0c35b8(int);
int FUN_8c0c5dc0(void);
int FUN_8c0ca8a4(int, float);
int FUN_8c0cbb24(void);
float FUN_8c104fac(float);
int FUN_8c105520(int, int);
int frame_end(void);
int FUN_8c27e74e(void);
int FUN_8c29496c(int, int);
int FUN_8c29b180(void);
int FUN_8c29b3d0(int);
int FUN_8c29b906(int);
int FUN_8c29c5fe(int);
int FUN_8c2a5826(void);
int buIsFormat(int);
int gdFsGetDrvStat(void);
int gdFsGetStat(int);
int gdFsGetSysHn(void);
int gdFsReqDrvStat(void);
int get_vmstime(int, int);
int jtTranslate(float, float, float);
int game_memset(int, int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njRotateXYZ(int, int, int, int);
int njSetTexture(int);
int njSubVector(int, int);
int njUserInit(int, int, int, int);
int pdExecPeripheralServer(void);
int set_file_info(int, int, int, int);
int syBtExit(void);
int thunk_FUN_8c21f444(int);
int thunk_mwRnaSetPlaySw(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int vmsfs_findnext_ex(int a4, int a5, int a6);
int FUN_8c0a8820(int a4);
int mainInit(int a4, int a5, int a6, int a7);
int adxt_stat_prep(int a4, int a5, int a6, int a7);
float FUN_8c0486d0(int a4);


int adxt_stat_prep(int a4, int a5, int a6, int a7)
{
    int stk[12];
    register int t1;
    register int t11;
    register int t7;
    register int t10;
    register int t25;
    register int t45;
    register int t26;
    register int t27;
    register int t41;
    register int t29;
    register int t30;
    register int t31;
    register int t34;
    register int t40;

    *(unsigned int *)(((int)stk + 0)) = (*(int *)((a4 + 0x4)));
    t1 = *(int *)((a4 + 0xC));
    *(unsigned int *)(((int)stk + 4)) = (thunk_FUN_8c21f444(t1));
    *(unsigned int *)(((int)stk + 8)) = (FUN_8c29b180());
    t11 = 0;
    if ((int)(*(int *)(((int)stk + 4))) < (int)((((struct o48_int *)(a4))->v))) {
        t7 = FUN_8c29b906((*(int *)(((int)stk + 0))));
        if ((int)(*(int *)(((int)stk + 8))) > (int)t7) {
            t10 = FUN_8c29b3d0((*(int *)((a4 + 0x4))));
            if (t10 == 3) {
                t11 = 1;
            }
        } else {
            t11 = 1;
        }
    } else {
        t11 = 1;
    }
    if (t11) {
        if ((*(signed char *)((a4 + 0x70))) == 0) {
            if ((*(signed char *)((a4 + 0x72))) == 0) {
                thunk_mwRnaSetPlaySw(t1, 0x1);
            }
            *(unsigned char *)((a4 + 0x1)) = 0x3;
        }
        (((struct o71_uchar *)(a4))->v) = 0x1;
    }
    t25 = FUN_8c29b3d0((*(int *)((a4 + 0x4))));
    t45 = t25;
    if (t25 == 3) {
        t26 = FUN_8c29c5fe(a4);
        t27 = (((struct o48_int *)(a4))->v);
        t41 = 0x48;
        if ((int)t26 > 0) {
            t29 = (a4 + 0x18);
            t30 = 0x0;
            for (;;) {
                t31 = *(int *)((t29 + 0x0));
                t29 = (t29 + 0x4);
                t34 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t31 + 0x0))) + 0x18)))))(t31, 0x0, ((t27 * t26) << 1), (((int)stk + 0) + 0xC), *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                game_memset((*(int *)(((int)stk + 12))), 0x0, (*(int *)(((int)stk + 16))));
                t40 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)((t31 + 0x0))) + 0x20)))))(t31, 0x1, (((int)stk + 0) + 0xC), a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
                t30 = (t30 + 0x1);
                if ((int)t30 >= (int)t26) {
                    break;
                }
            }
            t41 = t40;
        }
        t45 = t41;
    }
    return t45;
}

