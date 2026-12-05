/* Straight-line functions with calls and guards (batch gen_cx): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_float { char p[0x108]; float v; };
struct o114_float { char p[0x114]; float v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o12C_int { char p[0x12C]; int v; };
struct o130_int { char p[0x130]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o27C_int { char p[0x27C]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o284_uint { char p[0x284]; unsigned int v; };
struct o290_uint { char p[0x290]; unsigned int v; };
struct o294_uint { char p[0x294]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o31C_int { char p[0x31C]; int v; };
struct o31C_uint { char p[0x31C]; unsigned int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3A_short { char p[0x3A]; short v; };
struct o3A_ushort { char p[0x3A]; unsigned short v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6C0_int { char p[0x6C0]; int v; };
struct o6C0_uint { char p[0x6C0]; unsigned int v; };
struct o6C4_int { char p[0x6C4]; int v; };
struct o6C4_uint { char p[0x6C4]; unsigned int v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7E_uchar { char p[0x7E]; unsigned char v; };
struct o7F_uchar { char p[0x7F]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_float { char p[0x90]; float v; };
struct o94_float { char p[0x94]; float v; };
struct o98_short { char p[0x98]; short v; };
struct o9A_short { char p[0x9A]; short v; };
struct o9C_float { char p[0x9C]; float v; };
struct o9C_short { char p[0x9C]; short v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC_ushort { char p[0xC]; unsigned short v; };
struct oC8_int { char p[0xC8]; int v; };
struct oCC_int { char p[0xCC]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oD4_int { char p[0xD4]; int v; };
int EnemyLibCalcAngle(int, int, int);
float FUN_8c013618(float);
int FUN_8c013c98(int, int);
int FUN_8c013e94(int, int);
int FUN_8c02d310(int, int);
int FUN_8c04a980(int);
int FUN_8c059130(int, int, int);
int FUN_8c05e7fc(int);
int FUN_8c05e944(int);
int FUN_8c06e19c(int, int, int);
int FUN_8c072af8(int, float);
int FUN_8c08ba38(int, int, int, int);
int FUN_8c0a021c(int, int);
int FUN_8c0a0474(int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b7a94(int);
int FUN_8c0b7af0(int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bafc8(int, int, int, int);
int FUN_8c0bbd78(int, int, int, int, int, float, float, float);
int FUN_8c0be358(int, int, int, int, int);
int FUN_8c0be7d8(int, int, int, float);
float FUN_8c0c35b8(int);
int FUN_8c0c5f70(int, int);
int FUN_8c0c60c4(int, int, float, float, float, float);
int FUN_8c0c6fb4(int, int, int, int, float, float, float, float);
int FUN_8c0c743c(int, int, int, int, float, float, float, float);
int FUN_8c0c8c34(int, int);
int FUN_8c0c8c48(int, int);
int FUN_8c0c8cec(int, int);
int FUN_8c0ceb18(int, int);
int FUN_8c0e9e20(void);
int FUN_8c0e9e8c(void);
int FUN_8c0f5ff8(int, int, int, int);
int FUN_8c100b8c(int, int);
int FUN_8c1012ec(int, int);
int FUN_8c101880(int, int);
int FUN_8c1046f0(int, int, int);
int FUN_8c105520(int, int);
int FUN_8c230ffc(int, int, int, int);
int FUN_8c236c9a(int);
int FUN_8c237732(int);
int FUN_8c23861c(int);
int FUN_8c2766d4(int);
float FUN_8c279b70(int, int, float);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c29496c(int, int);
extern float _builtin_fipr(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int buIsFormat(int);
int get_vmstime(int, int);
int kmiReadRegister(int);
int mwRnaGetPlaySw(int);
extern int mwRnaGetTransSw();
int mwRnaSetPlaySw(int, int);
int mwRnaSetTransSw(int, int);
int mwlRnaAddFlshPos(int);
int mwlRnaAddRdPos(int);
int mwlRnaAddWrPos(int);
int mwlRnaClearBuf(void);
int mwlRnaInsrtSlntDat(int);
int mwlRnaIsCopyEnd(int);
int mwlRnaStartTrans(int);
int njCalcPoint(int, int, int);
int njControl3D(int);
int njGetkmPointer(void);
int njMultiMatrix(int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njScale(int, float, float, float);
int njSetTexture(int);
int njSetkmPointer(void);
int njTranslateEx(int);
int set_file_info(int, int, int, int);
int game_strlen(int);
int syG2DmaResumeAll(void);
int syG2DmaSuspendAll(void);
int syG2FifoWaitEmpty(void);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
float FUN_8c0725bc(int a4);
int FUN_8c0ede7c(int a4);
void njCnkEasyDrawMotion(int a4, int a5, float f4);
int FUN_8c061ecc(int a4);
int FUN_8c080d00(int a4);
int FUN_8c0ae508(int a4);
int FUN_8c0f5da4(int a4, int a5);
int vmsfs_findfirst_ex(int a4, int a5, int a6);
int FUN_8c02d1b4(int a4);
int kmGetCurrentScanline(int a4);
float FUN_8c279d98(int a4, int a5);
int FUN_8c0be98c(int a4, int a5, int a6);
int mwlRnaExecSvrHndl(int a4, int a5, int a6, int a7);
float FUN_8c23971c(int a4, int a5, int a6, int a7);
int syG2Read(int a4, int a5, int a6, int a7, int a8, int a9);
int FUN_8c02fefc(int a4);
int FUN_8c069374(int a4);
int kmiExecuteDMAChain(void);
int FUN_8c0694c8(int a4);
void FUN_8c0ced1c(int a4);
int FUN_8c0ed990(int a4, int a5, int a6, int a7);
float FUN_8c27319c(int a4, int a5, int a6);


int vmsfs_findfirst_ex(int a4, int a5, int a6)
{
    int stk[13];

    register int R2;
    register int R3;
    register int R7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    v0_5 = a4;
    v0_3 = a5;
    v0_6 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_3;
    *(unsigned int *)(((int)stk + 4)) = (v0_5 * 0x148);
    v0_1 = (v0_5);
    v0_0 = (v0_6);
    v0_2 = (((v0_5 * 0x148) + 0x8C3407F8));
    if (((*(signed char *)((((v0_5 * 0x148) + 0x8C3407F8) + 0x2))) == 0)) goto L_8C29312E;
    v0_4 = (vmsio_isready(v0_1)) != 0;
    if (v0_4) goto L_8C293118;
    vmsfs_unmount(v0_1);
    L_8C29312E:;
    v0_1 = (0xFFFFFF01);
    L_8C293210:;
    return v0_1;
    L_8C293118:;
    v0_4 = (vmsio_ismount(v0_1)) == 0;
    if (v0_4) goto L_8C29312E;
    if (((*(signed char *)((((*(int *)(((int)stk + 4))) + 0x8C3407F8) + 0x8))) != 0)) goto L_8C293134;
    goto L_8C29312E;
    L_8C293134:;
    v0_3 = (int)(buIsFormat(v0_1)) >= 0;
    if (v0_3) goto L_8C293144;
    v0_1 = (0xFFFFFF03);
    goto L_8C293210;
    L_8C293144:;
    *(unsigned int *)((v0_2 + 0x18)) = 0x0;
    v0_3 = (FUN_8c29496c(v0_1, 0x0));
    v0_4 = (0x0);
    v0_1 = (0x1);
    v0_5 = v0_3;
    v0_3 = (0x0);
    R7 = (0x0);
    L_8C293178:;
    if (!(((int)v0_3 < (int)(*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x30)))))) goto L_8C293180;
    v0_6 = *(signed char *)((v0_5 + 0x0));
    v0_7 = ((unsigned char)v0_6);
    if (((unsigned char)v0_6 == 51)) goto L_8C29316A;
    if ((v0_7 != 0xCC)) goto L_8C29316E;
    goto L_8C29316A;
    L_8C293180:;
    if ((R7 != 0)) goto L_8C29318A;
    v0_1 = (0xFFFFFF05);
    goto L_8C293210;
    L_8C29318A:;
    v0_3 = *(int *)(((int)stk + 0));
    v0_7 = ((v0_3 + 0xC));
    v0_3 = (v0_3);
    v0_6 = ((v0_5 + 0x4));
    L_8C2931BE:;
    if (((unsigned int)v0_3 < (unsigned int)v0_7)) goto L_8C2931B8;
    *(unsigned char *)((v0_7 + 0x0)) = v0_4;
    *(unsigned int *)((v0_2 + 0x18)) = ((*(int *)((v0_2 + 0x18))) + 0x1);
    set_file_info(v0_5, (((int)stk + 0) + 0x8), v0_6, R7);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)(((int)stk + 48))) * ((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x2C))) + 0x1));
    *(unsigned short *)((v0_0 + 0x4)) = (*(int *)(((int)stk + 48)));
    *(unsigned char *)((v0_0 + 0x6)) = (*(signed char *)(((int)stk + 12)));
    *(unsigned char *)((v0_0 + 0x7)) = (*(signed char *)(((int)stk + 18)));
    *(unsigned short *)((v0_0 + 0x8)) = (*(short *)(((int)stk + 16)));
    if (((*(int *)(((int)stk + 12))) != 0xCC)) goto L_8C2931FE;
    v0_1 = (v0_1);
    L_8C293200:;
    *(unsigned char *)((v0_0 + 0x6)) = v0_1;
    get_vmstime((v0_0 + 0xA), (((int)stk + 0) + 0x28));
    v0_1 = (0x0);
    goto L_8C293210;
    L_8C2931FE:;
    v0_1 = (v0_4);
    goto L_8C293200;
    L_8C2931B8:;
    *(unsigned char *)((v0_3 + 0x0)) = (*(signed char *)((v0_6 + 0x0)));
    v0_3 = ((v0_3 + 0x1));
    v0_6 = ((v0_6 + 0x1));
    goto L_8C2931BE;
    L_8C29316A:;
    R7 = (v0_1);
    goto L_8C293180;
    L_8C29316E:;
    *(unsigned int *)((v0_2 + 0x18)) = ((*(int *)((v0_2 + 0x18))) + 0x1);
    v0_5 = ((v0_5 + 0x20));
    v0_3 = ((v0_3 + 0x1));
    goto L_8C293178;
}


int syG2Read(int a4, int a5, int a6, int a7, int a8, int a9)
{
    int stk[2];
    register int t9;
    register int t15;
    register int t19;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t40;
    register int t41;
    register int t42;
    register int t43;
    register int t54;
    register int t55;
    register int t56;
    register int t57;

    *(unsigned int *)(((int)stk + 0)) = a6;
    if (((((struct oD4_int *)((*(int *)0x8C2AF408)))->v)) == 1) {
        *(unsigned int *)(((int)stk + 4)) = (_builtin_get_imask());
        _builtin_set_imask(0xF);
    }
    t9 = 0x0;
    if (a8 != 0) {
        t9 = 0x1;
        if (a8 != 1) {
            if (a8 != 2) {
            } else {
                t9 = 0xFFFFFFFF;
            }
        }
    }
    t15 = 0x0;
    if (a9 != 0) {
        t15 = 0x1;
        if (a9 != 1) {
            if (a9 != 2) {
            } else {
                t15 = 0xFFFFFFFF;
            }
        }
    }
    syG2DmaSuspendAll();
    syG2FifoWaitEmpty();
    t19 = *(int *)(((int)stk + 0));
    if (t19 != 1) {
        if (t19 != 2) {
            if (t19 == 4) {
                if ((int)a7 > 0) {
                    t24 = a5;
                    t25 = a4;
                    t26 = 0x0;
                    for (;;) {
                        t27 = *(int *)((t25 + 0x0));
                        t26 = (t26 + 0x1);
                        t25 = (t25 + (t9 << 2));
                        *(unsigned int *)((t24 + 0x0)) = t27;
                        t24 = (t24 + (t15 << 2));
                        if ((int)t26 >= (int)a7) {
                            break;
                        }
                    }
                }
            }
        } else {
            if ((int)a7 > 0) {
                t40 = a5;
                t41 = 0x0;
                t42 = a4;
                for (;;) {
                    t43 = *(short *)((t42 + 0x0));
                    t41 = (t41 + 0x1);
                    t42 = (t42 + (t9 << 1));
                    *(unsigned short *)((t40 + 0x0)) = t43;
                    t40 = (t40 + (t15 << 1));
                    if ((int)t41 >= (int)a7) {
                        break;
                    }
                }
            }
        }
    } else {
        if ((int)a7 > 0) {
            t54 = 0x0;
            t55 = a4;
            t56 = a5;
            for (;;) {
                t57 = *(signed char *)((t55 + 0x0));
                t54 = (t54 + 0x1);
                t55 = (t55 + t9);
                *(unsigned char *)((t56 + 0x0)) = t57;
                t56 = (t56 + t15);
                if ((int)t54 >= (int)a7) {
                    break;
                }
            }
        }
    }
    syG2DmaResumeAll();
    if (((((struct oD4_int *)((*(int *)0x8C2AF408)))->v)) == 1) {
        _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 4))) & 0xF) << 2) << 2) >> 4));
    }
    return 0x0;
}


