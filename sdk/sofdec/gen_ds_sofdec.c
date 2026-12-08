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


