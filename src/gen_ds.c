/* Straight-line functions with calls and guards (batch gen_ds): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

typedef struct { int w[29]; } Stk29;
struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o144_int { char p[0x144]; int v; };
struct o144_uint { char p[0x144]; unsigned int v; };
struct o150_int { char p[0x150]; int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o154_uint { char p[0x154]; unsigned int v; };
struct o168_int { char p[0x168]; int v; };
struct o168_uint { char p[0x168]; unsigned int v; };
struct o16C_uint { char p[0x16C]; unsigned int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_uint { char p[0x178]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o180_uint { char p[0x180]; unsigned int v; };
struct o184_uint { char p[0x184]; unsigned int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_float { char p[0x20]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o228_uint { char p[0x228]; unsigned int v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o264_int { char p[0x264]; int v; };
struct o26C_uint { char p[0x26C]; unsigned int v; };
struct o270_uint { char p[0x270]; unsigned int v; };
struct o274_uint { char p[0x274]; unsigned int v; };
struct o278_uint { char p[0x278]; unsigned int v; };
struct o27C_uint { char p[0x27C]; unsigned int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2F4_uint { char p[0x2F4]; unsigned int v; };
struct o2F8_uint { char p[0x2F8]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o30_uint { char p[0x30]; unsigned int v; };
struct o30_ushort { char p[0x30]; unsigned short v; };
struct o32_ushort { char p[0x32]; unsigned short v; };
struct o34_float { char p[0x34]; float v; };
struct o34_ushort { char p[0x34]; unsigned short v; };
struct o364_uint { char p[0x364]; unsigned int v; };
struct o370_uint { char p[0x370]; unsigned int v; };
struct o374_float { char p[0x374]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3E8_int { char p[0x3E8]; int v; };
struct o3F8_int { char p[0x3F8]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_float { char p[0x44]; float v; };
struct o44_int { char p[0x44]; int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_float { char p[0x48]; float v; };
struct o48_int { char p[0x48]; int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_int { char p[0x50]; int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o6_uchar { char p[0x6]; unsigned char v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o668_uint { char p[0x668]; unsigned int v; };
struct o66C_uint { char p[0x66C]; unsigned int v; };
struct o670_uint { char p[0x670]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o7_uchar { char p[0x7]; unsigned char v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uchar { char p[0x8]; unsigned char v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o81C_float { char p[0x81C]; float v; };
struct o81C_uint { char p[0x81C]; unsigned int v; };
struct o820_float { char p[0x820]; float v; };
struct o824_float { char p[0x824]; float v; };
struct o828_float { char p[0x828]; float v; };
struct o82C_float { char p[0x82C]; float v; };
struct o830_float { char p[0x830]; float v; };
struct o84_float { char p[0x84]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o9_uchar { char p[0x9]; unsigned char v; };
struct o90_int { char p[0x90]; int v; };
struct o9C_float { char p[0x9C]; float v; };
struct oA0_float { char p[0xA0]; float v; };
struct oA4_float { char p[0xA4]; float v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_int { char p[0xAC]; int v; };
struct oAC_uint { char p[0xAC]; unsigned int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC4_int { char p[0xC4]; int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oFC_float { char p[0xFC]; float v; };
int FUN_8c013ca8(int, int);
int FUN_8c01aee4(int, int);
int FUN_8c0278b4(int);
float FUN_8c0278cc(int);
int FUN_8c03fe0c(int, int);
int FUN_8c0530c0(int, int);
int FUN_8c055e10(int);
int FUN_8c0560d8(int, int);
int FUN_8c056174(int);
int FUN_8c056874(int);
int FUN_8c056d20(int, int);
int FUN_8c056dc4(int);
int FUN_8c056de4(int);
int FUN_8c056e1c(int);
int FUN_8c056e50(int, int);
int FUN_8c057360(int, int);
int FUN_8c06e4b0(int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b12a8(int, int);
int FUN_8c0c02d8(int, int, float);
int FUN_8c0c1778(int, int, int, int, float);
int FUN_8c0c1bd4(int);
int FUN_8c0c1d70(int);
int FUN_8c0c5884(int, int, int);
int FUN_8c0d6624(int, int, int, int);
int FUN_8c0d664c(int, int, int, int);
int FUN_8c0d777c(int);
int FUN_8c0d77d4(int);
int FUN_8c0d78b8(int);
int FUN_8c0d7a98(int);
int FUN_8c0d7e98(int);
int FUN_8c0d8004(int);
int FUN_8c104fd4(int, int, int);
int FUN_8c1053f0(int, int, int, float);
int FUN_8c105454(int, int, int, float);
int FUN_8c2259de(int, int, int);
int FUN_8c275af8(int, int, int, float, float, float, float);
int FUN_8c275b88(int, int, int, float, float, float, float);
int FUN_8c2766d4(int);
int FUN_8c2774b0(void);
int FUN_8c277582(void);
int FUN_8c27760c(void);
int FUN_8c2776b8(void);
int FUN_8c27807c(int);
int FUN_8c2780c4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int FUN_8c280e98(int, int, int, int, int, int, int, int);
int FUN_8c2814d0(int, int, int, int, int, int, int, int);
int FUN_8c281bec(int, int, int);
int FUN_8c2820b0(int, int, int);
int FUN_8c293e46(int, int, int);
int FUN_8c29422e(int, int, int);
int FUN_8c29ff16(void);
int FUN_8c2a4f34(int, int);
int FUN_8c2a4f84(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int buIsFormat(int);
int check_fat_all(int, int, int);
int get_fat(int, int, int);
static float iaFscaC(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return c;
}
static float iaFscaS(int a)
{
    float s;
    float c;

    _builtin_fsca(a, &s, &c);
    return s;
}
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
int kmActivateFrameBuffer(int, int, int, int);
int kmCreateFrameBufferSurface(int, int, int, int);
int kmCreateTABuffer(int, int);
int kmCreateVertexBuffer(int, int, int, int);
int kmiReadRegister(int);
int kmiWriteRegister(int, int);
int njCalcVector(int, int, int, float, float, float, float, float, float, float, float);
int njClearMatrix(float, float, float, float, float, float, float, float);
int njGetkmPointer(void);
int njSetkmPointer(void);
int njSubVector(int, int);
int njTranslateEx(int);
int njUnitVector(int);
int sdDrvCheckExecute(void);
int sdHostCmdSet(int);
int sdMemBlkCheck(int, int, int, int);
int sdMemBlkQueueGetPushNum(int, int, int, int);
int sdSndClearFxPrg(void);
int sdSndStopAll(void);
int sdSysErrTrap(int, int);
int sdSysFlushHostCmd(void);
int sdSysServer(void);
int search_fat(int, int, int);
int search_fat_free(int, int, int);
int search_fat_used(int, int, int);
int set_fat(int, int, int);
int syG2DmaSetPrm(int, int, int, int, int, int, int, int, int);
int syG2DmaTrigger(int, int);
int syTmrCountToMicro(int);
int syTmrGetCount(void);
int vmsfs_read_retry(int, int, int);
int vmsfs_unmount(int);
int vmsfs_write_retry(int, int, int);
int vmsfs_xfind(int, int, int);
int vmsio_ismount(int);
int vmsio_isready(int);
int write_fat(int, int, int);
int sdMemBlkDmaTransfer(int a4, int a5, int a6, int a7);
int FUN_8c0c4838(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int kmiGetDisplayData(int a4, int a5, int a6);
int kmiCopyDummyGlobalData(int a4);
int njSetView(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0d8108(int a4);
int FUN_8c03b18c(int a4);
int FUN_8c055098(int a4);
int kmiAllocSysConfig(int a4);
int FUN_8c275968(int a4, int a5, int a6);
int kmiWriteFBRegister(Stk29 s);
int vmsfs_xdefrag(int a4, int a5, int a6, int a7);
int sdDrvFinish(int a4, int a5, int a6, int a7);
int FUN_8c0a4c2c(int a4, int a5, int a6);
int FUN_8c04abe0(int a4, int a5);
int FUN_8c0ba930(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0ba790(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0d9700(int a4, int a5);
int kmfGetInternalSystemMetrics(int a4);

int sdMemBlkDmaTransfer(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t4;
    register int t5;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t1 = sdMemBlkCheck(a4, a5, a6, a7);
    t2 = t1;
    if (t1 != 0) {
    } else {
        t2 = 0x3000002;
        if (((*(int *)((a4 + 0x20))) & 31) != 0) {
        } else {
            *(unsigned int *)0x8C35A220 = 0x0;
            *(unsigned int *)((a4 + 0x8)) = 0x0;
            t4 = syG2DmaSetPrm(((((struct o60_int *)((*(int *)0x8C2AFD50)))->v)), (a5 + 0xA0800000), (*(int *)((a4 + 0x1C))), (*(int *)((a4 + 0x20))), 0x0, 0x1, 0x1, 0x8C29FF30, a4);
            *(unsigned int *)0x8C35A220 = t4;
            if (t4 != 0) {
                FUN_8c29ff16();
            }
            t4 = syTmrGetCount();
            *(unsigned int *)((a4 + 0x2C)) = (syTmrCountToMicro(t4));
            t4 = syG2DmaTrigger(((((struct o60_int *)((*(int *)0x8C2AFD50)))->v)), 0x0);
            *(unsigned int *)0x8C35A220 = t4;
            if (t4 != 0) {
                FUN_8c29ff16();
            }
            (((struct o64_uint *)((*(int *)0x8C2AFD50)))->v) = a4;
            t4 = *(int *)0x8C2AFD50;
            (((struct o58_uint *)(t4))->v) = (((((struct o58_int *)(t4))->v)) + 0x1);
            *(unsigned int *)(((((((*(int *)0x8C35C238) << 2) << 2) << 1) + 0x8C35A238) + 0x0)) = (a5 + 0xA0800000);
            *(unsigned int *)(((((((*(int *)0x8C35C238) << 2) << 2) << 1) + 0x8C35A238) + 0x4)) = (*(int *)((a4 + 0x1C)));
            *(unsigned int *)(((((((*(int *)0x8C35C238) << 2) << 2) << 1) + 0x8C35A238) + 0x8)) = (*(int *)((a4 + 0x20)));
            *(unsigned int *)(((((((*(int *)0x8C35C238) << 2) << 2) << 1) + 0x8C35A238) + 0xC)) = (*(int *)((a4 + 0x2C)));
            *(unsigned int *)(((((((*(int *)0x8C35C238) << 2) << 2) << 1) + 0x8C35A238) + 0x10)) = (*(int *)0x8C35A220);
            t4 = *(int *)0x8C35C238;
            t5 = ((~(((~(t4 + 0x1)) + 0x1) & 0xFF)) + 0x1);
            if ((int)(t4 + 0x1) >= 0) {
                t5 = ((t4 + 0x1) & 0xFF);
            }
            *(unsigned int *)0x8C35C238 = t5;
            t2 = t1;
        }
    }
    if (t2 != 0) {
        sdSysErrTrap(0x8C29FD90, t2);
    }
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return t2;
}

int FUN_8c0c4838(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register float u0;
    register float u1;
    register float u2;

    if (((((struct o1C_int *)0x8C2FC9E4)->v)) != 0) {
        u0 = (((struct o8_float *)0x8C2FC9E4)->v);
        (((struct o8_float *)0x8C2FC9E4)->v) = (u0 - 1.0f);
        if (0.0f > (u0 - 1.0f)) {
            (((struct o34_float *)0x8C2FC958)->v) = 0.0f;
            (((struct o8_float *)0x8C2FC9E4)->v) = 0.0f;
            (((struct o20_float *)0x8C2FC958)->v) = 0.0f;
            (((struct o24_float *)0x8C2FC958)->v) = 0.0f;
            (((struct o28_float *)0x8C2FC958)->v) = 0.0f;
            (((struct o2C_float *)0x8C2FC958)->v) = 0.0f;
            (((struct o30_float *)0x8C2FC958)->v) = 0.0f;
            (((struct o38_float *)0x8C2FC958)->v) = 0.0f;
            (((struct o3C_float *)0x8C2FC958)->v) = 0.0f;
        }
        u0 = (((struct o0_float *)0x8C2FC958)->v);
        u1 = (((struct o20_float *)0x8C2FC958)->v);
        u2 = (((struct o4_float *)0x8C2FC958)->v);
        (((struct o14_float *)0x8C2FC958)->v) = (((((struct o14_float *)0x8C2FC958)->v)) + ((((struct o34_float *)0x8C2FC958)->v)));
        (((struct o0_float *)0x8C2FC958)->v) = (u0 + u1);
        u0 = (((struct o8_float *)0x8C2FC958)->v);
        u1 = (((struct o28_float *)0x8C2FC958)->v);
        (((struct o4_float *)0x8C2FC958)->v) = (u2 + ((((struct o24_float *)0x8C2FC958)->v)));
        u2 = (((struct o2C_float *)0x8C2FC958)->v);
        (((struct o8_float *)0x8C2FC958)->v) = (u0 + u1);
        u0 = (((struct o10_float *)0x8C2FC958)->v);
        (((struct oC_float *)0x8C2FC958)->v) = (((((struct oC_float *)0x8C2FC958)->v)) + u2);
        (((struct o10_float *)0x8C2FC958)->v) = (u0 + ((((struct o30_float *)0x8C2FC958)->v)));
        (((struct o18_float *)0x8C2FC958)->v) = (((((struct o18_float *)0x8C2FC958)->v)) + ((((struct o38_float *)0x8C2FC958)->v)));
        (((struct o1C_float *)0x8C2FC958)->v) = (((((struct o1C_float *)0x8C2FC958)->v)) + ((((struct o3C_float *)0x8C2FC958)->v)));
        njCalcVector(0x0, 0x8C2FC96C, 0x8C2FC9F4, f4, f5, f6, f7, f8, f9, f10, f11);
        njUnitVector(0x8C2FC9F4);
    }
    t0 = (((struct o20_int *)0x8C2FC9E4)->v);
    t1 = t0;
    if (t0 != 0) {
        u0 = (((struct oC_float *)0x8C2FC9E4)->v);
        (((struct oC_float *)0x8C2FC9E4)->v) = (u0 - 1.0f);
        if (0.0f > (u0 - 1.0f)) {
            (((struct o3C_float *)0x8C2FC9A4)->v) = 0.0f;
            (((struct oC_float *)0x8C2FC9E4)->v) = 0.0f;
            (((struct o24_float *)0x8C2FC9A4)->v) = 0.0f;
            (((struct o28_float *)0x8C2FC9A4)->v) = 0.0f;
            (((struct o2C_float *)0x8C2FC9A4)->v) = 0.0f;
            (((struct o30_float *)0x8C2FC9A4)->v) = 0.0f;
            (((struct o34_float *)0x8C2FC9A4)->v) = 0.0f;
            (((struct o38_float *)0x8C2FC9A4)->v) = 0.0f;
            (((struct o0_float *)0x8C2FC9E4)->v) = 0.0f;
            (((struct o4_float *)0x8C2FC9E4)->v) = 0.0f;
        }
        u0 = (((struct o0_float *)0x8C2FC9A4)->v);
        (((struct o18_float *)0x8C2FC9A4)->v) = (((((struct o18_float *)0x8C2FC9A4)->v)) + ((((struct o3C_float *)0x8C2FC9A4)->v)));
        u1 = (((struct o4_float *)0x8C2FC9A4)->v);
        u2 = (((struct o28_float *)0x8C2FC9A4)->v);
        (((struct o0_float *)0x8C2FC9A4)->v) = (u0 + ((((struct o24_float *)0x8C2FC9A4)->v)));
        (((struct o4_float *)0x8C2FC9A4)->v) = (u1 + u2);
        u0 = (((struct oC_float *)0x8C2FC9A4)->v);
        (((struct o8_float *)0x8C2FC9A4)->v) = (((((struct o8_float *)0x8C2FC9A4)->v)) + ((((struct o2C_float *)0x8C2FC9A4)->v)));
        u1 = (((struct o10_float *)0x8C2FC9A4)->v);
        (((struct oC_float *)0x8C2FC9A4)->v) = (u0 + ((((struct o30_float *)0x8C2FC9A4)->v)));
        u0 = (((struct o14_float *)0x8C2FC9A4)->v);
        (((struct o10_float *)0x8C2FC9A4)->v) = (u1 + ((((struct o34_float *)0x8C2FC9A4)->v)));
        (((struct o14_float *)0x8C2FC9A4)->v) = (u0 + ((((struct o38_float *)0x8C2FC9A4)->v)));
        (((struct o1C_float *)0x8C2FC9A4)->v) = (((((struct o1C_float *)0x8C2FC9A4)->v)) + ((((struct o0_float *)0x8C2FC9E4)->v)));
        (((struct o20_float *)0x8C2FC9A4)->v) = (((((struct o20_float *)0x8C2FC9A4)->v)) + ((((struct o4_float *)0x8C2FC9E4)->v)));
        t1 = 0x8C2FC9E4;
    }
    return t1;
}

int kmiGetDisplayData(int a4, int a5, int a6)
{
    int stk[6];
    register int t0;
    register int t2;
    register int t4;
    register int t10;
    register int t51;
    register int t85;
    int t7;
    register int t82;
    register int t32;

    t0 = (((struct o4_int *)0x8C2A62B8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o0_int *)0x8C2A62B8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C2A62B8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x8)) = ((((struct o8_int *)0x8C2A62B8)->v));
    *(unsigned int *)((((int)stk + 0) + 0xC)) = t2;
    t4 = (((struct o14_int *)0x8C2A62B8)->v);
    *(unsigned int *)((((int)stk + 0) + 0x10)) = ((((struct o10_int *)0x8C2A62B8)->v));
    *(unsigned int *)((((int)stk + 0) + 0x14)) = t4;
    t10 = 0x280;
    if ((((((struct o0_int *)0x8C32F4F8)->v)) != 1) && (t7 = (((struct o4_int *)0x8C32F4F8)->v), (t7 & 16) == 0)) {
        t10 = 0x140;
    }
    if (a5 == 1) {
        *(unsigned int *)0x8C32F7A4 = ((((*(int *)0x8C32F7A4) & 0xFFA0FFFF) | (a5 << 22)) | ((((unsigned int)((unsigned int)((unsigned int)((a6 + 0x1F) & 0xFFFFFFE0) >> 2) >> 2) >> 1) & 0x1F) << 16));
        t82 = ((a6 + 0x1F) & 0xFFFFFFE0);
    } else {
        t82 = 0x1E0;
        if (((((struct o0_int *)0x8C32F4F8)->v)) == 1) {
        } else {
            t82 = 0xF0;
            if (((((((struct o4_int *)0x8C32F4F8)->v)) & 0x1) != 1) && ((t32 = (((struct o4_int *)0x8C32F4F8)->v), (t32 & 0x2C) == 32) && (0x1 != 0))) {
            } else {
                if ((((((struct o4_int *)0x8C32F4F8)->v)) & 32) != 0) {
                    t82 = 0x1E0;
                    if ((((((struct o4_int *)0x8C32F4F8)->v)) & 0x42) == 66) {
                        t82 = (*(int *)(((((((struct o14_int *)0x8C32F4F8)->v)) << 2) + 0x8C32F9B4)));
                    }
                } else {
                    t82 = 0xF0;
                    if ((((((struct o4_int *)0x8C32F4F8)->v)) & 0x62) == 66) {
                        t51 = *(int *)(((((((struct o14_int *)0x8C32F4F8)->v)) << 2) + 0x8C32F9B4));
                        t82 = (((int)((unsigned int)((int)((unsigned int)t51 + (unsigned int)0x0)) + ((((int)0x0 > (int)t51)) ? 1u : 0u))) >> 1);
                    }
                }
            }
        }
    }
    (((struct o0_uint *)0x8C32FB18)->v) = t10;
    (((struct o4_uint *)0x8C32FB18)->v) = t82;
    t85 = a4;
    if (a4 != 0xFF) {
    } else {
        t85 = ((((struct o8_int *)0x8C32F4F8)->v));
    }
    (((struct o8_uint *)0x8C32FB18)->v) = ((unsigned int)((unsigned int)(*(int *)((((int)stk + 0) + (t85 << 2)))) >> 2) >> 1);
    (((struct o18_uint *)0x8C32FB18)->v) = ((((((struct o0_int *)0x8C32FB18)->v)) * ((((struct o4_int *)0x8C32FB18)->v))) * ((((struct o8_int *)0x8C32FB18)->v)));
    return 0x60;
}

int kmiCopyDummyGlobalData(int a4)
{
    int stk[9];
    register int t0;
    register int t2;
    register int t5;
    register int t6;
    register int t11;
    register int t14;
    register int t30;
    register int t33;
    register int t55;
    register int t58;
    register int t80;
    register int t83;
    register int t102;
    register int t119;
    register int t107;
    register int t105;
    register int t112;
    register int t108;
    register int t110;
    register int t111;
    register int t9;
    register int t10;
    int t29;
    int t54;
    int t79;

    t0 = (((struct o4_int *)0x8C2A65D0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = ((((struct o0_int *)0x8C2A65D0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x4)) = t0;
    t2 = (((struct oC_int *)0x8C2A65D0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x8)) = ((((struct o8_int *)0x8C2A65D0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0xC)) = t2;
    t5 = (((struct o14_int *)0x8C2A65D0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x10)) = ((((struct o10_int *)0x8C2A65D0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x14)) = t5;
    t6 = (((struct o1C_int *)0x8C2A65D0)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x18)) = ((((struct o18_int *)0x8C2A65D0)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x1C)) = t6;
    if ((((*(int *)0x8C32F944) & 1) != 0) && ((t9 = *(int *)0x8C32F820, t9 == 0) || (t10 = *(int *)0x8C32F8FC, t10 != 32))) {
        *(unsigned int *)(((int)stk + 0)) = 0x0;
        if ((unsigned int)0x0 < (unsigned int)a4) {
            t11 = 0x8C32FB5C;
            for (;;) {
                FUN_8c2259de((*(int *)((t11 + 0x0))), (((int)stk + 0) + 0x4), 0x20);
                t14 = *(int *)(((int)stk + 0));
                *(unsigned int *)(((int)stk + 0)) = (t14 + 0x1);
                t11 = (t11 + 0x14);
                if ((unsigned int)(t14 + 0x1) >= (unsigned int)a4) {
                    break;
                }
            }
        }
        (((struct o0_uint *)0x8C32FBB8)->v) = 0x8;
    }
    if (((*(int *)0x8C32F944) & 2) != 0) {
        *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x81000000;
        if (((*(int *)0x8C32F820) != 0) && (t29 = *(int *)0x8C32F8FC, t29 == 33)) {
        } else {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t30 = 0x8C32FB5C;
                for (;;) {
                    FUN_8c2259de((*(int *)((t30 + 0x4))), (((int)stk + 0) + 0x4), 0x20);
                    t33 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t33 + 0x1);
                    t30 = (t30 + 0x14);
                    if ((unsigned int)(t33 + 0x1) >= (unsigned int)a4) {
                        break;
                    }
                }
            }
            (((struct o4_uint *)0x8C32FBB8)->v) = 0x8;
        }
    }
    if (((*(int *)0x8C32F944) & 4) != 0) {
        *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x82000000;
        if (((*(int *)0x8C32F820) != 0) && (t54 = *(int *)0x8C32F8FC, t54 == 34)) {
        } else {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t55 = 0x8C32FB5C;
                for (;;) {
                    FUN_8c2259de((*(int *)((t55 + 0x8))), (((int)stk + 0) + 0x4), 0x20);
                    t58 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t58 + 0x1);
                    t55 = (t55 + 0x14);
                    if ((unsigned int)(t58 + 0x1) >= (unsigned int)a4) {
                        break;
                    }
                }
            }
            (((struct o8_uint *)0x8C32FBB8)->v) = 0x8;
        }
    }
    if (((*(int *)0x8C32F944) & 0x8) != 0) {
        *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x83000000;
        if (((*(int *)0x8C32F820) != 0) && (t79 = *(int *)0x8C32F8FC, t79 == 35)) {
        } else {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t80 = 0x8C32FB5C;
                for (;;) {
                    FUN_8c2259de((*(int *)((t80 + 0xC))), (((int)stk + 0) + 0x4), 0x20);
                    t83 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t83 + 0x1);
                    t80 = (t80 + 0x14);
                    if ((unsigned int)(t83 + 0x1) >= (unsigned int)a4) {
                        break;
                    }
                }
            }
            (((struct oC_uint *)0x8C32FBB8)->v) = 0x8;
        }
    }
    t102 = *(int *)0x8C32F944;
    t119 = t102;
    if ((t102 & 16) != 0) {
        *(unsigned int *)(((((int)stk + 0) + 0x4) + 0x0)) = 0x84000000;
        t107 = 0;
        if ((*(int *)0x8C32F820) != 0) {
            t105 = *(int *)0x8C32F8FC;
            if (t105 != 36) {
                t112 = t105;
                t107 = 1;
            }
        } else {
            t112 = 0x8C32F820;
            t107 = 1;
        }
        if (t107) {
            *(unsigned int *)(((int)stk + 0)) = 0x0;
            if ((unsigned int)0x0 < (unsigned int)a4) {
                t108 = 0x8C32FB5C;
                for (;;) {
                    t110 = FUN_8c2259de((*(int *)((t108 + 0x10))), (((int)stk + 0) + 0x4), 0x20);
                    t111 = *(int *)(((int)stk + 0));
                    *(unsigned int *)(((int)stk + 0)) = (t111 + 0x1);
                    t108 = (t108 + 0x14);
                    if ((unsigned int)(t111 + 0x1) >= (unsigned int)a4) {
                        break;
                    }
                }
                t112 = t110;
            }
            (((struct o10_uint *)0x8C32FBB8)->v) = 0x8;
            t119 = t112;
        } else {
            t119 = t105;
        }
    }
    return t119;
}

int njSetView(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[8];
    register int t0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;
    register float u6;
    register float u7;
    register float u8;
    register float u9;
    register float u14;
    register float u16;
    register float u17;
    register float u10;
    register float u21;
    register float u22;
    register float u24;
    register float u27;
    register float u28;
    register float u29;
    register float u30;
    register float u31;
    register float u32;
    register float u33;
    register float u34;
    register float u37;
    register float u38;
    register float u39;
    register float u40;
    register float u41;
    register float u42;
    register float u43;
    register float u44;
    register float u46;
    register float u55;
    register float u57;
    register float u66;
    register float u68;
    register float u77;
    register float u79;
    float s1;

    t0 = (((struct o58_int *)(a4))->v);
    u1 = iaFscaS((-t0));
    u2 = iaFscaC((-t0));
    *(float *)((((int)stk + 0) + 0x0)) = u1;
    (((struct o4_float *)(((int)stk + 0)))->v) = u2;
    u3 = (((struct o4C_float *)(a4))->v);
    u4 = (((struct o54_float *)(a4))->v);
    u5 = (((struct o50_float *)(a4))->v);
    u6 = (((struct o50_float *)(a4))->v);
    u7 = (u4 * u4);
    u7 = u7 + u3 * u3;
    u8 = u7;
    u8 = u8 + u5 * u5;
    u9 = iaFsrra(u8);
    u14 = f10;
    u16 = 1.0f;
    u17 = 0.0f;
    if (u7 > 9.99999997e-07f) {
        u10 = iaFsrra(u7);
        u14 = u10;
        u16 = (((((struct o54_float *)(a4))->v)) * u10);
        u17 = (-(((((struct o4C_float *)(a4))->v)) * u10));
    }
    u21 = (u6 * u9);
    u22 = ((*(float *)(((int)stk + 0))) * u21);
    u24 = (u22 * u17);
    *(float *)((a4 + 0x0)) = ((((*(float *)(((int)stk + 4))) * u16)) - u24);
    *(unsigned int *)(((int)stk + 12)) = (a4 + 0x4);
    u27 = (u6 * u9);
    u28 = ((*(float *)(((int)stk + 4))) * u27);
    u29 = ((*(float *)(((int)stk + 0))) * u16);
    u29 = u29 + u17 * u28;
    s1 = _builtin_sqrtf(u7);
    u30 = (s1 * u9);
    (((struct o4_float *)(a4))->v) = u29;
    *(unsigned int *)(((int)stk + 28)) = (a4 + 0x8);
    (((struct o8_float *)(a4))->v) = (-(u30 * u17));
    (((struct oC_float *)(a4))->v) = 0.0f;
    *(unsigned int *)(((int)stk + 20)) = (a4 + 0x10);
    u31 = *(float *)(((int)stk + 0));
    u32 = (s1 * u9);
    (((struct o10_float *)(a4))->v) = (-(u31 * u32));
    *(unsigned int *)(((int)stk + 8)) = (a4 + 0x14);
    u33 = *(float *)(((int)stk + 4));
    u34 = (s1 * u9);
    (((struct o14_float *)(a4))->v) = (u33 * u34);
    (((struct o18_float *)(a4))->v) = (u6 * u9);
    (((struct o1C_float *)(a4))->v) = 0.0f;
    *(unsigned int *)(((int)stk + 16)) = (a4 + 0x20);
    u37 = (u6 * u9);
    u38 = ((*(float *)(((int)stk + 0))) * u37);
    u39 = ((*(float *)(((int)stk + 4))) * u17);
    u39 = u39 + u16 * u38;
    (((struct o20_float *)(a4))->v) = u39;
    u40 = *(float *)(((int)stk + 0));
    u41 = *(float *)(((int)stk + 4));
    u42 = (u6 * u9);
    u43 = (s1 * u9);
    u44 = (u41 * u42);
    u46 = (u44 * u16);
    (((struct o24_float *)(a4))->v) = (((u40 * u17)) - u46);
    *(unsigned int *)(((int)stk + 24)) = (a4 + 0x28);
    (((struct o28_float *)(a4))->v) = (u43 * u16);
    (((struct o2C_float *)(a4))->v) = 0.0f;
    u55 = (((((struct o44_float *)(a4))->v)) * (*(float *)(((*(int *)(((int)stk + 20))) + 0x0))));
    u57 = (((((struct o48_float *)(a4))->v)) * (*(float *)(((*(int *)(((int)stk + 16))) + 0x0))));
    (((struct o30_float *)(a4))->v) = ((((-(((((struct o40_float *)(a4))->v)) * (*(float *)((a4 + 0x0)))))) - u55) - u57);
    u66 = (((((struct o44_float *)(a4))->v)) * (*(float *)(((*(int *)(((int)stk + 8))) + 0x0))));
    u68 = (((((struct o48_float *)(a4))->v)) * ((((struct o24_float *)(a4))->v)));
    (((struct o34_float *)(a4))->v) = ((((-(((((struct o40_float *)(a4))->v)) * (*(float *)(((*(int *)(((int)stk + 12))) + 0x0)))))) - u66) - u68);
    u77 = (((((struct o44_float *)(a4))->v)) * ((((struct o18_float *)(a4))->v)));
    u79 = (((((struct o48_float *)(a4))->v)) * (*(float *)(((*(int *)(((int)stk + 24))) + 0x0))));
    (((struct o38_float *)(a4))->v) = ((((-(((((struct o40_float *)(a4))->v)) * (*(float *)(((*(int *)(((int)stk + 28))) + 0x0)))))) - u77) - u79);
    (((struct o3C_float *)(a4))->v) = 1.0f;
    *(unsigned int *)0x8C35C840 = a4;
    return (njClearMatrix(u16, u17, (u43 * u16), (u6 * u9), 0.0f, 1.0f, u14, f11));
}

int FUN_8c0d8108(int a4)
{
    int stk[13];
    register int t106;

    if ((*(int *)((a4 + 0x18))) != 0) {
        if ((*(int *)(((*(int *)((a4 + 0x18))) + 0x0))) != 0) {
            FUN_8c0d664c(a4, 0x8C1D00D0, (*(int *)(((*(int *)((a4 + 0x18))) + 0x0))), 0x40);
        }
        if ((*(int *)(((*(int *)((a4 + 0x18))) + 0x4))) != 0) {
            FUN_8c0d664c(a4, 0x8C1D0110, (*(int *)(((*(int *)((a4 + 0x18))) + 0x4))), 0x40);
        }
        if ((*(int *)(((*(int *)((a4 + 0x18))) + 0x8))) != 0) {
            FUN_8c0d6624(a4, 0x8C1D0150, (*(int *)(((*(int *)((a4 + 0x18))) + 0x8))), 0x20);
        }
        if ((*(int *)(((*(int *)((a4 + 0x18))) + 0xC))) != 0) {
            FUN_8c0d6624(a4, 0x8C1D0190, (*(int *)(((*(int *)((a4 + 0x18))) + 0xC))), 0x20);
        }
        if ((*(int *)(((*(int *)((a4 + 0x18))) + 0x10))) != 0) {
            FUN_8c0d6624(a4, 0x8C1D01D0, (*(int *)(((*(int *)((a4 + 0x18))) + 0x10))), 0x200);
        }
        if ((*(int *)(((*(int *)((a4 + 0x18))) + 0x14))) != 0) {
            FUN_8c0d6624(a4, 0x8C1D05D0, (*(int *)(((*(int *)((a4 + 0x18))) + 0x14))), 0x200);
        }
    }
    *(unsigned int *)(((int)stk + 48)) = (FUN_8c0d777c(a4));
    *(unsigned int *)(((int)stk + 24)) = (*(int *)(((int)stk + 48)));
    t106 = (*(int *)(((int)stk + 24)));
    if ((int)(*(int *)(((int)stk + 24))) < 0) {
    } else {
        *(unsigned int *)(((int)stk + 44)) = (FUN_8c0d77d4(a4));
        *(unsigned int *)(((int)stk + 20)) = (*(int *)(((int)stk + 44)));
        t106 = (*(int *)(((int)stk + 20)));
        if ((int)(*(int *)(((int)stk + 20))) < 0) {
        } else {
            *(unsigned int *)(((int)stk + 40)) = (FUN_8c0d78b8(a4));
            *(unsigned int *)(((int)stk + 16)) = (*(int *)(((int)stk + 40)));
            t106 = (*(int *)(((int)stk + 16)));
            if ((int)(*(int *)(((int)stk + 16))) < 0) {
            } else {
                *(unsigned int *)(((int)stk + 36)) = (FUN_8c0d7a98(a4));
                *(unsigned int *)(((int)stk + 12)) = (*(int *)(((int)stk + 36)));
                t106 = (*(int *)(((int)stk + 12)));
                if ((int)(*(int *)(((int)stk + 12))) < 0) {
                } else {
                    *(unsigned int *)(((int)stk + 32)) = (FUN_8c0d7e98(a4));
                    *(unsigned int *)(((int)stk + 8)) = (*(int *)(((int)stk + 32)));
                    t106 = (*(int *)(((int)stk + 8)));
                    if ((int)(*(int *)(((int)stk + 8))) < 0) {
                    } else {
                        *(unsigned int *)(((int)stk + 28)) = (FUN_8c0d8004(a4));
                        *(unsigned int *)(((int)stk + 4)) = (*(int *)(((int)stk + 28)));
                        t106 = (*(int *)(((int)stk + 4)));
                        if ((int)(*(int *)(((int)stk + 4))) < 0) {
                        } else {
                            *(unsigned short *)(((int)stk + 2)) = 0x0;
                            (((struct o34_ushort *)(a4))->v) = (*(short *)(((int)stk + 2)));
                            *(unsigned short *)(((int)stk + 0)) = (*(short *)(((int)stk + 2)));
                            (((struct o32_ushort *)(a4))->v) = (*(short *)(((int)stk + 0)));
                            (((struct o30_ushort *)(a4))->v) = (*(short *)(((int)stk + 0)));
                            *(unsigned int *)((a4 + 0x2C)) = 0x0;
                            t106 = 0x0;
                        }
                    }
                }
            }
        }
    }
    return t106;
}

int FUN_8c03b18c(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    (((struct o278_uint *)(a4))->v) = 0x0;
    (((struct o26C_uint *)(a4))->v) = (*(int *)((((((struct oB8_int *)(((((struct o264_int *)(a4))->v))))->v)) + 0x0)));
    (((struct o270_uint *)(a4))->v) = ((((struct o144_int *)(((((struct o264_int *)(a4))->v))))->v));
    (((struct o274_uint *)(a4))->v) = ((((struct oAC_int *)(((((struct o264_int *)(a4))->v))))->v));
    (((struct o364_uint *)(a4))->v) = 0x0;
    (((struct o16C_uint *)(a4))->v) = 0x0;
    (((struct o168_uint *)(a4))->v) = 0x0;
    (((struct o170_uint *)(a4))->v) = 0x0;
    (((struct o668_uint *)(a4))->v) = 0x0;
    (((struct o66C_uint *)(a4))->v) = 0x0;
    (((struct o670_uint *)(a4))->v) = 0x0;
    (((struct oDC_float *)(a4))->v) = 0.0f;
    (((struct o81C_float *)(a4))->v) = 0.0f;
    (((struct o820_float *)(a4))->v) = 0.0f;
    (((struct o824_float *)(a4))->v) = 0.0f;
    (((struct o828_float *)(a4))->v) = 0.0f;
    (((struct o82C_float *)(a4))->v) = 0.0f;
    (((struct o830_float *)(a4))->v) = 0.0f;
    (((struct o118_uint *)(a4))->v) = 0x0;
    (((struct o11C_float *)(a4))->v) = 0.0f;
    (((struct o120_float *)(a4))->v) = 0.0f;
    (((struct o2F4_uint *)(a4))->v) = 0x0;
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)(((a4 + 0x2FC) + t0)) = t1;
        t2 = (t1 + 0x1);
        t1 = (t1 + 0x2);
        *(unsigned int *)((((a4 + 0x2FC) + t0) + 0x4)) = t2;
        t0 = (t0 + 0x8);
        if ((unsigned int)0x18 <= (unsigned int)t1) {
            break;
        }
    }
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        t2 = FUN_8c01aee4(a4, 0x18);
        t3 = *(int *)(((a4 + 0x2FC) + (t2 << 2)));
        t0 = (t0 + 0x1);
        *(unsigned int *)(((a4 + 0x2FC) + (t2 << 2))) = (*(int *)(((a4 + 0x2FC) + t1)));
        *(unsigned int *)(((a4 + 0x2FC) + t1)) = t3;
        t1 = (t1 + 0x4);
        if ((unsigned int)0x18 <= (unsigned int)t0) {
            break;
        }
    }
    t0 = (((struct o264_int *)(a4))->v);
    if (((((struct o150_int *)(t0))->v)) == 0) {
        (((struct o144_uint *)(t0))->v) = 0x0;
        (((struct o150_uint *)(((((struct o264_int *)(a4))->v))))->v) = 0x1;
    }
    (((struct o2F8_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = 0x8C03B3AC;
    FUN_8c0c5884((a4 + 0xB8), ((((struct o264_int *)(a4))->v)), (a4 + 0x2F0));
    (((struct o27C_uint *)(a4))->v) = 0x0;
    (((struct o370_uint *)(a4))->v) = (FUN_8c0278b4((*(int *)((a4 + 0x18)))));
    (((struct o374_float *)(a4))->v) = (FUN_8c0278cc((*(int *)((a4 + 0x18)))));
    (((struct o154_uint *)(((((struct o264_int *)(a4))->v))))->v) = 0x1;
    FUN_8c03fe0c(a4, 0x1);
    (((struct o70_uint *)(a4))->v) = 0x5;
    return 0x70;
}

int FUN_8c055098(int a4)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;

    t0 = 0x0;
    if (((((struct o90_int *)(a4))->v)) != 0) {
    } else {
        FUN_8c055e10(a4);
        t1 = FUN_8c0560d8(((((struct o3F8_int *)(a4))->v)), 0x8C10EBF4);
        if (t1 == 0) {
            t0 = *(int *)(((a4 + 0x3E8) + 0x4));
            (((struct oB8_uint *)(a4))->v) = ((((struct o3E8_int *)(a4))->v));
            *(unsigned int *)(((a4 + 0xB8) + 0x4)) = t0;
            *(unsigned int *)(((a4 + 0xB8) + 0x8)) = (*(int *)(((a4 + 0x3E8) + 0x8)));
            FUN_8c057360(a4, 0x0);
            t0 = (FUN_8c056874(a4));
        } else {
            t3 = *(int *)((t1 + 0xC));
            (((struct o178_uint *)(a4))->v) = (unsigned short)(*(short *)((t1 + 0x0)));
            FUN_8c057360(a4, 0x1);
            t4 = FUN_8c0530c0((unsigned short)(*(short *)((t1 + 0x0))), 0x8C10EE68);
            if (t4 != 0) {
                (((struct o81C_float *)(a4))->v) = 0.0f;
                (((struct o820_float *)(a4))->v) = 0.0f;
                (((struct o824_float *)(a4))->v) = 0.0f;
            } else {
                t4 = *(int *)(((t3 + 0x24) + 0x4));
                (((struct o81C_uint *)(a4))->v) = (*(int *)(((t3 + 0x24) + 0x0)));
                *(unsigned int *)(((a4 + 0x81C) + 0x4)) = t4;
                *(unsigned int *)(((a4 + 0x81C) + 0x8)) = (*(int *)(((t3 + 0x24) + 0x8)));
            }
            t4 = FUN_8c0530c0((unsigned short)(*(short *)((t1 + 0x0))), 0x8C10E8E0);
            if (t4 != 0) {
                (((struct o174_uint *)(a4))->v) = 0x0;
                (((struct o180_uint *)(a4))->v) = (FUN_8c056d20(((((struct o168_int *)(a4))->v)), t3));
                (((struct o184_uint *)(a4))->v) = 0x0;
                (((struct o16C_uint *)(a4))->v) = 0x0;
                (((struct o170_uint *)(a4))->v) = 0x0;
            } else {
                (((struct o174_uint *)(a4))->v) = (FUN_8c056d20(((((struct o168_int *)(a4))->v)), t3));
                (((struct o180_uint *)(a4))->v) = 0x0;
                (((struct o184_uint *)(a4))->v) = (FUN_8c056e1c(t3));
                (((struct o16C_uint *)(a4))->v) = (FUN_8c056dc4(t3));
                (((struct o170_uint *)(a4))->v) = (FUN_8c056de4(t3));
            }
            t1 = *(int *)(((t3 + 0xC) + 0x4));
            (((struct o228_uint *)(a4))->v) = (*(int *)(((t3 + 0xC) + 0x0)));
            *(unsigned int *)(((a4 + 0x228) + 0x4)) = t1;
            t1 = *(int *)(((t3 + 0xC) + 0xC));
            *(unsigned int *)(((a4 + 0x228) + 0x8)) = (*(int *)(((t3 + 0xC) + 0x8)));
            *(unsigned int *)(((a4 + 0x228) + 0xC)) = t1;
            t1 = *(int *)(((t3 + 0xC) + 0x14));
            *(unsigned int *)(((a4 + 0x228) + 0x10)) = (*(int *)(((t3 + 0xC) + 0x10)));
            *(unsigned int *)(((a4 + 0x228) + 0x14)) = t1;
            (((struct o188_uint *)(a4))->v) = (FUN_8c056e50(((((struct o168_int *)(a4))->v)), t3));
            t1 = *(int *)((t3 + 0x4));
            (((struct oB8_uint *)(a4))->v) = (*(int *)((t3 + 0x0)));
            *(unsigned int *)(((a4 + 0xB8) + 0x4)) = t1;
            *(unsigned int *)(((a4 + 0xB8) + 0x8)) = (*(int *)((t3 + 0x8)));
            (((struct oFC_float *)(a4))->v) = ((((struct oBC_float *)(a4))->v));
            t0 = (FUN_8c056174(a4));
        }
    }
    return t0;
}

int kmiAllocSysConfig(int a4)
{
    int stk[2];

    register int R1;
    register int R2;
    register int R3;
    register int R5;
    register int R6;
    register int R7;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_3 = a4;
    *(unsigned int *)(((int)stk + 4)) = v0_3;
    v0_1 = (0x2);
    v0_0 = (0x8C32FAD0);
    if ((v0_3 != 1)) goto L_8C22EAB6;
    *(int *)((int)stk + 0) = ((*(int *)((v0_0 + 0x10))));
    v0_2 = kmCreateVertexBuffer((*(int *)((v0_0 + 0x0))), (*(int *)((v0_0 + 0x4))), (*(int *)((v0_0 + 0x8))), (*(int *)((v0_0 + 0xC))));
    v0_3 = (v0_2);
    if ((v0_2 != 0)) goto L_8C22EB04;
    L_8C22EAB6:;
    if (((*(int *)(((int)stk + 4))) != 2)) goto L_8C22EACC;
    v0_2 = kmCreateTABuffer((*(int *)((v0_0 + 0x0))), ((((struct o58_int *)(v0_0))->v)));
    v0_3 = (v0_2);
    if ((v0_2 != 0)) goto L_8C22EB04;
    L_8C22EACC:;
    v0_2 = (0x1);
    if (((*(int *)(((v0_0 + 0x1C) + 0x0))) != (*(int *)(((v0_0 + 0x1C) + 0x10))))) goto L_8C22EADC;
    v0_1 = (v0_2);
    L_8C22EADC:;
    v0_4 = (0x0);
    v0_5 = (0x0);
    if (((unsigned int)0x0 >= (unsigned int)v0_1)) goto L_8C22EB48;
    v0_3 = (0x8C2268A0);
    L_8C22EAE8:;
    *(int *)((int)stk + 0) = ((*(int *)((((v0_0 + 0x1C) + v0_5) + 0xC))));
    v0_6 = kmCreateFrameBufferSurface((*(int *)((((v0_0 + 0x1C) + v0_5) + 0x0))), (*(int *)((((v0_0 + 0x1C) + v0_5) + 0x4))), (*(int *)((((v0_0 + 0x1C) + v0_5) + 0x8))), (*(int *)((v0_0 + 0x18))));
    v0_3 = (v0_6);
    if (!((v0_6 == 0))) goto L_8C22EB04;
    v0_3 = (unsigned int)(v0_4 + 0x1) < (unsigned int)v0_1;
    v0_4 = ((v0_4 + 0x1));
    v0_5 = ((v0_5 + 0x10));
    if (v0_3) goto L_8C22EAE8;
    goto L_8C22EB48;
    L_8C22EB04:;
    v0_0 = (v0_3);
    L_8C22EBEC:;
    return v0_0;
    L_8C22EB48:;
    v0_0 = kmActivateFrameBuffer((*(int *)((v0_0 + 0x3C))), ((((struct o40_int *)(v0_0))->v)), (*(int *)((v0_0 + 0x18))), ((((struct o44_int *)(v0_0))->v)));
    v0_1 = (v0_0);
    if ((v0_0 != 0)) goto L_8C22EBEA;
    if ((((((struct o0_int *)0x8C32F820)->v)) == 1)) goto L_8C22EB6E;
    if (((*(int *)0x8C2AAEEC) != 1)) goto L_8C22EBEA;
    L_8C22EB6E:;
    (((struct o20_uint *)0x8C32F820)->v) = ((((struct o18_int *)0x8C32F820)->v));
    *(unsigned int *)(((((((struct o18_int *)0x8C32F820)->v)) << 2) + 0x8C32F828)) = 0x0;
    (((struct o30_uint *)0x8C32F820)->v) = v0_2;
    *(unsigned int *)(((int)stk + 4)) = (v0_2 & ((((struct o18_int *)0x8C32F820)->v)));
    kmiWriteRegister(0x8, 0x1);
    kmiWriteRegister(0x8, 0x0);
    v0_0 = *(int *)(((int)stk + 4));
    kmiWriteRegister(0x124, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C32F954))));
    kmiWriteRegister(0x12C, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C32F958))));
    kmiWriteRegister(0x128, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C32F960))));
    kmiWriteRegister(0x130, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C32F964))));
    kmiWriteRegister(0x164, (*(int *)(((((v0_0 << 2) << 2) << 1) + 0x8C32F95C))));
    kmiWriteRegister(0x144, 0x80000000);
    kmiReadRegister(0x144);
    (((struct o28_uint *)0x8C32F820)->v) = 0x0;
    (((struct o24_uint *)0x8C32F820)->v) = (*(int *)0x8C32F944);
    v0_0 = (0x8C227384);
    L_8C22EBEA:;
    v0_0 = (v0_1);
    goto L_8C22EBEC;
}

int FUN_8c275968(int a4, int a5, int a6)
{
    int stk[192];
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register int t5;
    register int t21;
    register int t38;
    register int t11;
    register int t15;
    register int t27;
    register int t31;

    u0 = (((struct o0_float *)0x8C32FD98)->v);
    u1 = (((struct o38_float *)0x8C32FD98)->v);
    u2 = (((struct o34_float *)0x8C32FD98)->v);
    u3 = (((struct oC_float *)0x8C32FD98)->v);
    u4 = (((struct o10_float *)0x8C32FD98)->v);
    if ((0x80000000 & a6) != 0) {
        t5 = FUN_8c275af8(a4, a5, ((int)stk + 0), (u0 * u2), (u0 * u1), u3, u4);
        t38 = t5;
        if (t5 == -1) {
        } else {
            njGetkmPointer();
            if ((0x40 & a6) != 0) {
                FUN_8c2780c4(0x210000A);
                t11 = (FUN_8c2776b8());
            } else {
                FUN_8c2780c4(0x8000A);
                t11 = (FUN_8c27760c());
            }
            if ((0x20 & a6) != 0) {
                t15 = (FUN_8c2814d0(((int)stk + 0), a5, t11, t5, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12)));
            } else {
                t15 = (FUN_8c2820b0(((int)stk + 0), a5, t11));
            }
            FUN_8c27807c(t15);
            t38 = (njSetkmPointer());
        }
    } else {
        t21 = FUN_8c275b88(a4, a5, ((int)stk + 0), (u0 * u2), (u0 * u1), u3, u4);
        t38 = t21;
        if (t21 != -1) {
            njGetkmPointer();
            if ((0x40 & a6) != 0) {
                FUN_8c2780c4(0x2100002);
                t27 = (FUN_8c277582());
            } else {
                FUN_8c2780c4(0x80002);
                t27 = (FUN_8c2774b0());
            }
            if ((0x20 & a6) != 0) {
                t31 = (FUN_8c280e98(((int)stk + 0), a5, t27, t21, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12)));
            } else {
                t31 = (FUN_8c281bec(((int)stk + 0), a5, t27));
            }
            FUN_8c27807c(t31);
            t38 = (njSetkmPointer());
        }
    }
    return t38;
}

int kmiWriteFBRegister(Stk29 s)
{
    int stk[40];
    register int t10;
    register int t11;
    register int t12;

    stk[3] = s.w[0];
    stk[4] = s.w[1];
    stk[5] = s.w[2];
    stk[6] = s.w[3];
    stk[7] = s.w[4];
    stk[8] = s.w[5];
    stk[9] = s.w[6];
    stk[10] = s.w[7];
    stk[11] = s.w[8];
    stk[12] = s.w[9];
    stk[13] = s.w[10];
    stk[14] = s.w[11];
    stk[15] = s.w[12];
    stk[16] = s.w[13];
    stk[17] = s.w[14];
    stk[18] = s.w[15];
    stk[19] = s.w[16];
    stk[20] = s.w[17];
    stk[21] = s.w[18];
    stk[22] = s.w[19];
    stk[23] = s.w[20];
    stk[24] = s.w[21];
    stk[25] = s.w[22];
    stk[26] = s.w[23];
    stk[27] = s.w[24];
    stk[28] = s.w[25];
    stk[29] = s.w[26];
    stk[30] = s.w[27];
    stk[31] = s.w[28];
    (((struct o0_uint *)0x8C32F790)->v) = ((((((struct o58_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) | ((((((struct o54_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) << 16));
    (((struct o4_uint *)0x8C32F790)->v) = ((((((struct o60_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) | ((((((struct o5C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x7FF) << 16));
    (((struct o8_uint *)0x8C32F790)->v) = (((((((struct o48_int *)((((int)stk + 4) + 0x8)))->v)) & 0xF) | (((((((struct o4C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1F) << 2) << 2)) | (((((((struct o50_int *)((((int)stk + 4) + 0x8)))->v)) & 0xF) << 8) << 1));
    (((struct o0_uint *)0x8C32F51C)->v) = (*(int *)(((((int)stk + 4) + 0x8) + 0x0)));
    (((struct o4_uint *)0x8C32F51C)->v) = (*(int *)(((((int)stk + 4) + 0x8) + 0x4)));
    t10 = *(int *)(((((int)stk + 4) + 0x8) + 0x8));
    t11 = *(int *)(((((int)stk + 4) + 0x8) + 0x0));
    t12 = *(int *)(((((int)stk + 4) + 0x8) + 0x4));
    if ((int)((((struct o14_int *)0x8C32F51C)->v)) > 0) {
        (((struct oC_uint *)0x8C32F790)->v) = (((t11 & 0x3FF) | ((((t12 - ((((struct o14_int *)0x8C32F51C)->v))) & 0x3FF) << 8) << 2)) | ((((t10 & 0x3FF) << 16) << 2) << 2));
    } else {
        (((struct oC_uint *)0x8C32F790)->v) = (((t11 & 0x3FF) | (((t12 & 0x3FF) << 8) << 2)) | ((((t10 & 0x3FF) << 16) << 2) << 2));
    }
    (((struct o0_uint *)0x8C32F7D8)->v) = ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x14))) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x18))) << 8));
    (((struct o4_uint *)0x8C32F7D8)->v) = (((unsigned short)(*(int *)(((((int)stk + 4) + 0x8) + 0x10))) | (((*(int *)(((((int)stk + 4) + 0x8) + 0xC))) & 0x1) << 16)) | ((((*(int *)(((((int)stk + 4) + 0x8) + 0x1C))) & 0x1) << 16) << 2));
    (((struct o10_uint *)0x8C32F790)->v) = (((((struct o44_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1FF);
    (((struct o18_uint *)0x8C32F790)->v) = (((((*(int *)(((((int)stk + 4) + 0x8) + 0x30))) & 0x7) | ((((*(int *)(((((int)stk + 4) + 0x8) + 0x2C))) & 0x1) << 2) << 1)) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x34))) << 8)) | ((unsigned char)(*(int *)(((((int)stk + 4) + 0x8) + 0x38))) << 16));
    (((struct o14_uint *)0x8C32F790)->v) = (((((((((*(int *)(((((int)stk + 4) + 0x8) + 0x20))) & 0x1) | (((*(int *)(((((int)stk + 4) + 0x8) + 0x28))) & 0x1) << 1)) | (((*(int *)(((((int)stk + 4) + 0x8) + 0x3C))) & 0x3) << 2)) | (((0x7 & ((((struct o40_int *)((((int)stk + 4) + 0x8)))->v))) << 2) << 2)) | ((unsigned char)(*(signed char *)(((((int)stk + 4) + 0x8) + 0x70))) << 8)) | ((0x1F & ((((struct o68_int *)((((int)stk + 4) + 0x8)))->v))) << 16)) | ((((((struct o64_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1) << 22)) | ((((((struct o6C_int *)((((int)stk + 4) + 0x8)))->v)) & 0x1) << 23));
    return 0x6C;
}

int vmsfs_xdefrag(int a4, int a5, int a6, int a7)
{
    int stk[12];

    register int R2;
    register int R3;
    register int R6;
    register int R9;
    register float F15;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_6 = a4;
    v0_3 = a5;
    *(unsigned int *)(((int)stk + 0)) = (v0_6 * 0x148);
    v0_1 = (v0_3);
    v0_2 = (((v0_6 * 0x148) + 0x8C3407F8));
    v0_0 = (v0_6);
    if (((*(signed char *)((((v0_6 * 0x148) + 0x8C3407F8) + 0x2))) == 0)) goto L_8C293F8A;
    v0_4 = (vmsio_isready(v0_0)) != 0;
    if (v0_4) goto L_8C293F74;
    vmsfs_unmount(v0_0);
    L_8C293F8A:;
    v0_0 = (0xFFFFFF01);
    L_8C29408E:;
    return v0_0;
    L_8C293F74:;
    v0_4 = (vmsio_ismount(v0_0)) == 0;
    if (v0_4) goto L_8C293F8A;
    if (((*(signed char *)((((*(int *)(((int)stk + 0))) + 0x8C3407F8) + 0x8))) != 0)) goto L_8C293F90;
    goto L_8C293F8A;
    L_8C293F90:;
    v0_4 = (int)(buIsFormat(v0_0)) >= 0;
    if (v0_4) goto L_8C293FA0;
    v0_0 = (0xFFFFFF03);
    goto L_8C29408E;
    L_8C293FA0:;
    if (((*(int *)(((*(int *)((v0_2 + 0x1C))) + 0x38))) == 0)) goto L_8C293FBE;
    v0_4 = (vmsfs_xfind(v0_0, (((int)stk + 0) + 0x4), R6)) == 0;
    if (v0_4) goto L_8C293FBE;
    v0_4 = (int)(check_fat_all(v0_0, v0_3, R6)) >= 0;
    if (v0_4) goto L_8C293FC4;
    L_8C293FBE:;
    v0_0 = (0xFFFFFF0B);
    goto L_8C29408E;
    L_8C293FC4:;
    v0_3 = search_fat_used(v0_0, v0_3, R6);
    v0_4 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C294064;
    v0_3 = search_fat_free(v0_0, (v0_4 + 0x1), R6);
    v0_5 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C294064;
    v0_3 = vmsfs_read_retry(v0_0, v0_4, v0_1);
    v0_6 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C29408C;
    v0_3 = vmsfs_write_retry(v0_0, v0_5, v0_1);
    v0_6 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C29408C;
    v0_6 = search_fat(v0_0, v0_4, R6);
    v0_3 = (v0_6);
    if (((int)v0_6 <= 0)) goto L_8C294012;
    set_fat(v0_0, v0_3, v0_5);
    L_8C294026:;
    v0_6 = get_fat(v0_0, v0_4, R6);
    set_fat(v0_0, v0_5, v0_6);
    set_fat(v0_0, v0_4, 0xFFFC);
    goto L_8C293FC4;
    L_8C294012:;
    v0_6 = FUN_8c293e46(v0_0, v0_4, R6);
    v0_6 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((*(int *)0x8C3407F4) + 0x10)))))(v0_6, 0x2, v0_5, a7, *(int *)((int)stk + 0), *(int *)((int)stk + 0 + 4), *(int *)((int)stk + 0 + 8), *(int *)((int)stk + 0 + 12), *(int *)((int)stk + 0 + 16), *(int *)((int)stk + 0 + 20), *(int *)((int)stk + 0 + 24));
    goto L_8C294026;
    L_8C29408C:;
    v0_0 = (v0_6);
    goto L_8C29408E;
    L_8C294064:;
    v0_6 = ((v0_2 + 0x48));
    v0_3 = (0x100);
    R6 = (0x1);
    L_8C294072:;
    if (((unsigned int)v0_6 < (unsigned int)((v0_2 + 0x48) + v0_3))) goto L_8C29406E;
    v0_1 = FUN_8c29422e(v0_0, v0_3, R6);
    v0_6 = (v0_1);
    if (((int)v0_1 < 0)) goto L_8C29408C;
    v0_6 = ((write_fat(v0_0, v0_3, R6)));
    goto L_8C29408C;
    L_8C29406E:;
    *(unsigned char *)((v0_6 + 0x0)) = R6;
    v0_6 = ((v0_6 + 0x1));
    goto L_8C294072;
}

int sdDrvFinish(int a4, int a5, int a6, int a7)
{
    int stk[4];
    register int t47;
    register int t5;
    register int t42;
    register int t8;
    register int t18;
    register int t36;
    register int t19;

    *(unsigned int *)(((int)stk + 12)) = (_builtin_get_imask());
    _builtin_set_imask(0xF);
    t47 = 0xD000001;
    if (((((struct o0_int *)0x8C2AFD50)->v)) != 0) {
        for (;;) {
            sdMemBlkQueueGetPushNum((((int)stk + 0) + 0x8), a5, a6, a7);
            sdSysServer();
            if ((int)(*(int *)(((int)stk + 8))) <= 0) {
                break;
            }
        }
        t5 = sdDrvCheckExecute();
        t42 = t5;
        if (t5 == 0) {
            sdSndStopAll();
            sdSndClearFxPrg();
            for (;;) {
                t8 = sdSysFlushHostCmd();
                sdSysServer();
                if (t8 == 0) {
                    break;
                }
            }
            for (;;) {
                FUN_8c2a4f84(((((struct o8C_int *)(((((struct o0_int *)0x8C2AFD50)->v))))->v)), ((int)stk + 0));
                sdSysServer();
                if ((*(signed char *)(((int)stk + 0))) == 0) {
                    break;
                }
            }
            for (;;) {
                if (((((struct o64_int *)(((((struct o0_int *)0x8C2AFD50)->v))))->v)) == 0) {
                    break;
                }
                sdSysServer();
            }
            (((struct o0_uint *)0x8C35A118)->v) = 0x8F;
            (((struct o6_uchar *)0x8C35A118)->v) = 0x53;
            (((struct o7_uchar *)0x8C35A118)->v) = 0x45;
            (((struct o8_uchar *)0x8C35A118)->v) = 0x47;
            (((struct o9_uchar *)0x8C35A118)->v) = 0x41;
            t18 = sdHostCmdSet(0x8C35A118);
            t36 = t18;
            if (t18 == 0) {
                for (;;) {
                    t19 = sdSysFlushHostCmd();
                    sdSysServer();
                    if (t19 == 0) {
                        break;
                    }
                }
                for (;;) {
                    if (((((struct o64_int *)(((((struct o0_int *)0x8C2AFD50)->v))))->v)) == 0) {
                        break;
                    }
                    sdSysServer();
                }
                for (;;) {
                    FUN_8c2a4f84(((((struct o8C_int *)(((((struct o0_int *)0x8C2AFD50)->v))))->v)), ((int)stk + 0));
                    sdSysServer();
                    if ((*(signed char *)(((int)stk + 0))) == 0) {
                        break;
                    }
                }
                for (;;) {
                    FUN_8c2a4f34((((((struct o80_int *)(((((struct o0_int *)0x8C2AFD50)->v))))->v)) + 0xD8), (((int)stk + 0) + 0x4));
                    sdSysServer();
                    if ((*(int *)(((int)stk + 4))) == -1) {
                        break;
                    }
                }
                (((struct o4_uint *)0x8C2AFD50)->v) = 0x0;
                t36 = t19;
            }
            t42 = t36;
        }
        t47 = t42;
    }
    _builtin_set_imask(((unsigned int)((((*(int *)(((int)stk + 12))) & 0xF) << 2) << 2) >> 4));
    if (t47 != 0) {
        sdSysErrTrap(0x8C29EAF4, t47);
    }
    return t47;
}

int FUN_8c0a4c2c(int a4, int a5, int a6)
{
    int stk[3];
    register int t0;
    register int t1;
    register int t78;
    register int t3;
    register int t10;
    register int t31;
    register int t13;
    register int t27;
    register int t18;
    register int t20;
    register int t40;
    register int t46;
    register float u54;
    register int t66;
    float u6;
    register int t68;

    t0 = (((struct o6C_int *)(a4))->v);
    t1 = (((struct oD0_int *)(t0))->v);
    t78 = (t1 & 0x1);
    if ((t1 & 0x1) != 0) {
    } else {
        t3 = *(int *)(((t0 + 0x6C) + 0x4));
        *(unsigned int *)((((int)stk + 0) + 0x0)) = ((((struct o6C_int *)(t0))->v));
        *(unsigned int *)((((int)stk + 0) + 0x4)) = t3;
        *(unsigned int *)((((int)stk + 0) + 0x8)) = (*(int *)(((t0 + 0x6C) + 0x8)));
        if ((((((struct o84_float *)(t0))->v)) == 0.0f) && (u6 = (((struct o88_float *)(t0))->v), u6 == 0.0f)) {
            t10 = *(int *)(((a4 + 0x80) + 0x4));
            (((struct o6C_uint *)(t0))->v) = ((((struct o80_int *)(a4))->v));
            *(unsigned int *)(((t0 + 0x6C) + 0x4)) = t10;
            *(unsigned int *)(((t0 + 0x6C) + 0x8)) = (*(int *)(((a4 + 0x80) + 0x8)));
            t68 = (t0 + 0x6C);
        } else {
            t18 = (((struct oC4_int *)(a4))->v);
            t31 = t18;
            if ((t18 != 0) && (t18 != 0)) {
                t13 = *(int *)((t18 + 0xC));
                (((struct o80_float *)(a4))->v) = (*(float *)((t13 + 0x0)));
                (((struct o88_float *)(a4))->v) = ((((struct o8_float *)(t13))->v));
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFDFF);
                FUN_8c27a488((a4 + 0x9C), (t13 + 0x18), 0xC);
                t27 = t18;
                if (t18 != 0) {
                    for (;;) {
                        t20 = FUN_8c06e4b0((unsigned short)(*(short *)((t18 + 0x0))));
                        if (t20 != 0) {
                            t18 = (*(int *)((t18 + 0x10)));
                            (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x200);
                            if (t18 == 0) {
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                    t27 = t18;
                }
                t31 = t27;
            }
            if (t31 != 0) {
                t40 = *(int *)((t31 + 0xC));
                (((struct o84_float *)(a4))->v) = ((((struct o4_float *)(t40))->v));
                (((struct o88_float *)(t0))->v) = (((((struct o84_float *)(a4))->v)) - (*(float *)(((int)stk + 4))));
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) & 0xFFFFFF7F);
                FUN_8c27a488((a4 + 0x9C), (t40 + 0x18), 0xC);
            } else {
                t46 = (((struct o6C_int *)(a4))->v);
                if (((((struct o88_float *)(t46))->v)) > 0.0f) {
                    (((struct o88_float *)(t46))->v) = 0.0f;
                }
                (((struct oA4_float *)(a4))->v) = 0.0f;
                (((struct o9C_float *)(a4))->v) = 0.0f;
                (((struct oA0_float *)(a4))->v) = 1.0f;
                (((struct o88_float *)(t0))->v) = (((((struct o88_float *)(t0))->v)) - ((((struct oC_float *)(((((struct o7C_int *)(a4))->v))))->v)));
                u54 = (((struct o10_float *)(((((struct o7C_int *)(a4))->v))))->v);
                if ((-u54) > ((((struct o88_float *)(t0))->v))) {
                    (((struct o88_float *)(t0))->v) = (-u54);
                }
                (((struct oD0_uint *)(t0))->v) = (((((struct oD0_int *)(t0))->v)) | 0x80);
            }
            t66 = *(int *)(((a4 + 0x80) + 0x4));
            (((struct o6C_uint *)(t0))->v) = ((((struct o80_int *)(a4))->v));
            *(unsigned int *)(((t0 + 0x6C) + 0x4)) = t66;
            t68 = *(int *)(((a4 + 0x80) + 0x8));
            *(unsigned int *)(((t0 + 0x6C) + 0x8)) = t68;
        }
        t78 = t68;
    }
    return t78;
}

int FUN_8c04abe0(int a4, int a5)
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

    FUN_8c0b1288(((((struct o0_int *)0x8C90004C)->v)), 0.0f, 0.0f, -1.0f);
    FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C90004C)->v)));
    FUN_8c0c1d70(0x0);
    t0 = ((0x0 * 0x1A) + 0xA2);
    t1 = 0x0;
    t2 = 0x0;
    for (;;) {
        t3 = *(int *)((a4 + t1));
        if (t3 != 0) {
            t4 = FUN_8c0c1bd4(t3);
            t3 = FUN_8c013ca8(t4, 0x2);
            FUN_8c0c1778((0x140 - t3), t0, (*(int *)((a4 + t1))), 0xFFF0F0F0, -0.600000024f);
        }
        t2 = (t2 + 0x1);
        t1 = (t1 + 0x4);
        t0 = (t0 + 0x1A);
        if ((unsigned int)0x6 <= (unsigned int)t2) {
            break;
        }
    }
    if (a5 == 3) {
        FUN_8c0b12a8(((((struct o1C_int *)0x8C90004C)->v)), 0xFF00DC00);
        FUN_8c0b1288(((((struct o1C_int *)0x8C90004C)->v)), -183.0f, -30.0f, -0.800000012f);
        FUN_8c0b1234(0x8C1B6178, ((((struct o1C_int *)0x8C90004C)->v)));
        FUN_8c0b1288(((((struct oC_int *)0x8C900134)->v)), 0.0f, -94.0f, -0.699999988f);
        t0 = (FUN_8c0b1234(0x8C1B6178, ((((struct oC_int *)0x8C900134)->v))));
    } else {
        t1 = a5;
        if (a5 != 0) {
            FUN_8c0b1288(((((struct o0_int *)0x8C900134)->v)), 0.0f, -94.0f, -0.899999976f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o0_int *)0x8C900134)->v)));
            u0 = -237.0f;
            u1 = -30.0f;
            if (a5 != 1) {
                if (a5 != 2) {
                } else {
                    u2 = -130.0f;
                    u3 = -30.0f;
                }
                u0 = u2;
                u1 = u3;
            }
            FUN_8c0b12a8(((((struct o1C_int *)0x8C90004C)->v)), 0xFF00DC00);
            FUN_8c0b1288(((((struct o1C_int *)0x8C90004C)->v)), u0, u1, -0.800000012f);
            FUN_8c0b1234(0x8C1B6178, ((((struct o1C_int *)0x8C90004C)->v)));
            FUN_8c0b1288(((((struct o8_int *)0x8C900134)->v)), 0.0f, -94.0f, -0.699999988f);
            t1 = (FUN_8c0b1234(0x8C1B6178, ((((struct o8_int *)0x8C900134)->v))));
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0ba930(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[13];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t26;
    register int t43;
    register int t44;
    register int t56;
    register int t66;
    register int t67;
    register int t71;
    register int t74;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a5 + 0x0));
            t2 = *(int *)((t1 + 0x4));
            t3 = *(int *)((t1 + 0x8));
            t4 = *(int *)((t1 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                t9 = *(int *)((a5 + 0x4));
                t10 = *(int *)((a5 + 0x8));
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x10) != 0) {
                t25 = *(int *)((a5 + 0x4));
                t26 = *(int *)((a5 + 0x8));
                FUN_8c105454((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 1) + t3), ((((t26 << 1) + t26) << 1) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t43 = *(int *)((a5 + 0x4));
                t44 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t43 << 1) + t43) << 2) + t4), ((((t44 << 1) + t44) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t56 = *(int *)((a6 + 0x0));
            if ((*(int *)((a7 + 0x0))) == (*(int *)((t56 + 0x0)))) {
                FUN_8c2766d4((*(int *)((t56 + 0x4))));
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x8);
                if ((*(int *)(((*(int *)((a6 + 0x0))) + 0x0))) == 0xFFFFFFFF) {
                    break;
                }
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x1);
            t66 = *(int *)((t0 + 0x2C));
            if (t66 != 0) {
                t67 = ((int (*)(int, int, int, int))(FUN_8c0ba930))(t66, a5, a6, a7);
            }
            t71 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            return t71;
        }
        t74 = (FUN_8c27a8a0());
    }
    return t74;
}

int FUN_8c0ba790(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[13];
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t9;
    register int t10;
    register int t25;
    register int t41;
    register int t42;
    register int t54;
    register int t64;
    register int t65;
    register int t69;
    register int t72;

    if (a4 == 0) {
    } else {
        t0 = a4;
        for (;;) {
            t1 = *(int *)((a5 + 0x0));
            t2 = *(int *)((t1 + 0x4));
            t3 = *(int *)((t1 + 0x8));
            t4 = *(int *)((t1 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1) != 0) {
                t9 = *(int *)((a5 + 0x4));
                t10 = *(int *)((a5 + 0x8));
                FUN_8c1053f0((((int)stk + 0) + 0x18), ((((t9 << 1) + t9) << 2) + t2), ((((t10 << 1) + t10) << 2) + t2), ((((struct oC_float *)(a5))->v)));
                njTranslateEx((((int)stk + 0) + 0x18));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x1) == 0) {
                    njTranslateEx((t0 + 0x8));
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x2) != 0) {
                t25 = *(int *)((a5 + 0x4));
                *(volatile int *)((a5 + 0x8));
                FUN_8c0c02d8((((int)stk + 0) + 0xC), ((((t25 << 1) + t25) << 2) + t3), ((((struct oC_float *)(a5))->v)));
                FUN_8c27bdb0((((int)stk + 0) + 0xC), 0x0);
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x2) == 0) {
                    FUN_8c27bdb0((t0 + 0x14), 0x0);
                }
            }
            if (((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4) != 0) {
                t41 = *(int *)((a5 + 0x4));
                t42 = *(int *)((a5 + 0x8));
                FUN_8c1053f0(((int)stk + 0), ((((t41 << 1) + t41) << 2) + t4), ((((t42 << 1) + t42) << 2) + t4), ((((struct oC_float *)(a5))->v)));
                FUN_8c27c48c(((int)stk + 0));
            } else {
                if (((*(int *)((t0 + 0x0))) & 0x4) == 0) {
                    FUN_8c27c48c((t0 + 0x20));
                }
            }
            t54 = *(int *)((a6 + 0x0));
            if ((*(int *)((a7 + 0x0))) == (*(int *)((t54 + 0x0)))) {
                FUN_8c2766d4((*(int *)((t54 + 0x4))));
                *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) + 0x8);
                if ((*(int *)(((*(int *)((a6 + 0x0))) + 0x0))) == 0xFFFFFFFF) {
                    break;
                }
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            *(unsigned int *)((a7 + 0x0)) = ((*(int *)((a7 + 0x0))) + 0x1);
            t64 = *(int *)((t0 + 0x2C));
            if (t64 != 0) {
                t65 = ((int (*)(int, int, int, int))(FUN_8c0ba790))(t64, a5, a6, a7);
            }
            t69 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 != 0) continue;
            return t69;
        }
        t72 = (FUN_8c27a8a0());
    }
    return t72;
}

int FUN_8c0d9700(int a4, int a5)
{
    int stk[21];
    register float u0;
    register float u1;
    register int t59;
    register int t4;
    register int t7;
    register int t10;
    register float u18;
    register int t28;
    register float u33;
    register int t39;
    register float u2;
    register float u19;
    register float u20;
    register float u25;
    register float u26;

    u0 = (((struct o4_float *)(a5))->v);
    u1 = (((struct o10_float *)(a5))->v);
    t59 = 0x0;
    if ((u0 != u1) && ((u2 = (((struct o4_float *)(a4))->v), u0 > u2) || (u2 > u1))) {
    } else {
        t4 = *(int *)((a5 + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x0)) = (*(int *)((a5 + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x4)) = t4;
        *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x8)) = (*(int *)((a5 + 0x8)));
        t7 = *(int *)(((a5 + 0xC) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x0)) = (*(int *)(((a5 + 0xC) + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x4)) = t7;
        *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x8)) = (*(int *)(((a5 + 0xC) + 0x8)));
        t10 = *(int *)(((a5 + 0x18) + 0x4));
        *(unsigned int *)(((((int)stk + 0) + 0x24) + 0x0)) = (*(int *)(((a5 + 0x18) + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x24) + 0x4)) = t10;
        *(unsigned int *)(((((int)stk + 0) + 0x24) + 0x8)) = (*(int *)(((a5 + 0x18) + 0x8)));
        njSubVector((((int)stk + 0) + 0x3C), a4);
        njSubVector((((int)stk + 0) + 0x30), a4);
        njSubVector((((int)stk + 0) + 0x24), a4);
        (((struct o28_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o34_float *)(((int)stk + 0)))->v) = 0.0f;
        (((struct o40_float *)(((int)stk + 0)))->v) = 0.0f;
        FUN_8c104fd4((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x18));
        FUN_8c104fd4((((int)stk + 0) + 0x30), (((int)stk + 0) + 0x24), (((int)stk + 0) + 0xC));
        FUN_8c104fd4((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x3C), ((int)stk + 0));
        u18 = *(float *)(((int)stk + 28));
        t59 = 0x1;
        if ((0.0f > u18) || ((u19 = *(float *)(((int)stk + 16)), 0.0f > u19) || (u20 = *(float *)(((int)stk + 4)), 0.0f > u20))) {
            t59 = 0x1;
            if ((u18 > 0.0f) || ((u25 = *(float *)(((int)stk + 16)), u25 > 0.0f) || (u26 = *(float *)(((int)stk + 4)), u26 > 0.0f))) {
                t28 = *(int *)(((a5 + 0x24) + 0x4));
                *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x0)) = (*(int *)(((a5 + 0x24) + 0x0)));
                *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x4)) = t28;
                *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x8)) = (*(int *)(((a5 + 0x24) + 0x8)));
                njSubVector((((int)stk + 0) + 0x3C), a4);
                (((struct o40_float *)(((int)stk + 0)))->v) = 0.0f;
                FUN_8c104fd4((((int)stk + 0) + 0x3C), (((int)stk + 0) + 0x30), (((int)stk + 0) + 0x18));
                FUN_8c104fd4((((int)stk + 0) + 0x24), (((int)stk + 0) + 0x3C), ((int)stk + 0));
                u33 = *(float *)(((int)stk + 28));
                t39 = 0;
                if (!(0.0f > u33)) {
                    if (!(0.0f > (*(float *)(((int)stk + 16))))) {
                        if (0.0f > (*(float *)(((int)stk + 4)))) {
                            t39 = 1;
                        }
                    } else {
                        t39 = 1;
                    }
                } else {
                    t39 = 1;
                }
                if (t39) {
                    t59 = 0x0;
                    if (!(u33 > 0.0f)) {
                        t59 = 0x0;
                        if (!((*(float *)(((int)stk + 16))) > 0.0f)) {
                            t59 = 0x0;
                            if (!((*(float *)(((int)stk + 4))) > 0.0f)) {
                                t59 = 0x1;
                            }
                        }
                    }
                } else {
                    t59 = 0x1;
                }
            }
        }
    }
    return t59;
}

int kmfGetInternalSystemMetrics(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t0 = 0x0;
    t1 = 0x4;
    t2 = 0x0;
    t3 = 0x0;
    for (;;) {
        *(unsigned int *)(((a4 + (((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1)) + 0x0)) = (*(int *)((t0 + 0x8C32F960)));
        *(unsigned int *)(((a4 + (((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1)) + 0x4)) = (*(int *)((t0 + 0x8C32F954)));
        *(unsigned int *)(((a4 + (((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1)) + 0x8)) = (*(int *)((t0 + 0x8C32F94C)));
        *(unsigned int *)(((a4 + (((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1)) + 0xC)) = (*(int *)((t0 + 0x8C32F964)));
        *(unsigned int *)(((a4 + (((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1)) + 0x10)) = (*(int *)((t0 + 0x8C32F958)));
        *(unsigned int *)((((((((0x1 - t2) << 1) + (0x1 - t2)) << 2) << 1) + a4) + 0x14)) = (*(int *)(((0x8C32FA08 + t3) + 0x0)));
        t2 = (t2 + 0x1);
        t4 = *(int *)((t3 + 0x8C32F6F4));
        t3 = (t3 + 0x4);
        *(unsigned int *)((((a4 + 0x38) + t1) + 0x0)) = t4;
        t1 = (t1 - 4);
        t0 = (t0 + 0x20);
        if ((int)t2 >= (int)0x2) {
            break;
        }
    }
    if (((((struct o0_int *)0x8C32F820)->v)) == 0) {
        *(unsigned int *)((a4 + 0x30)) = (*(int *)((((((((struct o18_int *)0x8C32F820)->v)) & 0x1) << 2) + 0x8C32F810)));
        *(unsigned int *)((a4 + 0x34)) = (*(int *)(((((-(((((struct o18_int *)0x8C32F820)->v)) & 0x1)) + 0x1) << 2) + 0x8C32F810)));
    } else {
        *(unsigned int *)((a4 + 0x34)) = (*(int *)((0x8C32F810 + ((((((struct o18_int *)0x8C32F820)->v)) & 0x1) << 2))));
        *(unsigned int *)((a4 + 0x30)) = (*(int *)(((((-(((((struct o18_int *)0x8C32F820)->v)) & 0x1)) + 0x1) << 2) + 0x8C32F810)));
    }
    (((struct o40_uint *)(a4))->v) = ((((struct o0_int *)0x8C32F790)->v));
    (((struct o44_uint *)(a4))->v) = ((((struct o4_int *)0x8C32F790)->v));
    (((struct o48_uint *)(a4))->v) = ((((struct o0_int *)0x8C32F9EC)->v));
    (((struct o4C_uint *)(a4))->v) = ((((struct o4_int *)0x8C32F9EC)->v));
    (((struct o50_uint *)(a4))->v) = ((((struct o14_int *)0x8C32F9EC)->v));
    (((struct o54_uint *)(a4))->v) = ((((struct o18_int *)0x8C32F9EC)->v));
    t0 = 0x0;
    t1 = 0x0;
    for (;;) {
        *(unsigned int *)((((a4 + 0x58) + t0) + 0x0)) = (*(int *)((t1 + 0x8C32F85C)));
        *(unsigned int *)((((a4 + 0x58) + t0) + 0x14)) = (*(int *)((t1 + 0x8C32F860)));
        *(unsigned int *)((((0x80 + a4) + t0) + 0x0)) = (*(int *)((t0 + 0x8C32F9A0)));
        t2 = *(int *)(((0x8C32FA10 + t0) + 0x0));
        t3 = ((0x94 + a4) + t0);
        t0 = (t0 + 0x4);
        *(unsigned int *)((t3 + 0x0)) = t2;
        t1 = (t1 + 0x10);
        if ((unsigned int)t0 >= (unsigned int)0x14) {
            break;
        }
    }
    (((struct oA8_uint *)(a4))->v) = (*(int *)0x8C32FA30);
    (((struct oAC_uint *)(a4))->v) = ((((struct o3C_int *)0x8C32F9EC)->v));
    return 0x0;
}
