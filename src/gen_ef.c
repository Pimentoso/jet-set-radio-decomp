/* Straight-line functions with calls and guards (batch gen_ef): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o100_int { char p[0x100]; int v; };
struct o104_int { char p[0x104]; int v; };
struct o108_int { char p[0x108]; int v; };
struct o108_uint { char p[0x108]; unsigned int v; };
struct o10A8_int { char p[0x10A8]; int v; };
struct o10A8_uint { char p[0x10A8]; unsigned int v; };
struct o10AC_uint { char p[0x10AC]; unsigned int v; };
struct o10B4_uint { char p[0x10B4]; unsigned int v; };
struct o10B8_uint { char p[0x10B8]; unsigned int v; };
struct o10BC_uint { char p[0x10BC]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o10C0_uint { char p[0x10C0]; unsigned int v; };
struct o10C8_uint { char p[0x10C8]; unsigned int v; };
struct o10CC_uint { char p[0x10CC]; unsigned int v; };
struct o10D0_uint { char p[0x10D0]; unsigned int v; };
struct o10D4_uint { char p[0x10D4]; unsigned int v; };
struct o10D8_uint { char p[0x10D8]; unsigned int v; };
struct o10DC_uint { char p[0x10DC]; unsigned int v; };
struct o10E0_uint { char p[0x10E0]; unsigned int v; };
struct o10E4_uint { char p[0x10E4]; unsigned int v; };
struct o10E8_uint { char p[0x10E8]; unsigned int v; };
struct o10EC_uint { char p[0x10EC]; unsigned int v; };
struct o10F0_uint { char p[0x10F0]; unsigned int v; };
struct o10F8_uint { char p[0x10F8]; unsigned int v; };
struct o115_uchar { char p[0x115]; unsigned char v; };
struct o118_int { char p[0x118]; int v; };
struct o119_uchar { char p[0x119]; unsigned char v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_int { char p[0x150]; int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o158_int { char p[0x158]; int v; };
struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o164_float { char p[0x164]; float v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o188_int { char p[0x188]; int v; };
struct o198_int { char p[0x198]; int v; };
struct o19C_int { char p[0x19C]; int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_int { char p[0x24]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_int { char p[0x28]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o30_int { char p[0x30]; int v; };
struct o34_int { char p[0x34]; int v; };
struct o38_int { char p[0x38]; int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o448_uint { char p[0x448]; unsigned int v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o86_short { char p[0x86]; short v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_float { char p[0x90]; float v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o98_float { char p[0x98]; float v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oAC_int { char p[0xAC]; int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC0_float { char p[0xC0]; float v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC4_float { char p[0xC4]; float v; };
struct oC4_int { char p[0xC4]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oF0_int { char p[0xF0]; int v; };
struct oF0_uint { char p[0xF0]; unsigned int v; };
struct oF4_int { char p[0xF4]; int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oF8C_uint { char p[0xF8C]; unsigned int v; };
struct oFA8_uint { char p[0xFA8]; unsigned int v; };
struct oFAC_uint { char p[0xFAC]; unsigned int v; };
struct oFB0_uint { char p[0xFB0]; unsigned int v; };
struct oFBC_uint { char p[0xFBC]; unsigned int v; };
struct oFC_int { char p[0xFC]; int v; };
struct oFC4_int { char p[0xFC4]; int v; };
struct oFC8_int { char p[0xFC8]; int v; };
struct oFCC_uint { char p[0xFCC]; unsigned int v; };
struct oFD8_uint { char p[0xFD8]; unsigned int v; };
struct oFDC_uint { char p[0xFDC]; unsigned int v; };
struct oFE0_uint { char p[0xFE0]; unsigned int v; };
struct oFE4_uint { char p[0xFE4]; unsigned int v; };
int EnemyLibCalcAngle(int, int, int);
int FUN_8c013ca8(int, int);
int FUN_8c013e94(int, int);
int FUN_8c06e438(void);
int FUN_8c06e4d0(int);
int FUN_8c089468(int, int, int, int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b6d34(int, int, int, int, int, int);
int FUN_8c0b77cc(int, int, int, int, int, float);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1d70(int);
int FUN_8c0cffa8(int);
int FUN_8c1045a0(int);
int FUN_8c1045cc(int);
int FUN_8c231e6c(int, int, int, int);
int FUN_8c2330da(int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
float FUN_8c272f90(int);
float FUN_8c274194(int, int);
int FUN_8c275114(int, int, int);
int FUN_8c276628(int, int, int);
int FUN_8c276764(int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
float FUN_8c27c3bc(float);
int FUN_8c27c50c(int);
float FUN_8c27cc70(int);
float FUN_8c27d824(float);
int FUN_8c28a9f0(void);
int FUN_8c296076(int);
int _jtActionGet(int);
int gdFsGetErrStat(int);
int gdFsGetStat(int);
int gdFsRead(int, int, int);
int gdFsSeek(int, int, int);
int jtArcTan(float, float);
int jtCalcPoint(int, int);
int mpdrv_clear_deviceinfo(int);
int mpdrv_memset_l(int, int, int);
int mpdrv_swapmode(int);
int njAddVector(int, int);
int njCalcVector(int, int, int);
int njCnkSetTinyLight(float, float, float);
int njCnkSetTinyLightIntensity(float, float);
int njCnkSetTinyShade(int, int);
int njColorBlendingMode(int, int);
int njControl3D(int);
int njInitCamera(int);
int njSubVector(int, int);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int njUnitMatrix(int);
int njUnitVector(int);
int send_message_in_current_mode(int);
int syIntAdrChk_dumpline(int, int, int);
int syIntAdrChk_finish(void);
int syIntAdrChk_getchar(void);
int syIntAdrChk_init(void);
int syIntAdrChk_printh(int);
int vmsfb_sleep(void);
int vmsfs_fclose(int, int, int, int);
int vmsfs_fdelete(int, int);
int vmsfs_fdelete_ex(int, int, int);
int vmsfs_format(int, int, int, int, int);
int vmsfs_fread(int, int, int);
int vmsfs_frename(int, int, int);
int vmsfs_fsetattr(int, int, int, int);
int vmsfs_fwrite(int, int, int);
int vmsfs_load_file(int, int, int, int);
int vmsfs_load_file_ex(int, int, int, int, int);
int vmsfs_mount(int, int, int, int, int, int, int, int, int, int, int, int);
int vmsfs_read_disk_image(int, int);
int vmsfs_rewrite_exec_file(int, int, int, int, int);
int vmsfs_save_exec_file(int, int, int, int, int, int);
int vmsfs_save_file(int, int, int, int, int, int);
int vmsfs_unmount(int);
int vmsfs_write_disk_image(int, int);
int vmsfs_xdefrag(int, int, int, int);
int FUN_8c0a70e0(int a4, int a5, int a6, int a7, float f4);
int FUN_8c27f45c(int a4, int a5);
int syIntChkDump(int a4, int a5);
void vmsfs_c_dispatch(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0e1d90(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0fbe08(int a4);
int FUN_8c09d280(int a4);
int FUN_8c272c24(int a4, int a5);
int FUN_8c0b0ecc(int a4);
float FUN_8c066234(int a4);
int FUN_8c232e24(int a4, int a5, int a6, int a7);
int mpdrv_init_globals(void);
int FUN_8c06f3d0(int a4, int a5, int a6, int a7, int a8);
int FUN_8c09adb8(int a4);

int FUN_8c0a70e0(int a4, int a5, int a6, int a7, float f4)
{
    int stk[8];
    register int t24;
    register float u25;
    register int t65;
    register float u67;
    register int t138;
    register int t94;
    register int t118;
    register float u119;
    register int t120;

    if ((float)(unsigned short)(*(short *)(((*(int *)((a5 + 0x8))) + 0x2))) > (*(float *)((a6 + 0x0)))) {
        if ((*(float *)((a7 + 0x0))) != 0.0f) {
            njControl3D(0xC20);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (*(float *)((a7 + 0x0)));
            FUN_8c272f2c(((int)stk + 0));
        } else {
            njControl3D(0x400);
        }
        FUN_8c0b93c4((*(int *)((a4 + 0x8))), (*(int *)((a5 + 0x8))), 0x0, (*(float *)((a6 + 0x0))));
        if (((((struct o4_float *)(a7))->v)) != 0.0f) {
            njControl3D(0xC20);
            FUN_8c272f22(0xFFFFFFFF, 0x800);
            *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct o4_float *)(a7))->v));
            FUN_8c272f2c(((int)stk + 0));
        } else {
            njControl3D(0x400);
        }
        t24 = *(int *)((a5 + 0xC));
        u25 = *(float *)((a6 + 0x0));
        if ((float)(unsigned short)(*(short *)((t24 + 0x2))) > u25) {
            FUN_8c0b93c4((*(int *)((a4 + 0xC))), t24, 0x1, u25);
        }
    }
    if (!(17.0f > f4)) {
        if ((float)(unsigned short)(*(short *)(((*(int *)((a5 + 0x10))) + 0x2))) > ((((struct o4_float *)(a6))->v))) {
            if (((((struct o8_float *)(a7))->v)) != 0.0f) {
                njControl3D(0xC20);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct o8_float *)(a7))->v));
                FUN_8c272f2c(((int)stk + 0));
            } else {
                njControl3D(0x400);
            }
            FUN_8c0b93c4((*(int *)((a4 + 0x10))), (*(int *)((a5 + 0x10))), 0x0, ((((struct o4_float *)(a6))->v)));
            if (((((struct oC_float *)(a7))->v)) != 0.0f) {
                njControl3D(0xC20);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct oC_float *)(a7))->v));
                FUN_8c272f2c(((int)stk + 0));
            } else {
                njControl3D(0x400);
            }
            t65 = *(int *)((a5 + 0x14));
            u67 = (((struct o4_float *)(a6))->v);
            if ((float)(unsigned short)(*(short *)((t65 + 0x2))) > u67) {
                FUN_8c0b93c4((*(int *)((a4 + 0x14))), t65, 0x1, u67);
            }
        }
    }
    t138 = 0x8C0A733C;
    if (!(22.0f > f4)) {
        t94 = *(short *)(((*(int *)((a5 + 0x18))) + 0x2));
        t138 = (unsigned short)t94;
        if ((float)(unsigned short)t94 > ((((struct o8_float *)(a6))->v))) {
            if (((((struct o10_float *)(a7))->v)) != 0.0f) {
                njControl3D(0xC20);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct o10_float *)(a7))->v));
                FUN_8c272f2c(((int)stk + 0));
            } else {
                njControl3D(0x400);
            }
            FUN_8c0b93c4((*(int *)((a4 + 0x18))), (*(int *)((a5 + 0x18))), 0x0, ((((struct o8_float *)(a6))->v)));
            if (((((struct o14_float *)(a7))->v)) != 0.0f) {
                njControl3D(0xC20);
                FUN_8c272f22(0xFFFFFFFF, 0x800);
                *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = ((((struct o14_float *)(a7))->v));
                FUN_8c272f2c(((int)stk + 0));
            } else {
                njControl3D(0x400);
            }
            t118 = *(int *)((a5 + 0x1C));
            u119 = (((struct o8_float *)(a6))->v);
            t120 = *(short *)((t118 + 0x2));
            t138 = (unsigned short)t120;
            if ((float)(unsigned short)t120 > u119) {
                t138 = (FUN_8c0b93c4((*(int *)((a4 + 0x1C))), t118, 0x1, u119));
            }
        }
    }
    return t138;
}

int FUN_8c27f45c(int a4, int a5)
{
    int stk[4];

    register int R1;
    register int R2;
    register int R3;
    register int R7;
    register float F2;
    register float F10;
    register float F12;
    register float F13;
    register float F15;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    v0_7 = a4;
    v0_8 = a5;
    *(unsigned int *)(((int)stk + 8)) = v0_7;
    *(unsigned int *)(((int)stk + 0)) = v0_8;
    v0_1 = (0x8C32FF9C);
    if ((v0_8 == 0)) goto L_8C27F4D0;
    v0_2 = (((struct o18_int *)0x8C2AF2B0)->v);
    v0_0 = (0x8C2AF2C8);
    v0_7 = (v0_2);
    if (((unsigned int)((((struct o14_int *)0x8C2AF2B0)->v)) < (unsigned int)((*(int *)(((int)stk + 0))) + v0_2))) goto L_8C27F4D0;
    v0_6 = (((struct o4_int *)0x8C2AF2B0)->v);
    v0_9 = (int)((int)v0_7 / (int)v0_6);
    v0_10 = (((struct o8_int *)0x8C2AF2B0)->v);
    v0_2 = (0x8C2AF2B4);
    v0_3 = (v0_9);
    v0_4 = (0x8C338C88);
    v0_8 = (v0_10);
    v0_5 = (0x8C2AF2BC);
    v0_6 = ((v0_7 - (v0_6 * v0_9)));
    if ((v0_9 != ((int)((int)((((struct oC_int *)0x8C2AF2B0)->v)) / (int)v0_10)))) goto L_8C27F4BE;
    if ((((((struct o20_int *)0x8C2AF2B0)->v)) != 0)) goto L_8C27F546;
    L_8C27F4BE:;
    v0_7 = (gdFsSeek((*(int *)((v0_4 + 0x0))), (v0_3 * v0_8), 0x0)) == 0;
    v0_3 = ((v0_3 * v0_8));
    if (!(v0_7)) goto L_8C27F4D0;
    v0_7 = (gdFsRead((*(int *)((v0_4 + 0x0))), ((((struct o8_int *)0x8C2AF2B0)->v)), ((((struct o0_int *)0x8C2AF2B0)->v)))) == 0;
    if (v0_7) goto L_8C27F544;
    *(unsigned int *)((v0_1 + 0xC)) = (gdFsGetStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x10)) = (gdFsGetErrStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x8)) = 0x5;
    goto L_8C27F642;
    L_8C27F4D0:;
    *(unsigned int *)((v0_1 + 0x8)) = 0x5;
    L_8C27F642:;
    v0_0 = (0xFFFFFFFF);
    L_8C27F680:;
    return v0_0;
    L_8C27F544:;
    *(unsigned int *)((v0_5 + 0x0)) = v0_3;
    L_8C27F546:;
    v0_3 = (0x8C2AF2CC);
    if ((v0_6 == ((((struct o1C_int *)0x8C2AF2B0)->v)))) goto L_8C27F550;
    *(unsigned int *)((v0_3 + 0x0)) = v0_6;
    L_8C27F550:;
    v0_6 = *(int *)((v0_2 + 0x0));
    v0_8 = *(int *)((v0_3 + 0x0));
    (((struct o20_uint *)0x8C2AF2B0)->v) = (v0_6 - v0_8);
    v0_7 = ((v0_6 - v0_8));
    if (((unsigned int)(v0_6 - v0_8) < (unsigned int)(*(int *)(((int)stk + 0))))) goto L_8C27F58C;
    v0_1 = *(int *)(((int)stk + 0));
    FUN_8c27a488((*(int *)(((int)stk + 8))), (((((struct o0_int *)0x8C2AF2B0)->v)) + (*(int *)((v0_3 + 0x0)))), v0_1);
    *(unsigned int *)((v0_3 + 0x0)) = ((*(int *)((v0_3 + 0x0))) + v0_1);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) + v0_1);
    (((struct o20_uint *)0x8C2AF2B0)->v) = ((*(int *)((v0_2 + 0x0))) - (*(int *)((v0_3 + 0x0))));
    v0_1 = (v0_1);
    L_8C27F67E:;
    v0_0 = (0x1);
    goto L_8C27F680;
    L_8C27F58C:;
    v0_6 = (0x0);
    if ((v0_7 == 0)) goto L_8C27F5AC;
    FUN_8c27a488((*(int *)(((int)stk + 8))), (((((struct o0_int *)0x8C2AF2B0)->v)) + (*(int *)((v0_3 + 0x0)))), v0_7);
    v0_6 = (((struct o20_int *)0x8C2AF2B0)->v);
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) + v0_6);
    v0_6 = (v0_6);
    L_8C27F5AC:;
    if (((unsigned int)(*(int *)(((int)stk + 0))) <= (unsigned int)v0_6)) goto L_8C27F67E;
    L_8C27F5B2:;
    v0_9 = *(int *)(((int)stk + 0));
    *(unsigned int *)(((int)stk + 12)) = ((((struct o8_int *)0x8C2AF2B0)->v));
    v0_7 = ((*(int *)((v0_4 + 0x0))));
    v0_8 = ((v0_9 - v0_6));
    if (((unsigned int)(v0_9 - v0_6) <= (unsigned int)(*(int *)((v0_2 + 0x0))))) goto L_8C27F61E;
    *(unsigned int *)(((int)stk + 4)) = ((int)((unsigned int)v0_8 / (unsigned int)(*(int *)((v0_2 + 0x0)))));
    v0_7 = (gdFsRead(v0_7, ((*(int *)(((int)stk + 12))) * (*(int *)(((int)stk + 4)))), ((*(int *)(((int)stk + 8))) + v0_6))) == 0;
    if (v0_7) goto L_8C27F5F8;
    *(unsigned int *)((v0_1 + 0xC)) = (gdFsGetStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x10)) = (gdFsGetErrStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x8)) = 0x5;
    goto L_8C27F642;
    L_8C27F5F8:;
    v0_7 = *(int *)((v0_2 + 0x0));
    v0_8 = *(int *)(((int)stk + 4));
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) + (v0_7 * v0_8));
    *(unsigned int *)((v0_5 + 0x0)) = ((*(int *)((v0_5 + 0x0))) + (((((struct o8_int *)0x8C2AF2B0)->v)) * (*(int *)(((int)stk + 4)))));
    *(unsigned int *)((v0_3 + 0x0)) = 0x0;
    v0_6 = ((v0_6 + (v0_7 * v0_8)));
    L_8C27F678:;
    if (((unsigned int)(*(int *)(((int)stk + 0))) > (unsigned int)v0_6)) goto L_8C27F5B2;
    goto L_8C27F67E;
    L_8C27F61E:;
    *(unsigned int *)(((int)stk + 4)) = v0_8;
    v0_7 = (gdFsRead(v0_7, (*(int *)(((int)stk + 12))), ((((struct o0_int *)0x8C2AF2B0)->v)))) == 0;
    if (v0_7) goto L_8C27F646;
    *(unsigned int *)((v0_1 + 0xC)) = (gdFsGetStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x10)) = (gdFsGetErrStat((*(int *)((v0_4 + 0x0)))));
    *(unsigned int *)((v0_1 + 0x8)) = 0x5;
    goto L_8C27F642;
    L_8C27F646:;
    FUN_8c27a488(((*(int *)(((int)stk + 8))) + v0_6), ((((struct o0_int *)0x8C2AF2B0)->v)), (*(int *)(((int)stk + 4))));
    *(unsigned int *)((v0_0 + 0x0)) = ((*(int *)((v0_0 + 0x0))) + (*(int *)(((int)stk + 4))));
    *(unsigned int *)((v0_5 + 0x0)) = ((*(int *)((v0_5 + 0x0))) + ((((struct o8_int *)0x8C2AF2B0)->v)));
    v0_7 = *(int *)(((int)stk + 4));
    *(unsigned int *)((v0_3 + 0x0)) = v0_7;
    (((struct o20_uint *)0x8C2AF2B0)->v) = ((*(int *)((v0_2 + 0x0))) - v0_7);
    v0_6 = ((v0_6 + (*(int *)(((int)stk + 4)))));
    goto L_8C27F678;
}

int syIntChkDump(int a4, int a5)
{
    int stk[3];
    register int t0;
    register int t16;
    register int t56;
    register int t57;
    register int t73;
    register int t76;

    *(unsigned short *)(((int)stk + 0)) = a4;
    t0 = *(short *)(((int)stk + 0));
    if (((unsigned short)t0 != 0x300) && (((unsigned short)t0 != 0x340) && (((unsigned short)t0 != 0x380) && ((unsigned short)t0 != 0x3C0)))) {
        return (unsigned short)t0;
    }
    *(unsigned int *)0x8C33E2E0 = a5;
    *(unsigned int *)(((int)stk + 8)) = (syIntAdrChk_init());
    send_message_in_current_mode(0x8C2A7A3C);
    syIntAdrChk_dumpline(0x8C2A7A60, 0xA, 0x8);
    syIntAdrChk_dumpline(0x8C2A7A6C, 0x12, 0x8);
    syIntAdrChk_dumpline(0x8C2A7A78, 0x1A, 0x8);
    syIntAdrChk_dumpline(0x8C2A7A84, 0x22, 0x8);
    send_message_in_current_mode(0x8C2A7A90);
    syIntAdrChk_printh(((((struct oA8_int *)((*(int *)0x8C33E2E0)))->v)));
    send_message_in_current_mode(0x8C2A7A98);
    syIntAdrChk_printh(((((struct oAC_int *)((*(int *)0x8C33E2E0)))->v)));
    syIntAdrChk_dumpline(0x8C2A7AA4, 0x2D, 0x8);
    t16 = *(int *)0x8C33E2E0;
    *(unsigned int *)(((int)stk + 4)) = ((((struct oF0_int *)(t16))->v));
    (((struct oF0_uint *)(t16))->v) = (*(int *)(((*(int *)0x8C33E2E0) + 0x4)));
    syIntAdrChk_dumpline(0x8C2A7AB4, 0x35, 0x8);
    (((struct oF0_uint *)((*(int *)0x8C33E2E0)))->v) = (*(int *)(((int)stk + 4)));
    syIntAdrChk_dumpline(0x8C2A7AC0, 0x2, 0x8);
    send_message_in_current_mode(0x8C2A7AD0);
    syIntAdrChk_printh(((((struct oF0_int *)((*(int *)0x8C33E2E0)))->v)));
    send_message_in_current_mode(0x8C2A7AD8);
    syIntAdrChk_printh(((((struct oF4_int *)((*(int *)0x8C33E2E0)))->v)));
    send_message_in_current_mode(0x8C2A7AE0);
    syIntAdrChk_printh(((((struct oF8_int *)((*(int *)0x8C33E2E0)))->v)));
    send_message_in_current_mode(0x8C2A7AE8);
    syIntAdrChk_printh(((((struct oFC_int *)((*(int *)0x8C33E2E0)))->v)));
    send_message_in_current_mode(0x8C2A7AF0);
    syIntAdrChk_printh((*(int *)(((*(int *)0x8C33E2E0) + 0x0))));
    send_message_in_current_mode(0x8C2A7AF8);
    syIntAdrChk_printh(((((struct o100_int *)((*(int *)0x8C33E2E0)))->v)));
    send_message_in_current_mode(0x8C2A7B00);
    syIntAdrChk_printh(((((struct o104_int *)((*(int *)0x8C33E2E0)))->v)));
    send_message_in_current_mode(0x8C2A7B08);
    syIntAdrChk_printh(((((struct o108_int *)((*(int *)0x8C33E2E0)))->v)));
    t56 = 0x0;
    for (;;) {
        t57 = (t56 % 0x4);
        if (t57 == 0) {
            send_message_in_current_mode(0x8C2A7B10);
        }
        syIntAdrChk_printh((*(int *)((((t56 << 2) + 0x8C2A7928) + 0x0))));
        send_message_in_current_mode(0x8C2A7B14);
        syIntAdrChk_printh((*(int *)(((*(int *)((((t56 << 2) + 0x8C2A7928) + 0x0))) + 0x0))));
        send_message_in_current_mode(0x8C2A7B18);
        t56 = (t56 + 0x1);
        if ((int)t56 >= (int)0x45) {
            break;
        }
    }
    send_message_in_current_mode(0x8C2A7B10);
    t73 = 0x8C2A7B1C;
    if ((*(int *)(((int)stk + 8))) != 0) {
        
        t73 = 0x8C2A7B68;
    }
    send_message_in_current_mode(t73);
    for (;;) {
        t76 = syIntAdrChk_getchar();
        if ((signed char)t76 == 13) {
            break;
        }
    }
    *(volatile unsigned int *)0xFF000024 = (unsigned short)(*(short *)(((int)stk + 0)));
    return syIntAdrChk_finish();
}

void vmsfs_c_dispatch(int a4, int a5, int a6, int a7, int a8)
{
    int stk[12];

    register int R1;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    stk[3] = a8;
    v0_4 = a4;
    v0_5 = a5;
    v0_6 = a6;
    v0_7 = a7;
    v0_0 = (0xFFFFFF01);
    v0_1 = (v0_4);
    v0_2 = (0x0);
    v0_3 = ((((((v0_4 << 2) << 2) << 2) << 1) + 0x8C33E3D8));
    v0_5 = (0x8C33E3B8);
    v0_5 = (0x8C33E3D8);
    v0_8 = (0x8C291A92);
    v0_4 = (((v0_4 << 2) + 0x8C33E3B8));
    L_8C290A6C:;
    v0_5 = *(int *)((v0_3 + 0x8));
    v0_6 = (v0_5);
    if (!(((unsigned int)v0_5 < (unsigned int)0x15))) goto L_8C290C3A;
    switch (((v0_6 << 1))) { case 0: goto L_8C290C3A; case 2: goto L_8C290ACA; case 4: goto L_8C290C3A; case 6: goto L_8C290AD8; case 8: goto L_8C290AF4; case 10: goto L_8C290B06; case 12: goto L_8C290B1A; case 14: goto L_8C290B2E; case 16: goto L_8C290B40; case 18: goto L_8C290B6C; case 20: goto L_8C290B56; case 22: goto L_8C290B9C; case 24: goto L_8C290BB2; case 26: goto L_8C290BD2; case 28: goto L_8C290BF2; case 30: goto L_8C290B7C; case 32: goto L_8C290B8C; case 34: goto L_8C290C0C; case 36: goto L_8C290ABE; case 38: goto L_8C290C3A; case 40: goto L_8C290C1E; }
    goto L_8C290C1E;
    L_8C290C3A:;
    vmsfb_sleep();
    goto L_8C290A6C;
    L_8C290C1E:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_5 = (*(int *)((v0_3 + 0x24)));
    *(int *)((int)stk + 8) = v0_5;
    v0_6 = ((vmsfs_rewrite_exec_file((*(int *)((v0_3 + 0x14))), (v0_3 + 0x2C), (*(int *)((v0_3 + 0x1C))), (*(int *)((v0_3 + 0x20))), v0_5)));
    L_8C290C36:;
    v0_8 = (v0_6);
    if ((v0_8 != v0_0)) goto L_8C290C4E;
    vmsfs_unmount((*(int *)((v0_3 + 0x10))));
    L_8C290C4E:;
    *(unsigned int *)((v0_4 + 0x0)) = v0_8;
    v0_7 = (((struct o7C_int *)(v0_3))->v);
    v0_10 = *(int *)((v0_3 + 0x8));
    *(unsigned int *)((v0_3 + 0x0)) = v0_2;
    *(unsigned int *)((v0_3 + 0x4)) = v0_2;
    *(unsigned int *)((v0_3 + 0x8)) = v0_2;
    *(unsigned int *)((v0_3 + 0xC)) = v0_2;
    *(unsigned int *)((v0_3 + 0x10)) = v0_2;
    *(unsigned int *)((v0_3 + 0x14)) = v0_2;
    *(unsigned int *)((v0_3 + 0x18)) = v0_2;
    *(unsigned int *)((v0_3 + 0x1C)) = v0_2;
    *(unsigned int *)((v0_3 + 0x20)) = v0_2;
    *(unsigned int *)((v0_3 + 0x24)) = v0_2;
    *(unsigned int *)((v0_3 + 0x28)) = v0_2;
    v0_9 = (((struct o74_int *)(v0_3))->v);
    v0_6 = (0x74);
    v0_5 = (v0_9);
    v0_5 = (v0_10);
    v0_7 = (v0_7);
    if ((v0_9 != 0)) goto L_8C290C78;
    goto L_8C290A6C;
    L_8C290C78:;
    v0_5 = ((int (*)(int, int, int, int))((*(int *)((v0_3 + v0_6)))))(v0_1, v0_5, v0_8, v0_7);
    goto L_8C290A6C;
    L_8C290C0C:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_6 = ((vmsfs_fdelete_ex((*(int *)((v0_3 + 0x14))), (*(int *)((v0_3 + 0x18))), (*(int *)((v0_3 + 0x1C))))));
    goto L_8C290C36;
    L_8C290BF2:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_5 = (*(int *)((v0_3 + 0x24)));
    *(int *)((int)stk + 8) = v0_5;
    v0_6 = ((vmsfs_load_file_ex((*(int *)((v0_3 + 0x14))), (v0_3 + 0x2C), (*(int *)((v0_3 + 0x1C))), (*(int *)((v0_3 + 0x20))), v0_5)));
    goto L_8C290C36;
    L_8C290BD2:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_5 = (*(int *)((v0_3 + 0x28)));
    *(int *)((int)stk + 8) = v0_5;
    *(int *)((int)stk + 4) = (v0_3 + 0x6C);
    v0_6 = ((vmsfs_save_exec_file((*(int *)((v0_3 + 0x14))), (v0_3 + 0x2C), (*(int *)((v0_3 + 0x1C))), (*(int *)((v0_3 + 0x20))), (v0_3 + 0x6C), v0_5)));
    goto L_8C290C36;
    L_8C290BB2:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_5 = (*(int *)((v0_3 + 0x28)));
    *(int *)((int)stk + 8) = v0_5;
    *(int *)((int)stk + 4) = (v0_3 + 0x6C);
    v0_6 = ((vmsfs_save_file((*(int *)((v0_3 + 0x14))), (v0_3 + 0x2C), (*(int *)((v0_3 + 0x1C))), (*(int *)((v0_3 + 0x20))), (v0_3 + 0x6C), v0_5)));
    goto L_8C290C36;
    L_8C290B9C:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_6 = ((vmsfs_load_file((*(int *)((v0_3 + 0x14))), (v0_3 + 0x2C), (*(int *)((v0_3 + 0x1C))), (*(int *)((v0_3 + 0x20))))));
    goto L_8C290C36;
    L_8C290B8C:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_6 = ((vmsfs_write_disk_image((*(int *)((v0_3 + 0x14))), (*(int *)((v0_3 + 0x18))))));
    goto L_8C290C36;
    L_8C290B7C:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_6 = ((vmsfs_read_disk_image((*(int *)((v0_3 + 0x14))), (*(int *)((v0_3 + 0x18))))));
    goto L_8C290C36;
    L_8C290B6C:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_6 = ((vmsfs_xdefrag((*(int *)((v0_3 + 0x14))), (*(int *)((v0_3 + 0x18))), v0_6, v0_7)));
    goto L_8C290C36;
    L_8C290B56:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_6 = ((vmsfs_fsetattr((*(int *)((v0_3 + 0x14))), (v0_3 + 0x2C), (*(int *)((v0_3 + 0x1C))), (*(int *)((v0_3 + 0x20))))));
    goto L_8C290C36;
    L_8C290B40:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_6 = ((vmsfs_frename((*(int *)((v0_3 + 0x14))), (v0_3 + 0x2C), (v0_3 + 0x3C))));
    goto L_8C290C36;
    L_8C290B2E:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_6 = ((vmsfs_fdelete((*(int *)((v0_3 + 0x14))), (v0_3 + 0x2C))));
    goto L_8C290C36;
    L_8C290B1A:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)(((*(int *)((v0_3 + 0x14))) + 0x28)));
    v0_6 = ((vmsfs_fwrite((*(int *)((v0_3 + 0x14))), (*(int *)((v0_3 + 0x18))), (*(int *)((v0_3 + 0x1C))))));
    goto L_8C290C36;
    L_8C290B06:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)(((*(int *)((v0_3 + 0x14))) + 0x28)));
    v0_6 = ((vmsfs_fread((*(int *)((v0_3 + 0x14))), (*(int *)((v0_3 + 0x18))), (*(int *)((v0_3 + 0x1C))))));
    goto L_8C290C36;
    L_8C290AF4:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)(((*(int *)((v0_3 + 0x14))) + 0x28)));
    v0_6 = ((vmsfs_fclose((*(int *)((v0_3 + 0x14))), (*(int *)((v0_3 + 0x18))), v0_6, v0_7)));
    goto L_8C290C36;
    L_8C290AD8:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_5 = (*(int *)((v0_3 + 0x24)));
    *(int *)((int)stk + 8) = v0_5;
    v0_6 = ((vmsfs_format((*(int *)((v0_3 + 0x14))), (v0_3 + 0x4C), (*(int *)((v0_3 + 0x1C))), (v0_3 + 0x6C), v0_5)));
    goto L_8C290C36;
    L_8C290ACA:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_6 = ((vmsfs_mount((*(int *)((v0_3 + 0x14))), v0_5, v0_6, v0_7, *(int *)((int)stk + 12), *(int *)((int)stk + 12 + 4), *(int *)((int)stk + 12 + 8), *(int *)((int)stk + 12 + 12), *(int *)((int)stk + 12 + 16), *(int *)((int)stk + 12 + 20), *(int *)((int)stk + 12 + 24), *(int *)((int)stk + 12 + 28))));
    goto L_8C290C36;
    L_8C290ABE:;
    *(unsigned int *)((v0_3 + 0x10)) = (*(int *)((v0_3 + 0x14)));
    v0_6 = ((((int (*)(int, int, int, int))(v0_8))((*(int *)((v0_3 + 0x14))), v0_5, v0_6, v0_7)));
    goto L_8C290C36;
}

int FUN_8c0e1d90(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[24];
    register int t0;
    register int t1;
    register int t4;
    register int t5;
    register int t16;
    register int t50;
    register int t51;
    register int t52;
    register int t55;
    register int t56;
    register int t57;
    register int t60;
    register int t61;
    register int t62;
    register int t64;
    register int t11;
    register int t12;
    register int t13;

    t0 = (((struct oC_int *)0x8C8001A0)->v);
    t1 = *(short *)((t0 + 0x2));
    *(unsigned int *)(((int)stk + 0)) = ((((struct o0_int *)0x8C8001A0)->v));
    (((struct o80_float *)(a4))->v) = (float)((unsigned short)t1 - 1);
    t4 = (((struct o4_int *)0x8C8001A0)->v);
    t5 = (((struct o8_int *)0x8C8001A0)->v);
    if ((unsigned int)0x3 >= (unsigned int)((((struct o6C_int *)(a4))->v))) {
        t11 = 0x1;
        t12 = ((((struct o14_int *)0x8C8001A0)->v));
        t13 = ((((struct o10_int *)0x8C8001A0)->v));
    } else {
        t11 = 0x0;
        t12 = ((((struct o1C_int *)0x8C8001A0)->v));
        t13 = ((((struct o18_int *)0x8C8001A0)->v));
    }
    t16 = ((int (*)(float, float, float, float, float, float, float, float))(FUN_8c27a9f8))(f4, f5, f6, f7, f8, f9, f10, f11);
    njUnitMatrix(0x0);
    njInitCamera((((int)stk + 0) + 0x1C));
    FUN_8c27c50c((((int)stk + 0) + 0x1C));
    *(float *)(((int)stk + 16)) = 0.0f;
    (((struct o14_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o18_float *)(((int)stk + 0)))->v) = -1.0f;
    njCalcVector(0x0, (((int)stk + 0) + 0x10), (((int)stk + 0) + 0x4));
    njCnkSetTinyLight(((((struct o4_float *)(((int)stk + 0)))->v)), ((((struct o8_float *)(((int)stk + 0)))->v)), (*(float *)(((int)stk + 12))));
    njCnkSetTinyLightIntensity(1.0f, 0.5f);
    njCnkSetTinyShade(0xFFFFFFFF, 0xFF808080);
    njTranslate(0x0, -1.5f, 2.5f, -51.0f);
    FUN_8c0b93c4((*(int *)(((int)stk + 0))), t0, 0x0, ((((struct o74_float *)(a4))->v)));
    FUN_8c0be7d8(t0, (a4 + 0x74), 0x1, 1.20000005f);
    FUN_8c0b93c4(t4, t13, 0x0, ((((struct o78_float *)(a4))->v)));
    FUN_8c0b93c4(t5, t12, 0x0, ((((struct o7C_float *)(a4))->v)));
    if (((((struct o70_int *)(a4))->v)) == 0) {
        FUN_8c0be7d8(t13, (a4 + 0x78), t11, 1.20000005f);
        if ((unsigned int)0x3 >= (unsigned int)((((struct o6C_int *)(a4))->v))) {
            FUN_8c0be7d8(t12, (a4 + 0x7C), t11, 1.20000005f);
        }
    } else {
        FUN_8c0be7d8(t12, (a4 + 0x7C), t11, 1.20000005f);
    }
    if (((((struct o88_int *)(a4))->v)) != 0) {
        FUN_8c0c1d70(0x0);
        t50 = (((struct oA8_int *)((*(int *)0x8C80034C)))->v);
        t51 = FUN_8c0c1bd4(t50);
        t52 = FUN_8c013ca8(t51, 0x2);
        FUN_8c0c1778((0x140 - t52), 0xC4, t50, 0xFFF0F0F0, -2.0f);
        t55 = (((struct oAC_int *)((*(int *)0x8C80034C)))->v);
        t56 = FUN_8c0c1bd4(t55);
        t57 = FUN_8c013ca8(t56, 0x2);
        FUN_8c0c1778((0x140 - t57), 0xE4, t55, 0xFFF0F0F0, -2.0f);
        t60 = (((struct oB0_int *)((*(int *)0x8C80034C)))->v);
        t61 = FUN_8c0c1bd4(t60);
        t62 = FUN_8c013ca8(t61, 0x2);
        FUN_8c0c1778((0x140 - t62), 0x104, t60, 0xFFF0F0F0, -2.0f);
        t64 = ((int (*)(void))(FUN_8c27a9f8))();
        njTranslate(0x0, -0.800000012f, -42.0f, 0.200000003f);
        FUN_8c296076(((((struct o0_int *)0x8CF00008)->v)));
        FUN_8c296076(((((struct o4_int *)0x8CF00008)->v)));
        FUN_8c27a8a0();
    }
    return (FUN_8c27a8a0());
}

int FUN_8c0fbe08(int a4)
{
    int stk[15];
    register int t0;
    register int t5;
    register int t8;
    register float u10;
    register int t28;
    register float u37;
    register int t54;
    register int t99;
    register int t92;
    register int t56;
    register int t57;
    register int t58;
    register int t59;
    register int t60;
    register int t61;
    register int t62;
    register int t64;
    register float t71;
    register float u2;
    float u3;

    t0 = (((struct o6C_int *)(a4))->v);
    if (((((((struct oD0_int *)(t0))->v)) & 0x80) == 0) && ((u2 = (((struct o84_float *)(t0))->v), u2 == 0.0f) && (u3 = (((struct o88_float *)(t0))->v), u3 == 0.0f))) {
        (((struct o154_uint *)(a4))->v) = 0x0;
    } else {
        t5 = *(int *)(((t0 + 0x6C) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x0)) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x4)) = t5;
        *(unsigned int *)(((((int)stk + 8) + 0x24) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
        t8 = *(int *)(((a4 + 0x80) + 0x4));
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x0)) = ((((struct o80_int *)(a4))->v));
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x4)) = t8;
        *(unsigned int *)(((((int)stk + 8) + 0x18) + 0x8)) = (*(int *)(((a4 + 0x80) + 0x8)));
        u10 = (((struct o1C_float *)(((int)stk + 8)))->v);
        (((struct o28_float *)(((int)stk + 8)))->v) = ((*(float *)(((int)stk + 48))) + 3.0f);
        (((struct o1C_float *)(((int)stk + 8)))->v) = (u10 - 1.0f);
        if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x200) != 0) {
            (((struct o24_float *)(((int)stk + 8)))->v) = (((((struct o24_float *)(((int)stk + 8)))->v)) + ((((((struct o9C_float *)(a4))->v)) * 5.0f)));
            (((struct o2C_float *)(((int)stk + 8)))->v) = (((((struct o2C_float *)(((int)stk + 8)))->v)) + ((((((struct oA4_float *)(a4))->v)) * 5.0f)));
        }
        *(int *)((int)stk + 4) = 0x63;
        t28 = (*(int *)((a4 + 0x4)));
        *(int *)((int)stk + 0) = t28;
        FUN_8c0b6d34(((((struct o150_int *)(a4))->v)), (((int)stk + 0) + 0x2C), (((int)stk + 0) + 0x20), (a4 + 0x154), t28, 0x63);
    }
    u37 = (((struct oA0_float *)(((((struct o6C_int *)(a4))->v))))->v);
    if (50.0f > u37) {
        *(int *)((int)stk + 4) = 0x0;
        FUN_8c0b77cc(((((struct o158_int *)(a4))->v)), ((((struct o118_int *)(a4))->v)), (a4 + 0x15C), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
    } else {
        if (70.0f > u37) {
            FUN_8c06e4d0(((((struct o158_int *)(a4))->v)));
            (((struct o15C_uint *)(a4))->v) = 0x0;
        } else {
            (((struct o15C_uint *)(a4))->v) = 0x0;
        }
    }
    t54 = (((struct o70_int *)(a4))->v);
    t99 = 0x7;
    if ((unsigned int)t54 >= (unsigned int)0x7) {
        t92 = 0x9;
        if ((unsigned int)0x9 >= (unsigned int)t54) {
            t56 = (a4 + 0x0);
            t57 = 0x0;
            t58 = (0xC + a4);
            t59 = 0x0;
            t60 = 0x1;
            for (;;) {
                t61 = (((struct o188_int *)(a4))->v);
                if ((unsigned int)t61 <= (unsigned int)t60) {
                    break;
                }
                t62 = FUN_8c013e94(t60, 0x3);
                if (t62 == 1) {
                    t64 = (((struct o4_int *)0x8C21D2B8)->v);
                    *(unsigned int *)((((int)stk + 8) + 0x0)) = ((((struct o0_int *)0x8C21D2B8)->v));
                    *(unsigned int *)((((int)stk + 8) + 0x4)) = t64;
                    *(unsigned int *)((((int)stk + 8) + 0x8)) = ((((struct o8_int *)0x8C21D2B8)->v));
                    FUN_8c27a9f8();
                    njTranslateEx((t58 + 0x18C));
                    jtCalcPoint(((int)stk + 8), (((int)stk + 8) + 0xC));
                    t71 = FUN_8c274194((((((struct oF4_int *)(((((struct o6C_int *)(a4))->v))))->v)) + 0xB8), (((int)stk + 8) + 0xC));
                    *(unsigned int *)(((a4 + 0x4DC) + t57)) = 0x0;
                    if (50.0f > t71) {
                        *(int *)((int)stk + 4) = 0x0;
                        FUN_8c0b77cc((*(int *)(((a4 + 0x4C4) + t57))), 0x0, (t56 + 0x4DC), (*(int *)((a4 + 0x4))), 0x0, 0.0f);
                    } else {
                        if (70.0f > t71) {
                            FUN_8c06e4d0((*(int *)(((a4 + 0x4C4) + t57))));
                        }
                    }
                    FUN_8c27a8a0();
                    t57 = (t57 + 0x4);
                    t56 = (t56 + 0x4);
                    t59 = (t59 + 0x1);
                }
                t58 = (t58 + 0xC);
                t60 = (t60 + 0x1);
            }
            t92 = t61;
        }
        t99 = t92;
    }
    return t99;
}

int FUN_8c09d280(int a4)
{
    int stk[34];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t10;
    register int t12;
    register int t15;
    register int t45;
    register int t47;
    register int t49;
    register int t51;
    register int t59;
    register int t61;
    register int t63;
    register int t65;
    register int t24;

    t0 = 0xC;
    t1 = 0x8C1C9DBC;
    t2 = (((int)stk + 0) + 0x24);
    for (;;) {
        t3 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        t0 = (t0 - 0x1);
        *(unsigned int *)((t2 + 0x0)) = t3;
        t4 = *(int *)((t1 + 0x0));
        t1 = (t1 + 0x4);
        *(unsigned int *)((t2 + 0x4)) = t4;
        t2 = (t2 + 0x8);
        if (t0 == 0) {
            break;
        }
    }
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x20000) != 0) {
        t10 = *(int *)0x8C2C72F0;
        t24 = ((((t10 << 1) + t10) << 2) + 0x8C2C72F4);
    } else {
        t12 = (((struct o86_short *)(a4))->v);
        t15 = *(int *)(((((((short)t12 << 1) + (short)t12) << 2) + 0x8C2C72F4) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x0)) = (*(int *)(((((((short)t12 << 1) + (short)t12) << 2) + 0x8C2C72F4) + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x4)) = t15;
        *(unsigned int *)(((((int)stk + 0) + 0xC) + 0x8)) = (*(int *)(((((((short)t12 << 1) + (short)t12) << 2) + 0x8C2C72F4) + 0x8)));
        njSubVector((((int)stk + 0) + 0xC), (a4 + 0xC8));
        njUnitVector((((int)stk + 0) + 0xC));
        (((struct oC_float *)(((int)stk + 0)))->v) = (((((struct oC_float *)(((int)stk + 0)))->v)) * 50.0f);
        (((struct o10_float *)(((int)stk + 0)))->v) = (((((struct o10_float *)(((int)stk + 0)))->v)) * 50.0f);
        (((struct o14_float *)(((int)stk + 0)))->v) = (((((struct o14_float *)(((int)stk + 0)))->v)) * 50.0f);
        t24 = (((((short)t12 << 1) + (short)t12) << 2) + 0x8C2C72F4);
    }
    EnemyLibCalcAngle((((int)stk + 0) + 0x18), 0x8C2EB63C, 0x8000);
    *(unsigned int *)(((int)stk + 24)) = (-(*(int *)(((int)stk + 24))));
    FUN_8c27a9f8();
    njUnitMatrix(0x0);
    FUN_8c1045cc((*(int *)(((int)stk + 28))));
    FUN_8c1045a0((*(int *)(((int)stk + 24))));
    FUN_8c27a488(((int)stk + 0), (((int)stk + 0) + 0x24), 0xC);
    jtCalcPoint(((int)stk + 0), (((int)stk + 0) + 0x24));
    FUN_8c27a488(((int)stk + 0), (((int)stk + 0) + 0x34), 0xC);
    jtCalcPoint(((int)stk + 0), (((int)stk + 0) + 0x34));
    FUN_8c27a8a0();
    t45 = *(int *)(((((int)stk + 0) + 0x24) + 0x4));
    (((struct o44_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x24) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x44) + 0x4)) = t45;
    t47 = *(int *)(((((int)stk + 0) + 0x24) + 0xC));
    *(unsigned int *)(((((int)stk + 0) + 0x44) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x24) + 0x8)));
    *(unsigned int *)(((((int)stk + 0) + 0x44) + 0xC)) = t47;
    t49 = *(int *)(((((int)stk + 0) + 0x34) + 0x4));
    (((struct o54_uint *)(((int)stk + 0)))->v) = (*(int *)(((((int)stk + 0) + 0x34) + 0x0)));
    *(unsigned int *)(((((int)stk + 0) + 0x54) + 0x4)) = t49;
    t51 = *(int *)(((((int)stk + 0) + 0x34) + 0xC));
    *(unsigned int *)(((((int)stk + 0) + 0x54) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x34) + 0x8)));
    *(unsigned int *)(((((int)stk + 0) + 0x54) + 0xC)) = t51;
    njAddVector((((int)stk + 0) + 0x24), (a4 + 0xC8));
    njAddVector((((int)stk + 0) + 0x34), (a4 + 0xC8));
    njAddVector((((int)stk + 0) + 0x44), t24);
    njAddVector((((int)stk + 0) + 0x54), t24);
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x20000) == 0) {
        t59 = *(int *)(((((int)stk + 0) + 0x44) + 0x4));
        (((struct o64_uint *)(((int)stk + 0)))->v) = ((((struct o44_int *)(((int)stk + 0)))->v));
        *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x4)) = t59;
        t61 = *(int *)(((((int)stk + 0) + 0x44) + 0xC));
        *(unsigned int *)(((((int)stk + 0) + 0x64) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x44) + 0x8)));
        *(unsigned int *)(((((int)stk + 0) + 0x64) + 0xC)) = t61;
        t63 = *(int *)(((((int)stk + 0) + 0x54) + 0x4));
        (((struct o74_uint *)(((int)stk + 0)))->v) = ((((struct o54_int *)(((int)stk + 0)))->v));
        *(unsigned int *)(((((int)stk + 0) + 0x74) + 0x4)) = t63;
        t65 = *(int *)(((((int)stk + 0) + 0x54) + 0xC));
        *(unsigned int *)(((((int)stk + 0) + 0x74) + 0x8)) = (*(int *)(((((int)stk + 0) + 0x54) + 0x8)));
        *(unsigned int *)(((((int)stk + 0) + 0x74) + 0xC)) = t65;
        (((struct o70_uint *)(((int)stk + 0)))->v) = 0xFF0000;
        (((struct o80_uint *)(((int)stk + 0)))->v) = 0xFF0000;
        njAddVector((((int)stk + 0) + 0x64), (((int)stk + 0) + 0xC));
        njAddVector((((int)stk + 0) + 0x74), (((int)stk + 0) + 0xC));
    }
    FUN_8c27a8a0();
    FUN_8c27a9f8();
    njControl3D(0x0);
    njColorBlendingMode(0x0, 0x8);
    njColorBlendingMode(0x1, 0xA);
    if ((((((struct oD0_int *)(((((struct o6C_int *)(a4))->v))))->v)) & 0x20000) != 0) {
        FUN_8c275114((((int)stk + 0) + 0x24), 0x4, 0x1);
    } else {
        FUN_8c275114((((int)stk + 0) + 0x24), 0x6, 0x1);
    }
    FUN_8c27a8a0();
    return (FUN_8c27a9f8());
}

int FUN_8c272c24(int a4, int a5)
{
    int stk[19];
    register int t2;
    register int t150;
    register float u11;
    register float u12;
    register float u14;
    register float u16;
    register float u19;
    register float u21;
    register float u22;
    register float u23;
    register float u25;
    register float u29;
    register float u33;
    register float u34;
    register float u35;
    register float u36;
    register float u37;
    register float u38;
    register float u39;
    register float u42;
    register float u45;
    register float t46;
    register float u49;
    register float u50;
    register float u51;
    register float u52;
    register float u53;
    register float u54;
    register float u57;
    register float u60;
    register float t61;
    register float u62;
    register float u63;
    register float u64;
    register float u65;
    register float u66;
    register float u67;
    register float u70;
    register float u73;
    register float t74;
    register float u75;
    register float u76;
    register float u77;
    register float u78;
    register float u81;
    register float u82;
    register float u83;
    register float u86;
    register float t87;
    register float u88;
    register float u89;
    register float u90;
    register float u91;
    register float u92;
    register float u93;
    register float u96;
    register float u99;
    register float t100;
    register float u105;
    register float u106;
    register float u107;
    register float u108;
    register float u109;
    register float u110;
    register float u113;
    register float u116;
    register float t117;

    FUN_8c276764(a4, (((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34));
    FUN_8c276628(a5, (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C));
    t2 = FUN_8c231e6c((((int)stk + 0) + 0x40), (((int)stk + 0) + 0x34), (((int)stk + 0) + 0x28), (((int)stk + 0) + 0x1C));
    t150 = 0x0;
    if (t2 == 0) {
    } else {
        (((struct o10_float *)(((int)stk + 0)))->v) = ((*(float *)((a5 + 0x0))) - ((((struct oC_float *)(a5))->v)));
        (((struct o4_float *)((((int)stk + 0) + 0x10)))->v) = (((((struct o4_float *)(a5))->v)) - ((((struct o10_float *)(a5))->v)));
        (((struct o8_float *)((((int)stk + 0) + 0x10)))->v) = (((((struct o8_float *)(a5))->v)) - ((((struct o14_float *)(a5))->v)));
        u11 = (((struct o4_float *)((((int)stk + 0) + 0x10)))->v);
        u12 = *(float *)((a5 + 0x0));
        u14 = (((struct o10_float *)(((int)stk + 0)))->v);
        u16 = (u11 * (((((struct o4_float *)(a4))->v)) - ((((struct o4_float *)(a5))->v))));
        u16 = u16 + u14 * (((*(float *)((a4 + 0x0))) - u12));
        u19 = (((struct o8_float *)((((int)stk + 0) + 0x10)))->v);
        u21 = u16;
        u21 = u21 + u19 * ((((((struct o8_float *)(a4))->v)) - ((((struct o8_float *)(a5))->v))));
        u22 = (u11 * u11);
        u22 = u22 + u14 * u14;
        u23 = u22;
        u23 = u23 + u19 * u19;
        u25 = u12;
        u25 = u25 + u14 * ((u21 / u23));
        (((struct o4_float *)(((int)stk + 0)))->v) = u25;
        u29 = ((((struct o4_float *)(a5))->v));
        u29 = u29 + ((u21 / u23)) * ((((struct o4_float *)((((int)stk + 0) + 0x10)))->v));
        (((struct o4_float *)((((int)stk + 0) + 0x4)))->v) = u29;
        u33 = ((((struct o8_float *)(a5))->v));
        u33 = u33 + ((u21 / u23)) * ((((struct o8_float *)((((int)stk + 0) + 0x10)))->v));
        (((struct o8_float *)((((int)stk + 0) + 0x4)))->v) = u33;
        u34 = *(float *)((a4 + 0x0));
        u35 = (((struct o4_float *)(a4))->v);
        u36 = (((struct o4_float *)((((int)stk + 0) + 0x4)))->v);
        u37 = (((struct o4_float *)(((int)stk + 0)))->v);
        u38 = (((struct o8_float *)(a4))->v);
        u39 = (((struct o8_float *)((((int)stk + 0) + 0x4)))->v);
        u42 = ((u36 - u35) * (u36 - u35));
        u42 = u42 + ((u37 - u34)) * ((u37 - u34));
        u45 = u42;
        u45 = u45 + ((u39 - u38)) * ((u39 - u38));
        t46 = FUN_8c27d824(u45);
        t150 = 0x0;
        if (!((((((struct oC_float *)(a4))->v)) + ((((struct o18_float *)(a5))->v))) > t46)) {
        } else {
            u49 = (((struct oC_float *)(a5))->v);
            u50 = (((struct o10_float *)(a5))->v);
            u51 = (((struct o4_float *)(a5))->v);
            u52 = *(float *)((a5 + 0x0));
            u53 = (((struct o14_float *)(a5))->v);
            u54 = (((struct o8_float *)(a5))->v);
            u57 = ((u51 - u50) * (u51 - u50));
            u57 = u57 + ((u52 - u49)) * ((u52 - u49));
            u60 = u57;
            u60 = u60 + ((u54 - u53)) * ((u54 - u53));
            t61 = FUN_8c27d824(u60);
            u62 = (((struct o4_float *)(a5))->v);
            u63 = (((struct o4_float *)((((int)stk + 0) + 0x4)))->v);
            u64 = *(float *)((a5 + 0x0));
            u65 = (((struct o4_float *)(((int)stk + 0)))->v);
            u66 = (((struct o8_float *)(a5))->v);
            u67 = (((struct o8_float *)((((int)stk + 0) + 0x4)))->v);
            u70 = ((u63 - u62) * (u63 - u62));
            u70 = u70 + ((u65 - u64)) * ((u65 - u64));
            u73 = u70;
            u73 = u73 + ((u67 - u66)) * ((u67 - u66));
            t74 = FUN_8c27d824(u73);
            u75 = (((struct o4_float *)(((int)stk + 0)))->v);
            u76 = (((struct oC_float *)(a5))->v);
            *(float *)(((int)stk + 0)) = (u75 - u76);
            u77 = (((struct o10_float *)(a5))->v);
            u78 = (((struct o4_float *)((((int)stk + 0) + 0x4)))->v);
            u81 = ((u78 - u77) * (u78 - u77));
            u81 = u81 + ((u75 - u76)) * ((u75 - u76));
            u82 = (((struct o14_float *)(a5))->v);
            u83 = (((struct o8_float *)((((int)stk + 0) + 0x4)))->v);
            u86 = u81;
            u86 = u86 + ((u83 - u82)) * ((u83 - u82));
            t87 = FUN_8c27d824(u86);
            t150 = 0x1;
            if ((t74 + t87) > t61) {
                if (t87 > t74) {
                    u88 = *(float *)((a5 + 0x0));
                    u89 = (((struct o4_float *)(a5))->v);
                    u90 = (((struct o4_float *)(a4))->v);
                    u91 = *(float *)((a4 + 0x0));
                    u92 = (((struct o8_float *)(a5))->v);
                    u93 = (((struct o8_float *)(a4))->v);
                    u96 = ((u90 - u89) * (u90 - u89));
                    u96 = u96 + ((u91 - u88)) * ((u91 - u88));
                    u99 = u96;
                    u99 = u99 + ((u93 - u92)) * ((u93 - u92));
                    t100 = FUN_8c27d824(u99);
                    t150 = 0x0;
                    if ((((((struct oC_float *)(a4))->v)) + ((((struct o18_float *)(a5))->v))) > t100) {
                        t150 = 0x1;
                    }
                } else {
                    u105 = *(float *)((a4 + 0x0));
                    u106 = (((struct oC_float *)(a5))->v);
                    u107 = (((struct o10_float *)(a5))->v);
                    u108 = (((struct o4_float *)(a4))->v);
                    u109 = (((struct o14_float *)(a5))->v);
                    u110 = (((struct o8_float *)(a4))->v);
                    u113 = ((u108 - u107) * (u108 - u107));
                    u113 = u113 + ((u105 - u106)) * ((u105 - u106));
                    u116 = u113;
                    u116 = u116 + ((u110 - u109)) * ((u110 - u109));
                    t117 = FUN_8c27d824(u116);
                    t150 = 0x0;
                    if ((((((struct oC_float *)(a4))->v)) + ((((struct o18_float *)(a5))->v))) > t117) {
                        t150 = 0x1;
                    }
                }
            }
        }
    }
    return t150;
}

int FUN_8c0b0ecc(int a4)
{
    int stk[27];
    register int t1;
    register int t7;
    register int t5;
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t17;
    register int t26;
    register int t27;
    register int t29;
    register int t31;
    register int t33;
    register int t35;
    register int t37;
    register int t39;
    register float u52;
    register float u53;
    register float u54;
    register float u56;
    register float u57;
    register float u59;
    register float u60;
    register float u62;
    register int t66;
    register int t71;

    (((struct o74_uint *)(a4))->v) = ((((struct o70_int *)(a4))->v));
    t1 = FUN_8c0cffa8((((int)stk + 0) + 0x14));
    t7 = 0;
    if (t1 != 0) {
        (((struct o70_uint *)(a4))->v) = 0x2;
        if (((((struct o74_int *)(a4))->v)) == 1) {
            (((struct o78_uint *)(a4))->v) = 0x1;
            t7 = 1;
        } else {
            (((struct o78_uint *)(a4))->v) = 0x0;
            t7 = 1;
        }
    } else {
        if ((*(int *)0x8C2EB694) != 0) {
            (((struct o70_uint *)(a4))->v) = 0x0;
            (((struct o78_uint *)(a4))->v) = 0x0;
            t7 = 1;
        } else {
            t5 = _jtActionGet(0x19);
            if (t5 != 0) {
                (((struct o70_uint *)(a4))->v) = 0x1;
                if (((((struct o74_int *)(a4))->v)) == 2) {
                    (((struct o78_uint *)(a4))->v) = 0x2;
                    t7 = 1;
                } else {
                    (((struct o78_uint *)(a4))->v) = 0x0;
                    t7 = 1;
                }
            } else {
                (((struct o70_uint *)(a4))->v) = 0x0;
                (((struct o78_uint *)(a4))->v) = 0x0;
            }
        }
    }
    if (t7) {
        t9 = (((struct o4_int *)0x8C2EB630)->v);
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((((struct o0_int *)0x8C2EB630)->v));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x4)) = t9;
        t11 = (((struct oC_int *)0x8C2EB630)->v);
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x8)) = ((((struct o8_int *)0x8C2EB630)->v));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0xC)) = t11;
        t13 = (((struct o14_int *)0x8C2EB630)->v);
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x10)) = ((((struct o10_int *)0x8C2EB630)->v));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x14)) = t13;
        t15 = (((struct o1C_int *)0x8C2EB630)->v);
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x18)) = ((((struct o18_int *)0x8C2EB630)->v));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x1C)) = t15;
        t17 = (((struct o24_int *)0x8C2EB630)->v);
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x20)) = ((((struct o20_int *)0x8C2EB630)->v));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x24)) = t17;
        *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = ((((struct o28_int *)0x8C2EB630)->v));
        *(unsigned int *)(((int)stk + 8)) = ((((struct o2C_int *)0x8C2EB630)->v));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x28)) = (*(int *)(((((int)stk + 0) + 0x10) + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x2C)) = (*(int *)(((int)stk + 8)));
        *(unsigned int *)(((int)stk + 12)) = ((((struct o30_int *)0x8C2EB630)->v));
        *(unsigned int *)(((int)stk + 0)) = ((((struct o34_int *)0x8C2EB630)->v));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x30)) = (*(int *)(((int)stk + 12)));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x34)) = (*(int *)(((int)stk + 0)));
        t26 = (((struct o38_int *)0x8C2EB630)->v);
        *(unsigned int *)(((int)stk + 4)) = t26;
        t27 = (((struct o3C_int *)0x8C2EB630)->v);
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x38)) = t26;
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x3C)) = t27;
        t29 = *(int *)(((a4 + 0x8C) + 0x4));
        (((struct oBC_uint *)(a4))->v) = ((((struct o8C_int *)(a4))->v));
        *(unsigned int *)(((a4 + 0xBC) + 0x4)) = t29;
        t31 = *(int *)(((a4 + 0x8C) + 0xC));
        *(unsigned int *)(((a4 + 0xBC) + 0x8)) = (*(int *)(((a4 + 0x8C) + 0x8)));
        *(unsigned int *)(((a4 + 0xBC) + 0xC)) = t31;
        t33 = *(int *)(((a4 + 0x8C) + 0x14));
        *(unsigned int *)(((a4 + 0xBC) + 0x10)) = (*(int *)(((a4 + 0x8C) + 0x10)));
        *(unsigned int *)(((a4 + 0xBC) + 0x14)) = t33;
        t35 = *(int *)(((a4 + 0x8C) + 0x1C));
        *(unsigned int *)(((a4 + 0xBC) + 0x18)) = (*(int *)(((a4 + 0x8C) + 0x18)));
        *(unsigned int *)(((a4 + 0xBC) + 0x1C)) = t35;
        t37 = *(int *)(((a4 + 0x8C) + 0x24));
        *(unsigned int *)(((a4 + 0xBC) + 0x20)) = (*(int *)(((a4 + 0x8C) + 0x20)));
        *(unsigned int *)(((a4 + 0xBC) + 0x24)) = t37;
        t39 = *(int *)(((a4 + 0x8C) + 0x2C));
        *(unsigned int *)(((a4 + 0xBC) + 0x28)) = (*(int *)(((a4 + 0x8C) + 0x28)));
        *(unsigned int *)(((a4 + 0xBC) + 0x2C)) = t39;
        (((struct o8C_float *)(a4))->v) = ((((struct o14_float *)(((int)stk + 0)))->v));
        (((struct o90_float *)(a4))->v) = ((((struct o18_float *)(((int)stk + 0)))->v));
        (((struct o94_float *)(a4))->v) = ((((struct o1C_float *)(((int)stk + 0)))->v));
        (((struct oA8_float *)(a4))->v) = ((((struct o20_float *)(((int)stk + 0)))->v));
        (((struct oAC_float *)(a4))->v) = ((((struct o24_float *)(((int)stk + 0)))->v));
        (((struct oB0_float *)(a4))->v) = ((((struct o28_float *)(((int)stk + 0)))->v));
        (((struct o98_float *)(a4))->v) = (((((struct o8C_float *)(a4))->v)) - ((((struct oBC_float *)(a4))->v)));
        (((struct o9C_float *)(a4))->v) = (((((struct o90_float *)(a4))->v)) - ((((struct oC0_float *)(a4))->v)));
        (((struct oA0_float *)(a4))->v) = (((((struct o94_float *)(a4))->v)) - ((((struct oC4_float *)(a4))->v)));
        u52 = (((struct o98_float *)(a4))->v);
        u53 = (((struct o9C_float *)(a4))->v);
        u54 = (((struct oA0_float *)(a4))->v);
        u56 = (u53 * u53);
        u57 = (u54 * u54);
        (((struct oA4_float *)(a4))->v) = (FUN_8c27d824(((((u52 * u52)) + u56) + u57)));
        u59 = (((struct oA8_float *)(a4))->v);
        u60 = (((struct oB0_float *)(a4))->v);
        u62 = (u60 * u60);
        (((struct oB4_float *)(a4))->v) = (FUN_8c27d824((((u59 * u59)) + u62)));
        t66 = jtArcTan(((((struct oA8_float *)(a4))->v)), ((((struct oB0_float *)(a4))->v)));
        (((struct oB8_uint *)(a4))->v) = t66;
        if ((int)t66 < 0) {
            (((struct oB8_uint *)(a4))->v) = (((((struct oB8_int *)(a4))->v)) + 0x10000);
        }
        t71 = 0xB8;
    } else {
        t71 = 0x78;
    }
    return t71;
}

float FUN_8c066234(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    t0 = (((struct o20_int *)0x8C2E656C)->v);
    u0 = (((struct o24_float *)0x8C2E656C)->v);
    t1 = (((struct o0_int *)0x8C2E656C)->v);
    t2 = (((struct o4_int *)0x8C2E656C)->v);
    (((struct o8C_float *)(a4))->v) = (7.19999981f / (*(float *)((((((((struct oC4_int *)(a4))->v)) << 2) + 0x8C1B61A8) + 0x0))));
    u1 = (((struct o8C_float *)(a4))->v);
    u2 = (((struct o84_float *)(a4))->v);
    u3 = (u0 * (FUN_8c27cc70(t0)));
    (((struct o84_float *)(a4))->v) = (((u3 * u1)) + u2);
    t3 = (((struct o78_int *)(a4))->v);
    u1 = (((struct o84_float *)(a4))->v);
    u2 = *(float *)((((t3 << 2) + 0x8C180EB0) + 0x0));
    if (!(u1 > u2)) {
        (((struct o84_float *)(a4))->v) = u2;
    } else {
        t4 = *(int *)(((t3 << 2) + 0x8C180E98));
        if (!((u2 + (float)t4) > u1)) {
            (((struct o84_float *)(a4))->v) = (u2 + (float)t4);
        }
    }
    u1 = (((struct o8C_float *)(a4))->v);
    u2 = (((struct o88_float *)(a4))->v);
    u3 = (u0 * (FUN_8c272f90(t0)));
    (((struct o88_float *)(a4))->v) = (u2 - ((u3 * u1)));
    t0 = (((struct o78_int *)(a4))->v);
    u0 = (((struct o88_float *)(a4))->v);
    u1 = *(float *)((((t0 << 2) + 0x8C180EBC) + 0x0));
    if (!(u0 > u1)) {
        (((struct o88_float *)(a4))->v) = u1;
    } else {
        t3 = *(int *)(((t0 << 2) + 0x8C180EA4));
        if (!((u1 + (float)t3) > u0)) {
            (((struct o88_float *)(a4))->v) = (u1 + (float)t3);
        }
    }
    FUN_8c27a488((a4 + 0xA8), (a4 + 0x94), 0x14);
    (((struct o94_float *)(a4))->v) = (((((struct o84_float *)(a4))->v)) - (*(float *)((((((((struct o78_int *)(a4))->v)) << 2) + 0x8C180EB0) + 0x0))));
    u0 = *(float *)((((((((struct o78_int *)(a4))->v)) << 2) + 0x8C180EBC) + 0x0));
    (((struct o4_float *)((a4 + 0x94)))->v) = (((((struct o88_float *)(a4))->v)) - u0);
    *(unsigned int *)(((a4 + 0x94) + 0xC)) = ((((struct oC0_int *)(a4))->v));
    if ((unsigned short)t1 != 0) {
        u1 = FUN_8c27c3bc((((float)(unsigned short)t1 / 256.0f) * 12.0f));
        (((struct o8_float *)((a4 + 0x94)))->v) = ((u1 + 4.0f) * 0.5f);
        u1 = FUN_8c27c3bc((((float)(unsigned short)t1 / 256.0f) * 4.0f));
        u2 = u1;
        if (u1 > 2.14748365e+09f) {
            u2 = (u1 + -4.2949673e+09f);
        }
        *(unsigned int *)(((a4 + 0x94) + 0x10)) = (int)u2;
        if (((((struct o6C_int *)(a4))->v)) == 2) {
            (((struct o90_uint *)(a4))->v) = 0x4;
        } else {
            (((struct o90_uint *)(a4))->v) = 0x2;
        }
        t0 = (((struct oBC_int *)(a4))->v);
        if ((unsigned int)0x2 > (unsigned int)t0) {
            (((struct oBC_uint *)(a4))->v) = (t0 + 0x1);
        }
        u1 = u2;
    } else {
        if ((unsigned short)t2 != 0) {
            u2 = FUN_8c27c3bc((((float)(unsigned short)t2 / 256.0f) * 4.0f));
            (((struct o8_float *)((a4 + 0x94)))->v) = ((u2 + 1.0f) * 0.5f);
            u2 = FUN_8c27c3bc((((float)(unsigned short)t2 / 256.0f) * 4.0f));
            u3 = u2;
            if (u2 > 2.14748365e+09f) {
                u3 = (u2 + -4.2949673e+09f);
            }
            *(unsigned int *)(((a4 + 0x94) + 0x10)) = (int)u3;
            if (((((struct o6C_int *)(a4))->v)) == 2) {
                (((struct o90_uint *)(a4))->v) = 0x4;
            } else {
                (((struct o90_uint *)(a4))->v) = 0x2;
            }
            t0 = (((struct oBC_int *)(a4))->v);
            if ((unsigned int)0x2 > (unsigned int)t0) {
                (((struct oBC_uint *)(a4))->v) = (t0 + 0x1);
            }
            u2 = u3;
        } else {
            (((struct oBC_uint *)(a4))->v) = 0x0;
            u2 = u0;
        }
        u1 = u2;
    }
    if (((*(int *)0x8C2E65D0) & 0x200) != 0) {
        (((struct o90_uint *)(a4))->v) = 0x3;
        (((struct oBC_uint *)(a4))->v) = 0x0;
    }
    return u1;
}

int FUN_8c232e24(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    *(unsigned int *)((a4 + 0x0)) = (a7 << 16);
    if (((0xFF00 & a7) != 0x1000) && ((0xFF00 & a7) != 0x1100)) {
        t0 = ((*(int *)((a4 + 0x0))) | 0x2);
    } else {
        t0 = ((*(int *)((a4 + 0x0))) | 0x3);
    }
    *(unsigned int *)((a4 + 0x0)) = t0;
    *(unsigned int *)((a4 + 0x4)) = 0x1;
    if (((0xFF00 & a7) != 0x500) && ((0xFF00 & a7) != 0x600)) {
        if (((0xFF00 & a7) != 0x700) && ((0xFF00 & a7) != 0x800)) {
            if ((unsigned char)a7 != 0) {
                if ((unsigned char)a7 != 1) {
                    if ((unsigned char)a7 != 2) {
                        if ((unsigned char)a7 != 3) {
                            t0 = 0x4;
                            if ((unsigned char)a7 != 4) {
                            } else {
                                *(unsigned int *)((a4 + 0x8)) = 0x20000000;
                                t0 = 0x0;
                            }
                            t1 = t0;
                        } else {
                            *(unsigned int *)((a4 + 0x8)) = 0x18000000;
                            t1 = 0x0;
                        }
                        t0 = t1;
                    } else {
                        *(unsigned int *)((a4 + 0x8)) = 0x10000000;
                        t0 = 0x0;
                    }
                    t1 = t0;
                } else {
                    *(unsigned int *)((a4 + 0x8)) = 0x8000000;
                    t1 = 0x0;
                }
                t0 = t1;
            } else {
                *(unsigned int *)((a4 + 0x8)) = 0x0;
                t0 = 0x0;
            }
            t1 = t0;
        } else {
            *(unsigned int *)((a4 + 0x8)) = 0x30000000;
            t1 = 0x0;
        }
        t0 = t1;
    } else {
        *(unsigned int *)((a4 + 0x8)) = 0x28000000;
        t0 = 0x0;
    }
    *(unsigned int *)((a4 + 0xC)) = a5;
    *(unsigned int *)((a4 + 0x10)) = a6;
    t1 = t0;
    if ((a5 != 8) && ((a5 != 16) && ((a5 != 32) && ((a5 != 64) && ((a5 != 0x80) && ((a5 != 0x100) && ((a5 != 0x200) && (a5 != 0x400)))))))) {
        t1 = 0x4;
    }
    t0 = t1;
    if ((a6 != 8) && ((a6 != 16) && ((a6 != 32) && ((a6 != 64) && ((a6 != 0x80) && ((a6 != 0x100) && ((a6 != 0x200) && (a6 != 0x400)))))))) {
        t0 = 0x4;
    }
    t1 = t0;
    if (((0xFF00 & a7) != 0x900) && (((0xFF00 & a7) != 0xB00) && (((0xFF00 & a7) != 0xD00) && (((0xFF00 & a7) != 0x500) && (((0xFF00 & a7) != 0x700) && (a5 != a6)))))) {
        t1 = 0x4;
    }
    *(unsigned int *)((a4 + 0x18)) = 0x0;
    if (((0xFF00 & a7) == 0xF00) || (((0xFF00 & a7) == 0x200) || (((0xFF00 & a7) == 0x400) || (((0xFF00 & a7) == 0x1100) || (((0xFF00 & a7) == 0x600) || ((0xFF00 & a7) == 0x800)))))) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x1);
    }
    if ((0xFF00 & a7) != 0xE00) {
        if (((0xFF00 & a7) == 0xF00) || (((0xFF00 & a7) == 0x100) || (((0xFF00 & a7) == 0x200) || ((0xFF00 & a7) == 0xD00)))) {
            *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x4);
        }
    } else {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x4);
    }
    if (((0xFF00 & a7) == 0x300) || (((0xFF00 & a7) == 0x400) || (((0xFF00 & a7) == 0x1000) || ((0xFF00 & a7) == 0x1100)))) {
        *(unsigned int *)((a4 + 0x18)) = (((*(int *)((a4 + 0x18))) | 0x8) | 0x4);
    }
    if ((0xFF00 & a7) == 0xB00) {
        *(unsigned int *)((a4 + 0x18)) = ((*(int *)((a4 + 0x18))) | 0x10);
    }
    if (((0xFF00 & a7) == 0x500) || (((0xFF00 & a7) == 0x600) || (((0xFF00 & a7) == 0x700) || ((0xFF00 & a7) == 0x800)))) {
        *(unsigned int *)((a4 + 0x18)) = (((*(int *)((a4 + 0x18))) | 0x20) | 0x4);
    }
    if ((0xFF00 & a7) == 0x1200) {
        *(unsigned int *)((a4 + 0x18)) = (((*(int *)((a4 + 0x18))) | 0x1) | 0x4);
    }
    *(unsigned int *)((a4 + 0x14)) = (FUN_8c2330da(a4));
    return t1;
}

int mpdrv_init_globals(void)
{
    int stk[2];
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t7;
    register int t9;
    register int t11;
    register int t13;
    register int t15;
    register int t21;
    register int t24;
    register int t26;
    register int t31;
    register int t32;
    register int t34;
    register int t35;
    register int t36;
    register int t37;
    register int t38;
    register int t39;

    (((struct o10B4_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    (((struct o10B8_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    t2 = 0x0;
    t3 = 0x6000;
    t4 = 0x0;
    for (;;) {
        t5 = *(int *)0x8C33AB34;
        *(unsigned int *)((((0xFE8 + t5) + t2) + 0x0)) = (((((struct oFC8_int *)(t5))->v)) + t4);
        t7 = *(int *)0x8C33AB34;
        t9 = ((0xFE8 + t7) + t2);
        t2 = (t2 + 0x4);
        (((struct o60_uint *)(t9))->v) = (((((struct oFC8_int *)(t7))->v)) + t3);
        t3 = (t3 + 0x400);
        t4 = (t4 + 0x400);
        if ((unsigned int)t2 >= (unsigned int)0x60) {
            break;
        }
    }
    t11 = *(int *)0x8C33AB34;
    (((struct o10A8_uint *)(t11))->v) = ((((struct oFC4_int *)(t11))->v));
    t13 = *(int *)0x8C33AB34;
    (((struct o10AC_uint *)(t13))->v) = (((((struct oFC4_int *)(t13))->v)) + 0x3000);
    t15 = *(int *)0x8C33AB34;
    (((struct oFCC_uint *)(t15))->v) = ((((struct o10A8_int *)(t15))->v));
    mpdrv_memset_l(((*(int *)0x8C33AB34) + 0x4), 0x0, 0x8);
    mpdrv_memset_l(((*(int *)0x8C33AB34) + 0x28), 0x0, 0x108);
    t21 = 0x0;
    for (;;) {
        mpdrv_clear_deviceinfo((((*(int *)0x8C33AB34) + 0x44C) + t21));
        t21 = (t21 + 0x78);
        if ((unsigned int)t21 >= (unsigned int)0xB40) {
            break;
        }
    }
    t24 = 0x0;
    for (;;) {
        t26 = ((0xF90 + (*(int *)0x8C33AB34)) + t24);
        t24 = (t24 + 0x1);
        *(unsigned char *)((t26 + 0x0)) = 0x0;
        if ((int)t24 >= (int)0x18) {
            break;
        }
    }
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x0)) = (*(signed char *)0x8C2A7298);
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x1)) = (*(signed char *)0x8C2A7299);
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x2)) = (*(signed char *)0x8C2A729A);
    *(unsigned char *)(((((int)stk + 0) + 0x4) + 0x3)) = (*(signed char *)0x8C2A729B);
    t31 = *(volatile int *)0xA05F689C;
    t32 = 0xF;
    if ((int)(unsigned char)t31 <= (int)0x1) {
        t32 = 0x7;
    }
    *(unsigned int *)(((int)stk + 0)) = ((((int)stk + 0) + 0x4) + 0x4);
    t34 = 0xA05F689C;
    t35 = ((((int)stk + 0) + 0x4) + 0x4);
    t36 = (((int)stk + 0) + 0x4);
    t37 = 0x0;
    t38 = 0x0;
    t39 = t21;
    for (;;) {
        if (((*(signed char *)((t36 + 0x0))) & (signed char)t32) != 0) {
            t35 = t38;
            t34 = (*(int *)0x8C33AB34);
            t35 = (t35 + 0x1);
            t39 = 0x0;
            *(unsigned char *)((((0xF90 + t34) + t37) + 0x0)) = 0x52;
            for (;;) {
                t39 = (t39 + 0x1);
                t34 = (*(int *)0x8C33AB34);
                *(unsigned char *)((((0xF90 + t34) + t35) + 0x0)) = 0x45;
                t35 = (t35 + 0x1);
                if ((int)t39 >= (int)0x5) {
                    break;
                }
            }
        }
        t36 = (t36 + 0x1);
        t38 = (t38 + 0x6);
        t37 = (t37 + 0x6);
        if ((unsigned int)t36 >= (unsigned int)(*(int *)(((int)stk + 0)))) {
            break;
        }
    }
    (((struct o10C0_uint *)((*(int *)0x8C33AB34)))->v) = 0xC3500000;
    (((struct oFDC_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    (((struct oFD8_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    (((struct oFE0_uint *)((*(int *)0x8C33AB34)))->v) = 0x1;
    (((struct o10C8_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    (((struct o10EC_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    (((struct o10E8_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    (((struct o10CC_uint *)((*(int *)0x8C33AB34)))->v) = 0x5;
    (((struct o10D0_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    (((struct o10D8_uint *)((*(int *)0x8C33AB34)))->v) = 0xA;
    (((struct o10DC_uint *)((*(int *)0x8C33AB34)))->v) = 0x5;
    (((struct o10E0_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    (((struct o10E4_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    (((struct oFAC_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    (((struct oFB0_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    (((struct oFBC_uint *)((*(int *)0x8C33AB34)))->v) = 0x0;
    *(unsigned int *)(((*(int *)0x8C33AB34) + 0x0)) = 0x54524F50;
    *(unsigned int *)(((*(int *)0x8C33AB34) + 0x24)) = 0x20564544;
    (((struct o448_uint *)((*(int *)0x8C33AB34)))->v) = 0x4F464E49;
    (((struct oF8C_uint *)((*(int *)0x8C33AB34)))->v) = 0x4C424E45;
    (((struct oFA8_uint *)((*(int *)0x8C33AB34)))->v) = 0x54415453;
    (((struct oFE4_uint *)((*(int *)0x8C33AB34)))->v) = 0x52444152;
    (((struct o10BC_uint *)((*(int *)0x8C33AB34)))->v) = 0x54554F54;
    (((struct o10D4_uint *)((*(int *)0x8C33AB34)))->v) = 0x43515244;
    (((struct o10F0_uint *)((*(int *)0x8C33AB34)))->v) = 0x434E5546;
    (((struct o10F8_uint *)((*(int *)0x8C33AB34)))->v) = 0x20444E45;
    mpdrv_swapmode(0x0);
    return (FUN_8c28a9f0());
}

int FUN_8c06f3d0(int a4, int a5, int a6, int a7, int a8)
{
    int stk[38];

    register int R1;
    register float F2;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_10;
    register int v0_11;
    register int v0_12;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    register int v0_7;
    register int v0_8;
    register int v0_9;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    stk[29] = a8;
    v0_6 = a4;
    v0_3 = a5;
    v0_9 = a6;
    v0_0 = a7;
    *(unsigned int *)(((int)stk + 8)) = v0_6;
    *(unsigned int *)(((int)stk + 12)) = v0_3;
    *(unsigned int *)(((int)stk + 16)) = v0_9;
    v0_1 = *(int *)0x8C2C7234;
    *(unsigned int *)(((int)stk + 20)) = (v0_9 * 0x2C);
    v0_1 = *(int *)((v0_1 + 0x4));
    *(unsigned int *)(((((int)stk + 8) + 0x14) + 0x0)) = ((((struct oD4_int *)(v0_6))->v));
    v0_3 = *(int *)(((int)stk + 20));
    *(unsigned int *)(((((int)stk + 8) + 0x10) + 0x0)) = (*(int *)(((v0_1 + v0_3) + 0x24)));
    v0_5 = (((struct o6C_int *)(((int)stk + 8)))->v);
    v0_2 = *(int *)(((v0_1 + v0_3) + 0x28));
    v0_4 = (((struct o4_int *)0x8C1B638C)->v);
    (((struct o40_uint *)(((int)stk + 8)))->v) = ((((struct o0_int *)0x8C1B638C)->v));
    *(unsigned int *)(((((int)stk + 8) + 0x40) + 0x4)) = v0_4;
    *(unsigned int *)(((((int)stk + 8) + 0x40) + 0x8)) = ((((struct o8_int *)0x8C1B638C)->v));
    v0_6 = (0xD4);
    v0_2 = (v0_2);
    v0_4 = ((v0_1 + v0_3));
    v0_3 = ((((int)stk + 8) + 0x40));
    v0_1 = (0x3);
    if (((int)v0_5 < (int)0x3)) goto L_8C06F44E;
    *(unsigned int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0xC))) + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(int *)(((int)stk + 16)));
    *(unsigned int *)(((*(int *)(((int)stk + 8))) + v0_6)) = (v0_4 + 0x18);
    v0_0 = *(int *)(((int)stk + 12));
    *(unsigned int *)((v0_0 + 0x4)) = (v0_4 + 0x18);
    *(unsigned int *)((v0_0 + 0x8)) = 0x0;
    v0_6 = (0x1);
    L_8C06F5E2:;
    return v0_6;
    L_8C06F44E:;
    *(unsigned int *)(((int)stk + 32)) = 0x0;
    if (((unsigned int)(*(int *)(((int)stk + 24))) <= (unsigned int)0x0)) goto L_8C06F55C;
    v0_4 = *(int *)(((int)stk + 28));
    *(unsigned int *)(((int)stk + 36)) = v0_4;
    *(unsigned int *)(((int)stk + 40)) = v0_4;
    *(unsigned int *)(((int)stk + 44)) = (*(int *)(((int)stk + 32)));
    *(unsigned int *)(((int)stk + 36)) = ((*(int *)(((int)stk + 36))) + 0x4);
    *(unsigned int *)(((int)stk + 40)) = ((*(int *)(((int)stk + 40))) + 0x8);
    v0_7 = ((((int)stk + 8) + 0x28));
    v0_8 = ((((int)stk + 8) + 0x34));
    v0_4 = ((((int)stk + 8) + 0x38));
    v0_6 = ((((int)stk + 8) + 0x44));
    v0_5 = ((((int)stk + 8) + 0x2C));
    w0_0 = (0.0f);
    L_8C06F49C:;
    if (((*(int *)((v0_2 + 0x0))) == v0_0)) goto L_8C06F546;
    w0_1 = *(float *)(((*(int *)(((((int)stk + 8) + 0x14) + 0x0))) + 0x0));
    v0_10 = *(int *)(((((int)stk + 8) + 0x24) + 0x0));
    w0_2 = (((struct o4_float *)(v0_2))->v);
    w0_5 = *(float *)(((*(int *)(((((int)stk + 8) + 0x1C) + 0x0))) + 0x0));
    w0_6 = (((struct o8_float *)(v0_2))->v);
    w0_3 = *(float *)(((*(int *)(((((int)stk + 8) + 0x20) + 0x0))) + 0x0));
    w0_4 = (((struct oC_float *)(v0_2))->v);
    w0_5 = ((w0_5 - w0_6) * (w0_5 - w0_6));
    w0_3 = ((w0_3 - w0_4) * (w0_3 - w0_4));
    v0_9 = (v0_10);
    w0_1 = ((((((w0_1 - w0_2) * (w0_1 - w0_2))) + w0_5) + w0_3));
    if (((int)v0_1 <= (int)v0_10)) goto L_8C06F546;
    v0_10 = (v0_9);
    L_8C06F4EA:;
    w0_3 = *(float *)(((v0_10 + v0_3) + 0x0));
    w0_2 = (w0_3);
    if ((w0_1 > w0_3)) goto L_8C06F4F8;
    if (!((!(w0_0 > w0_2)))) goto L_8C06F4F8;
    v0_11 = (int)v0_1 > (int)(v0_9 + 0x1);
    v0_10 = ((v0_10 + 0x4));
    v0_9 = ((v0_9 + 0x1));
    if (v0_11) goto L_8C06F4EA;
    goto L_8C06F546;
    L_8C06F4F8:;
    v0_10 = (0x1);
    if (((int)0x1 < (int)v0_9)) goto L_8C06F526;
    v0_11 = (0x4);
    L_8C06F502:;
    *(float *)(((v0_11 + v0_6) + 0x0)) = (*(float *)(((v0_11 + v0_3) + 0x0)));
    *(unsigned int *)((v0_11 + v0_4)) = (*(int *)((v0_11 + v0_8)));
    *(unsigned int *)((v0_11 + v0_5)) = (*(int *)((v0_11 + v0_7)));
    v0_12 = (int)(v0_10 - 1) >= (int)v0_9;
    v0_11 = ((v0_11 - 4));
    v0_10 = ((v0_10 - 1));
    if (v0_12) goto L_8C06F502;
    L_8C06F526:;
    *(float *)((((v0_9 << 2) + v0_3) + 0x0)) = w0_1;
    *(unsigned int *)(((v0_9 << 2) + v0_8)) = (*(int *)((v0_2 + 0x0)));
    *(unsigned int *)(((v0_9 << 2) + v0_7)) = (v0_2 + 0x4);
    L_8C06F546:;
    v0_9 = *(int *)(((int)stk + 32));
    *(unsigned int *)(((int)stk + 32)) = (v0_9 + 0x1);
    v0_2 = ((v0_2 + 0x10));
    if (((unsigned int)(*(int *)(((int)stk + 24))) > (unsigned int)(v0_9 + 0x1))) goto L_8C06F49C;
    L_8C06F55C:;
    v0_1 = (0x0);
    v0_5 = (0x0);
    L_8C06F5CA:;
    w0_1 = *(float *)(((v0_1 + (((int)stk + 8) + 0x40)) + 0x0));
    w0_2 = (0.0f);
    w0_0 = (w0_1);
    if ((0.0f > w0_1)) goto L_8C06F5E0;
    if (!(((int)0x3 > (int)v0_5))) goto L_8C06F5E0;
    v0_0 = (((struct o6C_int *)(((int)stk + 8)))->v);
    *(int *)((int)stk + 4) = (v0_0 + 0x1);
    v0_0 = (((int (*)(int, int, int, int, int))(FUN_8c06f3d0))((*(int *)(((int)stk + 8))), (*(int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0xC))) + 0xC))), (*(int *)((v0_1 + (((int)stk + 4) + 0x38)))), (*(int *)(((int)stk + 16))), (v0_0 + 0x1))) == 0;
    if (v0_0) goto L_8C06F5C6;
    *(unsigned int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0xC))) + 0x0)) = (*(int *)(((v0_5 << 2) + (((int)stk + 8) + 0x34))));
    *(unsigned int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0xC))) + 0x4)) = (*(int *)(((v0_5 << 2) + (((int)stk + 8) + 0x28))));
    *(unsigned int *)(((*(int *)(((*(int *)(((int)stk + 12))) + 0xC))) + 0x8)) = 0x1;
    *(unsigned int *)(((*(int *)(((int)stk + 12))) + 0x0)) = (*(int *)(((int)stk + 16)));
    v0_0 = *(int *)(((int)stk + 12));
    *(unsigned int *)((v0_0 + 0x4)) = (((*(int *)(((*(int *)0x8C2C7234) + 0x4))) + (*(int *)(((int)stk + 20)))) + 0x18);
    *(unsigned int *)((v0_0 + 0x8)) = 0x0;
    v0_6 = (0x1);
    goto L_8C06F5E2;
    L_8C06F5E0:;
    v0_6 = (0x0);
    goto L_8C06F5E2;
    L_8C06F5C6:;
    v0_1 = ((v0_1 + 0x4));
    v0_5 = ((v0_5 + 0x1));
    goto L_8C06F5CA;
}

int FUN_8c09adb8(int a4)
{
    int stk[5];
    register int t1;
    register int t3;
    register int t12;
    register int t14;
    register int t16;
    register int t23;
    register int t25;
    register int t57;
    register int t63;
    register int t91;
    register int t95;
    register int t113;
    register int t26;
    register int t27;
    int t56;

    t1 = *(int *)(((a4 + 0x6C) + 0x4));
    *(unsigned int *)((((int)stk + 4) + 0x0)) = ((((struct o6C_int *)(a4))->v));
    *(unsigned int *)((((int)stk + 4) + 0x4)) = t1;
    *(unsigned int *)((((int)stk + 4) + 0x8)) = (*(int *)(((a4 + 0x6C) + 0x8)));
    t3 = (((struct oDC_int *)(a4))->v);
    (((struct oDC_uint *)(a4))->v) = (t3 - 1);
    if ((int)(t3 - 1) > 0) {
        t12 = *(int *)((((((struct o80_int *)(((((struct o19C_int *)(a4))->v))))->v)) + 0x20));
        t113 = t12;
        if ((unsigned int)t12 >= (unsigned int)((((struct oDC_int *)(a4))->v))) {
            t14 = (((struct oA8_int *)(a4))->v);
            if ((t14 & 0x40000000) == 0) {
                t16 = *(int *)0x8C2C72F0;
                (((struct o4_float *)(((int)stk + 4)))->v) = (((((struct o4_float *)(((int)stk + 4)))->v)) + 10.0f);
                *(int *)((int)stk + 0) = (a4 + 0x104);
                FUN_8c089468((((int)stk + 0) + 0x4), ((((t16 << 1) + t16) << 2) + 0x8C2C72F4), 0x2, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o198_int *)(a4))->v))))->v))))->v)), (a4 + 0x104));
                (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x60000000);
                t113 = 0xA8;
            } else {
                t113 = 0x20000000;
                if ((t14 & 0x20000000) == 0) {
                } else {
                    t23 = _jtActionGet(0x6A);
                    if (((((struct o104_int *)(a4))->v)) == 0) {
                        t25 = FUN_8c06e438();
                        if ((t25 != 0) && ((t26 = (((struct o70_int *)(t23))->v), t26 != 1) || (t27 = (((struct o10C_int *)(t23))->v), t27 == 0))) {
                            *(unsigned int *)0x8C2C723C = 0x1;
                            t113 = 0x1;
                        } else {
                            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xDFFFFFFF);
                            t113 = 0xA8;
                        }
                    } else {
                        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xDFFFFFFF);
                        t113 = 0xA8;
                    }
                }
            }
        }
    } else {
        (((struct o4_float *)(((int)stk + 4)))->v) = ((*(float *)(((int)stk + 8))) + 10.0f);
        if ((((((struct o108_int *)(a4))->v)) != 1) && (t56 = (((struct oA8_int *)(a4))->v), (t56 & 0x20000000) != 0)) {
            (((struct o115_uchar *)(a4))->v) = 0x0;
            t57 = *(int *)0x8C2C72F0;
            *(int *)((int)stk + 0) = 0x0;
            FUN_8c089468((((int)stk + 0) + 0x4), ((((t57 << 1) + t57) << 2) + 0x8C2C72F4), 0x1, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o198_int *)(a4))->v))))->v))))->v)), 0x0);
        } else {
            (((struct o115_uchar *)(a4))->v) = 0x0;
            t63 = *(int *)0x8C2C72F0;
            *(int *)((int)stk + 0) = 0x0;
            FUN_8c089468((((int)stk + 0) + 0x4), ((((t63 << 1) + t63) << 2) + 0x8C2C72F4), 0x0, ((((struct oC0_int *)(((((struct o6C_int *)(((((struct o198_int *)(a4))->v))))->v))))->v)), 0x0);
            (((struct o108_uint *)(a4))->v) = 0x0;
        }
        if (((((struct o10C_int *)(a4))->v)) == (*(int *)((((((struct o80_int *)(((((struct o19C_int *)(a4))->v))))->v)) + 0xC)))) {
            if ((unsigned char)(*(signed char *)((a4 + 0x119))) == 14) {
                (((struct o119_uchar *)(a4))->v) = 0xF;
            } else {
                (((struct o119_uchar *)(a4))->v) = 0x12;
            }
            (((struct o14C_uint *)(a4))->v) = (*(int *)0x8C1B7DA8);
            (((struct o164_float *)(a4))->v) = 0.0f;
            if (((((struct o1A0_int *)(a4))->v)) == 0) {
                (((struct o1A0_uint *)(a4))->v) = (FUN_8c09643c(a4, (a4 + 0x6C), 0x80004));
            }
        }
        t91 = (((struct o10C_int *)(a4))->v);
        (((struct o10C_uint *)(a4))->v) = (t91 - 1);
        if ((int)(t91 - 1) <= 0) {
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x7FFFFFFF);
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFFD);
            (((struct oDC_uint *)(a4))->v) = 0x0;
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0x9FFFFFFF);
            t95 = (((struct o1A0_int *)(a4))->v);
            if (t95 != 0) {
                FUN_8c0b408c(t95);
                (((struct o1A0_uint *)(a4))->v) = 0x0;
            }
            t113 = 0x1A0;
        } else {
            (((struct oDC_uint *)(a4))->v) = (*(int *)((((((struct o80_int *)(((((struct o19C_int *)(a4))->v))))->v)) + 0x14)));
            t113 = 0xDC;
        }
    }
    return t113;
}
