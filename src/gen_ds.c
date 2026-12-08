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
int player_random(int, int);
int FUN_8c0278b4(int);
float pad_analog_amount(int);
int FUN_8c03fe0c(int, int);
int int_list_contains(int, int);
int FUN_8c055e10(int);
int FUN_8c0560d8(int, int);
int player_contact_situation(int);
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
        t2 = player_random(a4, 0x18);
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
    (((struct o374_float *)(a4))->v) = (pad_analog_amount((*(int *)((a4 + 0x18)))));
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
            t4 = int_list_contains((unsigned short)(*(short *)((t1 + 0x0))), 0x8C10EE68);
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
            t4 = int_list_contains((unsigned short)(*(short *)((t1 + 0x0))), 0x8C10E8E0);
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
            t0 = (player_contact_situation(a4));
        }
    }
    return t0;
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

