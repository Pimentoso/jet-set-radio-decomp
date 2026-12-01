/* Straight-line functions with calls and guards (batch gen_kl): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10E8_int { char p[0x10E8]; int v; };
struct o114_int { char p[0x114]; int v; };
struct o114_uchar { char p[0x114]; unsigned char v; };
struct o116_uchar { char p[0x116]; unsigned char v; };
struct o118_uchar { char p[0x118]; unsigned char v; };
struct o119_uchar { char p[0x119]; unsigned char v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o148_int { char p[0x148]; int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o198_int { char p[0x198]; int v; };
struct o1A0_int { char p[0x1A0]; int v; };
struct o1A0_uint { char p[0x1A0]; unsigned int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1CC_int { char p[0x1CC]; int v; };
struct o1CC_uint { char p[0x1CC]; unsigned int v; };
struct o1E4_float { char p[0x1E4]; float v; };
struct o200_int { char p[0x200]; int v; };
struct o200_uint { char p[0x200]; unsigned int v; };
struct o204_int { char p[0x204]; int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o210_int { char p[0x210]; int v; };
struct o218_uint { char p[0x218]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7D_uchar { char p[0x7D]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oB0_uint { char p[0xB0]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oD8_uint { char p[0xD8]; unsigned int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oFBC_uint { char p[0xFBC]; unsigned int v; };
struct oFCC_int { char p[0xFCC]; int v; };
int FUN_8c03c56c(int, int);
int FUN_8c03ca24(int);
int FUN_8c042ed4(int, int, int);
int FUN_8c059910(int);
int FUN_8c05d118(int);
int FUN_8c05d350(int);
int FUN_8c05d468(int);
int FUN_8c06bf04(int, int, int, int, float, float, float, float, float, float, float, float);
int FUN_8c06dbec(int);
int FUN_8c07d508(int);
int FUN_8c08b8dc(int, int);
int FUN_8c0b408c(int);
int FUN_8c0be7d8(int, int, int, float);
int FUN_8c0c32b8(int, float, float, float, float, float, float, float, float);
int FUN_8c0c3fa4(void);
int FUN_8c0c4838(void);
int FUN_8c0c4a40(void);
int FUN_8c0e6ec4(int);
int FUN_8c0f5670(void);
int FUN_8c284548(int, int);
int _jtActionGet(int);
int gdFsRead(int, int, int);
int gdFsReopenHn(int, int, int, int);
int kdDevGetFD(int, int);
int kdRecvFrame(void);
int kdSetDriverMode(int, int);
int kmProcessVertexRenderState(int);
int kmSetVertexRenderState(int);
int mpdrv_set_getcond(int, int);
int mpdrv_setcmd(int, int, int, int, int, int);
int mpdrv_stat(int, int);
int njSetBackColor(int, int, int);
int syFree(int);
int thunk_syFree(int);
int thunk_syFree_8c0b78c4(int);
int FUN_8c27ed6a(int a4);
int FUN_8c0428fc(int a4, int a5, int a6, int a7);
int FUN_8c0af610(int a4);
int FUN_8c094650(int a4);
int FUN_8c23a6d2(int a4, int a5, int a6, int a7);
int gdFsReadWG(int a4, int a5, int a6);
int FUN_8c09a7e8(int a4);
int kdDevGetVibrationInfo(int a4, int a5);
int FUN_8c08aed4(int a4);
int FUN_8c0e0678(int a4);
int FUN_8c071f00(int a4);
int FUN_8c0f495c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c07d53c(int a4);
int FUN_8c09a748(int a4, int a5);
int kdSetGetCondition(int a4, int a5);
int FUN_8c07e5ac(int a4);
int FUN_8c28c850(int a4, int a5, int a6, int a7);
int FUN_8c0ae804(int a4);
int FUN_8c06d5d4(int a4);
int FUN_8c28510a(int a4);
int FUN_8c09a6bc(int a4);
int FUN_8c03241c(int a4);
int FUN_8c0b04f8(int a4);
int mpdrv_set_dreq_ns(int a4);
int gdFsGetDirInfo(void);
int mpdrv_set_end_ns(void);
int FUN_8c04346c(int a4);
int mpdrv_get_portstatus(int a4);
int pdSetOptimize(int a4);
int FUN_8c0f4ba0(void);
int mpdrv_autoflash(int a4);
int FUN_8c0edc14(int a4);
int FUN_8c020d50(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0f44c4(int a4);
int kdGetStatus(int a4, int a5);
void FUN_8c0301f8(void);
void FUN_8c0e6550(void);
void ovFinish(void);

int FUN_8c27ed6a(int a4)
{
    register int t1;

    *(unsigned int *)(((*(int *)0x8C3304AC) + 0x0)) = 0x20000;
    t1 = *(int *)0x8C3304AC;
    switch (a4) {
    case 3:
        (((struct o60_uint *)(t1))->v) = 0x0;
        break;
    case 0:
        (((struct o60_uint *)(t1))->v) = 0x1;
        break;
    case 1:
        (((struct o60_uint *)(t1))->v) = 0x2;
        break;
    case 2:
        (((struct o60_uint *)(t1))->v) = 0x3;
        break;
    }
    kmProcessVertexRenderState((*(int *)0x8C3304AC));
    return kmSetVertexRenderState((*(int *)0x8C3304AC));
}

int FUN_8c0428fc(int a4, int a5, int a6, int a7)
{
    register int t5;
    register int t6;

    (((struct o80_uint *)(a4))->v) = 0x0;
    FUN_8c042ed4(a4, (*(int *)((((((struct o8C_int *)(a4))->v)) + 0x38))), 0x1);
    FUN_8c0e6ec4(a4);
    (((struct o168_uint *)(a4))->v) = ((((struct o210_int *)(a4))->v));
    t5 = *(int *)(((a5 << 2) + 0x8C17FF88));
    if (t5 != 0) {
        t6 = ((int (*)(int, int, int, int))(t5))(a4, a5, a6, a7);
    }
    FUN_8c05d468(a4);
    return 0x1;
}

int FUN_8c0af610(int a4)
{
    (((struct o94_uint *)(a4))->v) = ((((struct o10_int *)0x8C1B7ADC)->v));
    (((struct o98_uint *)(a4))->v) = ((((struct o0_int *)0x8C1B7ADC)->v));
    (((struct o9C_uint *)(a4))->v) = ((((struct o4_int *)0x8C1B7ADC)->v));
    (((struct oA4_uint *)(a4))->v) = 0x0;
    (((struct oA0_uint *)(a4))->v) = ((((struct o18_int *)0x8C1B7ADC)->v));
    (((struct o88_uint *)(a4))->v) = 0x8C1CB190;
    (((struct o84_uint *)(a4))->v) = 0x100;
    (((struct o8C_uint *)(a4))->v) = 0x0;
    (((struct oAC_uint *)(a4))->v) = (*(int *)0x8C1B7B3C);
    (((struct oB0_uint *)(a4))->v) = 0x0;
    return 0xB0;
}

int FUN_8c094650(int a4)
{
    register int t6;

    if (((((struct o200_int *)(a4))->v)) == 0) {
        (((struct o1CC_uint *)(a4))->v) = (*(int *)((((((struct o1C8_int *)(a4))->v)) + 0x24)));
        (((struct o1E4_float *)(a4))->v) = 0.0f;
        (((struct o200_uint *)(a4))->v) = (((((struct o200_int *)(a4))->v)) + 0x1);
        return 0x200;
    } else {
        return (FUN_8c0be7d8(((((struct o1CC_int *)(a4))->v)), (a4 + 0x1E4), 0x1, 1.0f));
    }
    return t6;
}

int FUN_8c23a6d2(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = (((struct o0_int *)0x8C330638)->v);
    (((struct o4_uint *)0x8C330638)->v) = t0;
    (((struct o8_uint *)0x8C330638)->v) = (t0 + 0x4);
    (((struct o14_uint *)0x8C330638)->v) = 0x0;
    t1 = ((int (*)(int, int, int, int))(((((struct o0_int *)0x8C32FC34)->v))))(a4, a5, a6, a7);
    t1 = ((int (*)(int, int, int, int))(((((struct o4_int *)0x8C32FC34)->v))))(a4, a5, a6, a7);
    t1 = ((int (*)(int, int, int, int))(((((struct oC_int *)0x8C32FC34)->v))))(a4, a5, a6, a7);
    (((struct o0_uint *)0x8C330638)->v) = (t0 + 0x8);
    return t1;
}

int gdFsReadWG(int a4, int a5, int a6)
{
    register int t3;

    t3 = gdFsReopenHn((*(int *)(((*(int *)0x8C2AF3C8) + 0x14))), 0x0, a4, (((a5 << 8) << 2) << 1));
    if (t3 == 0) {
        return 0xFFFFFFF3;
    }
    return (gdFsRead(t3, a5, a6));
}

int FUN_8c09a7e8(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o1A0_int *)(a4))->v);
    if (t0 != 0) {
        FUN_8c0b408c(t0);
        (((struct o1A0_uint *)(a4))->v) = 0x0;
    }
    t0 = *(signed char *)((a4 + 0x119));
    t1 = (unsigned char)t0;
    if ((unsigned char)t0 != 16) {
        (((struct o118_uchar *)(a4))->v) = 0x0;
        (((struct o119_uchar *)(a4))->v) = 0xD;
        return 0x119;
    }
    return t1;
}

int kdDevGetVibrationInfo(int a4, int a5)
{
    register int t0;

    t0 = kdDevGetFD(a5, 0x100);
    if (t0 == 0) {
        return 0xFFFFFFFF;
    }
    *(unsigned int *)((a4 + 0x0)) = (unsigned char)(*(signed char *)((t0 + 0x0)));
    *(unsigned int *)((a4 + 0x4)) = (unsigned char)(*(signed char *)((t0 + 0x1)));
    return 0x0;
}

int FUN_8c08aed4(int a4)
{
    register int t4;

    if ((((((struct o98_int *)(a4))->v)) & 0x1) != 0) {
        (((struct o9C_uint *)(a4))->v) = 0x0;
        *(unsigned int *)(((((((struct oB0_int *)(a4))->v)) << 2) + 0x8C2C7830)) = 0x0;
        return 0x8C2C7830;
    } else {
        return (FUN_8c08b8dc(((((struct oE0_int *)(a4))->v)), (a4 + 0xE4)));
    }
    return t4;
}

int FUN_8c0e0678(int a4)
{
    syFree(((((struct o114_int *)(a4))->v)));
    thunk_syFree(((((struct o148_int *)(a4))->v)));
    thunk_syFree_8c0b78c4(((((struct o14C_int *)(a4))->v)));
    return (FUN_8c06dbec((*(int *)((a4 + 0x4)))));
}

int FUN_8c071f00(int a4)
{
    register int t0;

    (((struct o98_uint *)(((((struct o6C_int *)(a4))->v))))->v) = 0x0;
    t0 = (((struct o6C_int *)(a4))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFDFFFF);
    t0 = (((struct o6C_int *)(a4))->v);
    (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFF7FF);
    (((struct o70_uint *)(a4))->v) = 0x3;
    return 0x70;
}

int FUN_8c0f495c(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    FUN_8c0c32b8(0x8C2EB630, f4, f5, f6, f7, f8, f9, f10, f11);
    FUN_8c0c4838();
    FUN_8c0c4a40();
    FUN_8c0f5670();
    return (FUN_8c0c3fa4());
}

int FUN_8c07d53c(int a4)
{
    FUN_8c07d508(a4);
    (((struct o98_uint *)(a4))->v) = (*(int *)0x8C1B7614);
    (((struct oA0_float *)(a4))->v) = 0.0f;
    (((struct o6C_uint *)(a4))->v) = 0x1;
    return 0x6C;
}

int FUN_8c09a748(int a4, int a5)
{
    register int t2;
    register int t4;

    t2 = (((struct oD0_int *)(((((struct o6C_int *)(((((struct o198_int *)(a4))->v))))->v))))->v);
    t4 = (t2 & 0x800000);
    if ((t2 & 0x800000) == 0) {
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFF7FFFFF);
        (((struct o118_uchar *)(a4))->v) = 0x0;
        return 0x118;
    }
    return t4;
}

int kdSetGetCondition(int a4, int a5)
{
    register int t0;

    t0 = mpdrv_set_getcond(a4, a5);
    if (((((struct o10E8_int *)((*(int *)0x8C33AB34)))->v)) != 0) {
        kdRecvFrame();
    }
    return t0;
}

int FUN_8c07e5ac(int a4)
{
    register int t0;
    register int t2;

    t0 = (((struct o204_int *)(a4))->v);
    t2 = t0;
    if (t0 != 22) {
        (((struct oCC_uint *)(a4))->v) = 0x3;
        (((struct o204_uint *)(a4))->v) = 0x0;
        (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFFD);
        return 0xA8;
    }
    return t2;
}

int FUN_8c28c850(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;

    t0 = *(volatile signed char *)0xFFD80004;
    *(volatile unsigned char *)0xFFD80004 = (t0 & 0xFB);
    t0 = *(volatile short *)0xFFD80028;
    *(volatile unsigned short *)0xFFD80028 = (t0 & 0xFFFFFFDF);
    t0 = *(volatile short *)0xFFD80028;
    *(volatile unsigned short *)0xFFD80028 = (t0 & 0xFFFFFEFF);
    t0 = (((struct o0_int *)0x8C33CE88)->v);
    t1 = (((struct o4_int *)0x8C33CE88)->v);
    return ((int (*)(int, int, int, int))(t0))(t1, a5, a6, a7);
}

int FUN_8c0ae804(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o98_int *)(a4))->v);
    if (t0 == 15) {
        (((struct o98_uint *)(a4))->v) = 0xC;
        return 0x98;
    }
    t1 = t0;
    if (t0 == 14) {
        (((struct o98_uint *)(a4))->v) = 0xB;
        return 0x98;
    }
    return t1;
}

int FUN_8c06d5d4(int a4)
{
    FUN_8c05d118(a4);
    FUN_8c05d350(a4);
    return (FUN_8c03ca24(a4));
}

int FUN_8c28510a(int a4)
{
    int stk[2];

    *(unsigned int *)((((int)stk + 0) + 0x0)) = a4;
    *(unsigned int *)((((int)stk + 0) + 0x4)) = 0x0;
    return (FUN_8c284548(0x28, ((int)stk + 0)));
}

int FUN_8c09a6bc(int a4)
{
    register int t0;
    register int t1;

    t0 = *(signed char *)((a4 + 0x116));
    t1 = (unsigned char)t0;
    if ((unsigned char)t0 == 1) {
        (((struct o116_uchar *)(a4))->v) = 0x5;
        (((struct o114_uchar *)(a4))->v) = 0xF;
        return 0x114;
    }
    return t1;
}

int FUN_8c03241c(int a4)
{
    register int t0;

    t0 = _jtActionGet(0x62);
    return (FUN_8c03c56c(t0, a4));
}

int FUN_8c0b04f8(int a4)
{
    (((struct oD0_uint *)(a4))->v) = 0x0;
    (((struct oA8_uint *)(a4))->v) = 0x0;
    (((struct oD4_uint *)(a4))->v) = 0x0;
    (((struct oD8_uint *)(a4))->v) = 0x0;
    (((struct oDC_uint *)(a4))->v) = 0x0;
    return 0xDC;
}

int mpdrv_set_dreq_ns(int a4)
{
    return (mpdrv_setcmd(a4, 0x1, 0x0, 0x0, 0x0, 0x0));
}

int gdFsGetDirInfo(void)
{
    register int t0;
    register int t1;

    t0 = *(int *)0x8C2AF3D8;
    if (t0 != 0) {
        t1 = *(int *)((t0 + 0x2C));
        return ((int (*)(void))(t1))();
    }
    return 0x0;
}

int mpdrv_set_end_ns(void)
{
    register int t1;

    t1 = (((struct oFCC_int *)((*(int *)0x8C33AB34)))->v);
    *(unsigned int *)((t1 + 0x0)) = ((*(int *)((t1 + 0x0))) | 0x80000000);
    return 0x0;
}

int FUN_8c04346c(int a4)
{
    (((struct o78_uint *)(a4))->v) = 0x5E;
    (((struct o218_uint *)(a4))->v) = 0x1;
    return 0x0;
}

int mpdrv_get_portstatus(int a4)
{
    return (((*(int *)0x8C33AB34) + 0x4) + ((a4 << 2) << 1));
}

int pdSetOptimize(int a4)
{
    return kdSetDriverMode(0x0, a4);
}

int FUN_8c0f4ba0(void)
{
    return njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
}

int mpdrv_autoflash(int a4)
{
    (((struct oFBC_uint *)((*(int *)0x8C33AB34)))->v) = a4;
    return 0xFBC;
}

int FUN_8c0edc14(int a4)
{
    (((struct o7D_uchar *)(a4))->v) = 0x2;
    return 0x7D;
}

int FUN_8c020d50(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    return FUN_8c06bf04(a4, 0x4, a6, a7, f4, f5, f6, f7, f8, f9, f10, f11);
}

int FUN_8c0f44c4(int a4)
{
    return FUN_8c059910(a4);
}

int kdGetStatus(int a4, int a5)
{
    return mpdrv_stat(a4, a5);
}

void FUN_8c0301f8(void)
{
    
}

void FUN_8c0e6550(void)
{
    
}

void ovFinish(void)
{
    
}
