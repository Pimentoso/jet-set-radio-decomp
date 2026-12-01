/* Straight-line functions with calls and guards (batch gen_lk): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10C0_int { char p[0x10C0]; int v; };
struct o10C8_uint { char p[0x10C8]; unsigned int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o11B_uchar { char p[0x11B]; unsigned char v; };
struct o124_int { char p[0x124]; int v; };
struct o128_int { char p[0x128]; int v; };
struct o128_uint { char p[0x128]; unsigned int v; };
struct o134_int { char p[0x134]; int v; };
struct o138_int { char p[0x138]; int v; };
struct o138_uint { char p[0x138]; unsigned int v; };
struct o13C_float { char p[0x13C]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o140_int { char p[0x140]; int v; };
struct o140_uint { char p[0x140]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o148_uint { char p[0x148]; unsigned int v; };
struct o150_float { char p[0x150]; float v; };
struct o160_float { char p[0x160]; float v; };
struct o164_short { char p[0x164]; short v; };
struct o170_int { char p[0x170]; int v; };
struct o188_int { char p[0x188]; int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o198_int { char p[0x198]; int v; };
struct o1C4_int { char p[0x1C4]; int v; };
struct o1C4_uint { char p[0x1C4]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1E0_float { char p[0x1E0]; float v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o2C8_short { char p[0x2C8]; short v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_short { char p[0x4C]; short v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o70_ushort { char p[0x70]; unsigned short v; };
struct o74_int { char p[0x74]; int v; };
struct o76_short { char p[0x76]; short v; };
struct o76_ushort { char p[0x76]; unsigned short v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o8E_uchar { char p[0x8E]; unsigned char v; };
struct o8F_uchar { char p[0x8F]; unsigned char v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oE0_short { char p[0xE0]; short v; };
struct oE0_ushort { char p[0xE0]; unsigned short v; };
struct oE4_ushort { char p[0xE4]; unsigned short v; };
struct oE8_int { char p[0xE8]; int v; };
int ADXPD_ExecHndl(int);
int FUN_8c01d81c(int);
int FUN_8c031150(void);
int FUN_8c03ca24(int);
int FUN_8c05d118(int);
int FUN_8c05d350(int);
int FUN_8c06b218(int, int, int, int, int, int, int, int, int, int, int, float);
int FUN_8c06dbb0(void);
int FUN_8c098484(int);
int FUN_8c098814(int);
int FUN_8c098ba8(int, int);
int FUN_8c09d0f8(int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c32b8(int, float, float, float, float, float, float, float, float);
int FUN_8c0c3fa4(void);
int FUN_8c0c4838(void);
int FUN_8c0c4a40(void);
int FUN_8c0ed140(int);
int FUN_8c0fc328(int);
int FUN_8c284548(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern int _builtin_tas(char *);
int _jtActionGet(int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int check_valid(int);
int kdGetDriverMode(int);
int kdRecvFrame(void);
int kdSetCallback(int, int, int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int mpdrv_dpf(int, int, int, int, int);
int mpdrv_set_setcond_ns(int, int, int, int);
int mpdrv_setcmd(int, int, int, int, int, int);
int ovGetLibTbl(int);
int FUN_8c09791c(int a4);
int FUN_8c0774ec(int a4);
int FUN_8c0fb214(int a4);
int FUN_8c288b48(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0a1a68(int a4);
int FUN_8c0925a4(int a4);
int FUN_8c07d23c(int a4);
int FUN_8c077264(int a4);
int FUN_8c0f4b18(int a4);
int FUN_8c0aee38(int a4);
int FUN_8c085b34(int a4, int a5);
int FUN_8c0cba84(int a4, int a5);
int FUN_8c09cccc(int a4);
int FUN_8c07cff8(int a4);
int FUN_8c077018(int a4);
int FUN_8c0998bc(int a4);
int ovSearchLib(int a4);
int FUN_8c09a5c4(int a4);
int FUN_8c27ed30(int a4);
void gdFsEntryTrEndFunc(int a4, int a5, int a6, int a7);
int FUN_8c0a5eec(int a4, int a5);
int FUN_8c02fe80(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int mpdrv_set_getlerr_ns(int a4, int a5, int a6, int a7, int a8);
int FUN_8c24cce4(void);
int FUN_8c29db86(float f4, float f5, float f6, float f7, float f8, float f9, float f10);
int mpdrv_set_getminfo_ns(int a4, int a5, int a6);
int FUN_8c0ed0f8(int a4);
int FUN_8c285048(int a4, int a5, int a6);
int FUN_8c01d76c(int a4);
int FUN_8c09a630(int a4);
int FUN_8c014e80(int a4);
int FUN_8c284e76(int a4, int a5);
int gdFsGetFileSctSize(int a4, int a5);
int gdFsOpenRange(void);
int FUN_8c09a5a8(int a4);
int mpdrv_memset_l(int a4, int a5, int a6);
int FUN_8c0e3fbc(int a4);
int mpdrv_get_timeout(void);
int FUN_8c07354c(int a4);
int FUN_8c028ffc(void);
int mpdrv_debugmode(int a4);
int syMalloc(void);
int gdFsGetSysHnG(void);
int FUN_8c06d5bc(int a4);
void FUN_8c278572(int a4);
int pdGunCheck(void);
int FUN_8c043480(void);
void FUN_8c220f0a(void);

int FUN_8c09791c(int a4)
{

    register int v0_2;
    register int v0_0;
    register int v0_1;
    register int v0_3;
    v0_2 = a4;
    v0_3 = (((struct o76_short *)(v0_2))->v);
    v0_1 = ((unsigned short)v0_3);
    v0_0 = (v0_2);
    if (((unsigned short)v0_3 == 0)) goto L_8C097936;
    if ((v0_1 == 1)) goto L_8C09794E;
    L_8C09797C:;
    return v0_1;
    L_8C09794E:;
    v0_1 = (FUN_8c098484(v0_0)) == 0;
    if (v0_1) goto L_8C09795E;
    FUN_8c098814(v0_0);
    L_8C09795E:;
    v0_2 = (((struct o78_int *)(v0_0))->v);
    (((struct o78_uint *)(v0_0))->v) = (v0_2 + 0x1);
    v0_3 = *(int *)((((((struct o7C_int *)(v0_0))->v)) + 0x24));
    v0_1 = (v0_3);
    if (((unsigned int)(v0_2 + 0x1) <= (unsigned int)v0_3)) goto L_8C09797C;
    (((struct o70_ushort *)(v0_0))->v) = 0x3;
    v0_1 = (0x70);
    goto L_8C09797C;
    L_8C097936:;
    v0_2 = FUN_8c098ba8(v0_2, 0x10000);
    v0_1 = (v0_2);
    if ((v0_2 != 0)) goto L_8C09797C;
    (((struct o76_ushort *)(v0_0))->v) = (((((struct o76_short *)(v0_0))->v)) + 0x1);
    goto L_8C09794E;
}

int FUN_8c0774ec(int a4)
{
    int t0;
    register int t1;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        if ((((((struct o170_int *)(a4))->v)) == 0) && (t0 = (((struct o1C8_int *)(a4))->v), t1 = (((struct o58_int *)(t0))->v), t1 != -1)) {
            (((struct o1CC_uint *)(a4))->v) = t1;
        } else {
            (((struct o1CC_uint *)(a4))->v) = ((((struct o54_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        }
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        return (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f));
    }
    return t0;
}

int FUN_8c0fb214(int a4)
{
    register int t0;

    FUN_8c0fc328(a4);
    if (((((struct o140_int *)(a4))->v)) != 9) {
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFDFFFF);
        (((struct o70_uint *)(a4))->v) = 0x3;
        t0 = (((struct o6C_int *)(a4))->v);
        (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFFFD);
        (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    }
    (((struct o188_uint *)(a4))->v) = (((((struct o188_int *)(a4))->v)) - 1);
    if ((int)((((struct o188_int *)(a4))->v)) < 0) {
        (((struct o188_uint *)(a4))->v) = 0x0;
    }
    return 0x188;
}

int FUN_8c288b48(int a4, int a5, int a6, int a7, int a8)
{
    register int t2;

    if (_builtin_tas((char *)(*(int *)0x8C28AA1C)) == 0) {
        mpdrv_dpf(a4, a5, a6, a7, 0x8C2A71A8);
        return 0xFFFFFFFE;
    }
    t2 = mpdrv_set_setcond_ns(a4, a5, a6, a7);
    if ((int)t2 > 0) {
        kdSetCallback(a4, a8, t2);
    }
    *(unsigned char *)(((*(int *)0x8C28AA1C) + 0x0)) = 0x0;
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t2;
}

int FUN_8c0a1a68(int a4)
{
    register int t4;
    register int t8;

    if ((unsigned short)((((struct oE0_short *)(a4))->v)) == 0) {
        (((struct o1C4_uint *)(a4))->v) = (*(int *)0x8C1B7870);
        (((struct o1E0_float *)(a4))->v) = 0.0f;
        (((struct oE0_ushort *)(a4))->v) = (((((struct oE0_short *)(a4))->v)) + 0x1);
        return 0xE0;
    } else {
        t4 = FUN_8c0be7d8(((((struct o1C4_int *)(a4))->v)), (a4 + 0x1E0), 0x1, 1.0f);
        t8 = t4;
        if (t4 != 0) {
            (((struct oE4_ushort *)(a4))->v) = 0xA;
            (((struct oE0_ushort *)(a4))->v) = 0x0;
            return 0xE0;
        }
    }
    return t8;
}

int FUN_8c0925a4(int a4)
{
    register int t0;
    register int t3;
    register int t5;
    register int t1;
    register int t12;
    register int t13;
    register int t9;
    int t4;
    register int t10;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    if ((t1 & 0x100) != 0) {
        t3 = (((struct oE8_int *)(t0))->v);
        t12 = 0xE8;
        t13 = 0x1;
        if (t3 != 0) {
            t9 = 0xE8;
            t10 = 0x0;
            if (t3 != 0) {
                t4 = t3;
                for (;;) {
                    t5 = *(int *)((t4 + 0x3C));
                    if ((t5 & 0x100) == 0) {
                        break;
                    }
                    t4 = (t4 + 0x5C);
                    t4 = (*(int *)((t4 + 0x0)));
                    if (t4 == 0) {
                        if (0x0 != 0) {
                            t4 = 0xFFFFFEFE;
                            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & t4);
                            (((struct o70_uint *)(a4))->v) = 0x2;
                            return 0x70;
                        }
                        return (t5 & 0x100);
                    }
                }
                t9 = (t5 & 0x100);
                t10 = 0x1;
            }
            t12 = t9;
            t13 = t10;
        }
        if (t13 != 0) {
            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFEFE);
            (((struct o70_uint *)(a4))->v) = 0x2;
            return 0x70;
        }
        return t12;
    }
    return (t1 & 0x100);
}

int FUN_8c07d23c(int a4)
{
    register int t5;
    register int t9;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o74_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        t5 = FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o204_uint *)(a4))->v) = 0x0;
            return 0x204;
        }
    }
    return t9;
}

int FUN_8c077264(int a4)
{
    register int t5;
    register int t9;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x14)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        t5 = FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f);
        t9 = t5;
        if (t5 != 0) {
            (((struct o204_uint *)(a4))->v) = 0x0;
            return 0x204;
        }
    }
    return t9;
}

int FUN_8c0f4b18(int a4)
{
    register int t0;

    t0 = *(int *)((a4 + 0x4));
    return (FUN_8c06b218((*(int *)(((t0 << 2) + 0x8C205DB8))), (*(int *)(((t0 << 2) + 0x8C205DF8))), (*(int *)((((*(int *)((a4 + 0x8))) << 2) + 0x8C205E48))), (*(int *)(((t0 << 2) + 0x8C20C3F0))), ((*(int *)(((t0 << 2) + 0x8C205E50)))), ((*(int *)(((t0 << 2) + 0x8C205E90)))), ((*(int *)(((t0 << 2) + 0x8C205ED0)))), (signed char)(*(signed char *)((t0 + 0x8C205E38))), 0x1B05, 0x1, a4, 102.0f));
}

int FUN_8c0aee38(int a4)
{
    register int t7;

    if (((((struct o148_int *)(a4))->v)) == 0) {
        (((struct o128_uint *)(a4))->v) = ((((struct o64_int *)(((((struct o124_int *)(a4))->v))))->v));
        (((struct o13C_float *)(a4))->v) = 0.0f;
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x40000);
        (((struct o148_uint *)(a4))->v) = (((((struct o148_int *)(a4))->v)) + 0x1);
        return 0x148;
    } else {
        return (FUN_8c0be7d8(((((struct o128_int *)(a4))->v)), (a4 + 0x13C), 0x0, 1.0f));
    }
    return t7;
}

int FUN_8c085b34(int a4, int a5)
{
    register int t2;
    register int t1;

    t1 = (FUN_8c06dbb0());
    t2 = _jtActionSet(a4, 0x8C085DFC, 0x8C0860B8, 0x8C085C4C, 0x8C085D94, 0x174, t1, 0x0);
    (((struct o6C_uint *)(t2))->v) = a4;
    (((struct oB0_uint *)(t2))->v) = (*(int *)((a5 + 0xC)));
    (((struct oB4_uint *)(t2))->v) = (*(int *)((a5 + 0x10)));
    (((struct oB8_uint *)(t2))->v) = 0x0;
    return 0xB8;
}

int FUN_8c0cba84(int a4, int a5)
{
    register int t3;
    register int t9;
    register int t0;

    t0 = check_valid(a4);
    if (t0 == 0) {
        t3 = *(int *)0x8C1CFB5C;
        t9 = a4;
        if (a4 == 0) {
            t9 = 0x1;
            if (((*(int *)((t3 + 0x0))) & 1) != 0) {
                t9 = 0x2;
            }
        }
        if (t9 == 1) {
            *(unsigned short *)((a5 + 0x0)) = ((((struct o164_short *)(t3))->v));
        } else {
            *(unsigned short *)((a5 + 0x0)) = ((((struct o2C8_short *)(t3))->v));
        }
    }
    return t0;
}

int FUN_8c09cccc(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    if ((t1 & 0x10000) != 0) {
        (((struct oD0_uint *)(t0))->v) = (t1 | 0x20);
        FUN_8c0b408c(a4);
    } else {
        FUN_8c09d0f8(a4);
    }
    (((struct oBC_uint *)(a4))->v) = ((((struct o7C_int *)(((((struct o6C_int *)(a4))->v))))->v));
    return 0xBC;
}

int FUN_8c07cff8(int a4)
{
    register int t6;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = ((((struct o64_int *)(((((struct o1C8_int *)(a4))->v))))->v));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        return (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x0, 1.0f));
    }
    return t6;
}

int FUN_8c077018(int a4)
{
    register int t6;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x3C)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        return (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f));
    }
    return t6;
}

int FUN_8c0998bc(int a4)
{
    register int t5;

    if ((unsigned char)(*(signed char *)((a4 + 0x11B))) == 0) {
        (((struct o140_uint *)(a4))->v) = (*(int *)0x8C1B7668);
        (((struct o160_float *)(a4))->v) = 0.0f;
        (((struct o11B_uchar *)(a4))->v) = ((*(signed char *)((a4 + 0x11B))) + 0x1);
        return 0x11B;
    } else {
        return (FUN_8c0be7d8(((((struct o140_int *)(a4))->v)), (a4 + 0x160), 0x1, 1.0f));
    }
    return t5;
}

int ovSearchLib(int a4)
{
    int stk[2];
    register int t1;
    register int t0;

    *(unsigned int *)(((int)stk + 0)) = a4;
    t0 = ovGetLibTbl((((int)stk + 0) + 0x4));
    t1 = 0x0;
    for (;;) {
        if ((int)t1 >= (int)(*(int *)((t0 + 0x0)))) {
            return 0xFFFFFFFD;
        }
        if ((*(int *)(((int)stk + 0))) == (*(int *)(((((t1 << 2) << 1) + (t0 + 0x8)) + 0x0)))) {
            break;
        }
        t1 = (t1 + 0x1);
    }
    return t1;
}

int FUN_8c09a5c4(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a4 + 0x116));
    if ((unsigned char)t0 == 9) {
        (((struct o116_uchar *)(a4))->v) = 0x0;
        return 0x116;
    }
    t1 = (unsigned char)t0;
    if ((unsigned char)t0 == 0) {
        t0 = (((struct oD0_int *)(((((struct o6C_int *)(((((struct o198_int *)(a4))->v))))->v))))->v);
        t1 = (t0 & 0x80);
        if ((t0 & 0x80) == 0) {
            (((struct o116_uchar *)(a4))->v) = 0x4;
            (((struct o114_uchar *)(a4))->v) = 0x9;
            return 0x114;
        }
    }
    return t1;
}

int FUN_8c27ed30(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x800;
    t1 = *(int *)0x8C3304AC;
    if (a4 != 1) {
        if (a4 != 0) {
        } else {
            (((struct o48_uint *)(t1))->v) = 0x0;
        }
    } else {
        (((struct o48_uint *)(t1))->v) = 0x1;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}

void gdFsEntryTrEndFunc(int a4, int a5, int a6, int a7)
{
    register int t2;

    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) != 0) {
            t2 = _builtin_get_imask();
            _builtin_set_imask(0xF);
            *(unsigned int *)((a4 + 0x2C)) = a5;
            *(unsigned int *)((a4 + 0x30)) = a6;
            _builtin_set_imask(t2);
        }
    }
}

int FUN_8c0a5eec(int a4, int a5)
{
    register int t0;
    register int t5;

    t0 = *(signed char *)(((a4 + 0x74) + 0x0));
    t5 = (unsigned char)(unsigned char)t0;
    if ((unsigned char)(unsigned char)t0 == 0) {
        (((struct o138_uint *)(a4))->v) = (*(int *)((((((struct o134_int *)(a4))->v)) + 0x4)));
        (((struct o150_float *)(a4))->v) = ((float)(unsigned short)(*(short *)((((((struct o138_int *)(a4))->v)) + 0x2))) + -1.0f);
        return 0x8C0A5F2C;
    }
    return t5;
}

int FUN_8c02fe80(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    FUN_8c0c32b8(0x8C2EB630, f4, f5, f6, f7, f8, f9, f10, f11);
    FUN_8c0c4838();
    FUN_8c0c4a40();
    *(volatile int *)(((a4 + 0x4C) + 0x0));
    FUN_8c031150();
    return (FUN_8c0c3fa4());
}

int mpdrv_set_getlerr_ns(int a4, int a5, int a6, int a7, int a8)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 8) + 0x0)) = a5;
    *(unsigned int *)((((int)stk + 8) + 0x4)) = ((((a6 << 16) << 8) | (a7 << 16)) | a8);
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    return (mpdrv_setcmd(a4, 0xD, ((int)stk + 8), 0x2, 0x0, 0x0));
}

int FUN_8c24cce4(void)
{
    register int t0;
    register int t2;

    t0 = (((struct o0_int *)0x8C330654)->v);
    (((struct o4_uint *)0x8C330654)->v) = t0;
    (((struct o8_uint *)0x8C330654)->v) = (t0 + 0x8);
    (((struct o14_uint *)0x8C330654)->v) = 0x0;
    t2 = ((int (*)(void))((*(int *)0x8C32FC58)))();
    (((struct o0_uint *)0x8C330654)->v) = (t0 + 0x10);
    return t2;
}

int FUN_8c29db86(float f4, float f5, float f6, float f7, float f8, float f9, float f10)
{
    register int t0;
    register int t1;
    register int t3;

    t0 = 0x8C34DB58;
    for (;;) {
        t1 = *(int *)((t0 + 0x0));
        t3 = t1;
        if (t1 == 1) {
            t3 = (ADXPD_ExecHndl(t0));
        }
        t0 = (t0 + 0x34);
        if ((unsigned int)t0 >= (unsigned int)0x8C34DCF8) {
            break;
        }
    }
    return t3;
}

int mpdrv_set_getminfo_ns(int a4, int a5, int a6)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 8) + 0x0)) = a5;
    *(unsigned int *)((((int)stk + 8) + 0x4)) = ((a6 << 16) << 8);
    *(int *)((int)stk + 4) = 0x0;
    *(int *)((int)stk + 0) = 0x0;
    return (mpdrv_setcmd(a4, 0xA, ((int)stk + 8), 0x2, 0x0, 0x0));
}

int FUN_8c0ed0f8(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a4 + 0x8E));
    (((struct o8E_uchar *)(a4))->v) = (t0 + 0x1);
    t1 = *(signed char *)((a4 + 0x8F));
    (((struct o8F_uchar *)(a4))->v) = (t1 - 1);
    if ((int)(signed char)(t0 + 0x1) >= (int)(signed char)(t1 - 1)) {
        (((struct o6C_uint *)(a4))->v) = 0x3;
    }
    return FUN_8c0ed140(a4);
}

int FUN_8c285048(int a4, int a5, int a6)
{
    int stk[4];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a5;
    *(unsigned int *)((((int)stk + 0) + 0x8)) = a6;
    *(unsigned int *)((((int)stk + 0) + 0xC)) = 0x0;
    return (FUN_8c284548(0x15, ((int)stk + 0)));
}

int FUN_8c01d76c(int a4)
{
    FUN_8c05d118(a4);
    FUN_8c05d350(a4);
    return (FUN_8c03ca24(a4));
}

int FUN_8c09a630(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a4 + 0x116));
    t1 = (unsigned char)t0;
    if (((unsigned char)t0 == 10) || ((unsigned char)t0 == 11)) {
        (((struct o116_uchar *)(a4))->v) = 0x3;
        (((struct o114_uchar *)(a4))->v) = 0xB;
        return 0x114;
    }
    return t1;
}

int FUN_8c014e80(int a4)
{
    register int t0;
    register int t1;

    t0 = _jtActionGet(0x17);
    t1 = t0;
    if (t0 == 0) {
        (((struct oA8_uint *)(a4))->v) = 0x8C014EA8;
        return 0xA8;
    }
    return t1;
}

int FUN_8c284e76(int a4, int a5)
{
    int stk[2];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = a5;
    return (FUN_8c284548(0x1C, ((int)stk + 0)));
}

int gdFsGetFileSctSize(int a4, int a5)
{
    if (a4 != 0) {
        if (((((struct o4C_short *)(a4))->v)) == 0) {
            return 0x0;
        }
        *(unsigned int *)((a5 + 0x0)) = (*(int *)((a4 + 0x10)));
        return 0x1;
    }
    return 0x0;
}

int gdFsOpenRange(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = (((struct o44_int *)(t0))->v);
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int FUN_8c09a5a8(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a4 + 0x116));
    t1 = (unsigned char)t0;
    if ((unsigned char)t0 == 9) {
        (((struct o116_uchar *)(a4))->v) = 0x8;
        return 0x116;
    }
    return t1;
}

int mpdrv_memset_l(int a4, int a5, int a6)
{
    register int t0;
    register int t1;

    if ((int)a6 > 0) {
        t0 = a4;
        t1 = 0x0;
        for (;;) {
            t1 = (t1 + 0x1);
            *(unsigned int *)((t0 + 0x0)) = a5;
            t0 = (t0 + 0x4);
            if ((int)t1 >= (int)a6) {
                break;
            }
        }
    }
    return a6;
}

int FUN_8c0e3fbc(int a4)
{
    (((struct o7C_uint *)(a4))->v) = (((((struct o7C_int *)(a4))->v)) | 0x2);
    return 0x7C;
}

int mpdrv_get_timeout(void)
{
    return (unsigned short)(short)((unsigned int)((((struct o10C0_int *)((*(int *)0x8C33AB34)))->v)) >> 16);
}

int FUN_8c07354c(int a4)
{
    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o98_uint *)(a4))->v) = 0x0;
    return 0x98;
}

int FUN_8c028ffc(void)
{
    return ((*(int *)0x8C110734) + 0x280);
}

int mpdrv_debugmode(int a4)
{
    (((struct o10C8_uint *)((*(int *)0x8C33AB34)))->v) = a4;
    return 0x10C8;
}

int syMalloc(void)
{
    register int t1;

    t1 = *(int *)(((*(int *)0x8C33E2F8) + 0x0));
    return ((int (*)(void))(t1))();
}

int gdFsGetSysHnG(void)
{
    return (*(int *)(((*(int *)0x8C2AF3C8) + 0x14)));
}

int FUN_8c06d5bc(int a4)
{
    return FUN_8c01d81c(a4);
}

void FUN_8c278572(int a4)
{
    *(unsigned int *)0x8C32FE2C = a4;
}

int pdGunCheck(void)
{
    return kdGetDriverMode(0x8);
}

int FUN_8c043480(void)
{
    return 0x0;
}

void FUN_8c220f0a(void)
{
    for (;;) {
    }
}
