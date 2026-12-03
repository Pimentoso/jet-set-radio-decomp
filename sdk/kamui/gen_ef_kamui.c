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


