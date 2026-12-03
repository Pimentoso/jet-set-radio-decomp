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


