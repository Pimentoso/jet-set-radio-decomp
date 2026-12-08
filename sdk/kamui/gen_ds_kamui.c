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
