/* Straight-line functions with calls and guards (batch gen_ba): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o18_float { char p[0x18]; float v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o1FC_float { char p[0x1FC]; float v; };
struct o20_float { char p[0x20]; float v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o220_float { char p[0x220]; float v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o268_int { char p[0x268]; int v; };
struct o28_float { char p[0x28]; float v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2AC_int { char p[0x2AC]; int v; };
struct o2C_float { char p[0x2C]; float v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o35C_int { char p[0x35C]; int v; };
struct o364_int { char p[0x364]; int v; };
struct o368_int { char p[0x368]; int v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_uint { char p[0x4C]; unsigned int v; };
struct o50_uint { char p[0x50]; unsigned int v; };
struct o54_uint { char p[0x54]; unsigned int v; };
struct o58_int { char p[0x58]; int v; };
struct o58_uint { char p[0x58]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o60_uint { char p[0x60]; unsigned int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o6E_short { char p[0x6E]; short v; };
struct o70_float { char p[0x70]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_float { char p[0x74]; float v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_float { char p[0x78]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_float { char p[0x80]; float v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o84_int { char p[0x84]; int v; };
struct o870_uint { char p[0x870]; unsigned int v; };
struct o87C_float { char p[0x87C]; float v; };
struct o88_float { char p[0x88]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_float { char p[0x94]; float v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_uint { char p[0xB4]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_float { char p[0xBC]; float v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC8_float { char p[0xC8]; float v; };
struct oCC_int { char p[0xCC]; int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oD0_int { char p[0xD0]; int v; };
struct oD0_uint { char p[0xD0]; unsigned int v; };
struct oD4_float { char p[0xD4]; float v; };
struct oDC_float { char p[0xDC]; float v; };
struct oF4_int { char p[0xF4]; int v; };
int DECtoBCD(int);
float FUN_8c013708(float);
int player_random(int, int);
int FUN_8c029088(void);
int FUN_8c02be98(int, int, int);
int FUN_8c04fb90(void);
int FUN_8c052b98(int, float, float, float, float, float, float, float, float);
int FUN_8c06d840(int, int);
int FUN_8c06dbb0(void);
int FUN_8c06e4f4(int);
int FUN_8c06e530(int);
int FUN_8c06f608(int);
int FUN_8c06fbf4(int);
int FUN_8c08b958(int, int, int, int, int);
int FUN_8c096518(int, int, int);
int FUN_8c0b09c4(int);
int FUN_8c0b3e84(int, int, int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0c20e4(int, int, int, int, int);
int FUN_8c0c219c(int, int, int, int, int);
float FUN_8c0c35b8(int);
int FUN_8c0cfa8c(int);
int FUN_8c0cfb54(int, int);
int FUN_8c0cfbac(int, int);
int FUN_8c0cfbf4(int, int);
int FUN_8c0e6acc(int, int);
int FUN_8c0ef354(int, int);
int FUN_8c1045a0(int);
int FUN_8c104710(int, int);
int FUN_8c104fd4(int, int, int);
int FUN_8c1055dc(int, int);
int FUN_8c236c9a(int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
int FUN_8c275cf4(int, int, int, float, float, float, float);
int FUN_8c275d64(int, int, int);
int FUN_8c2766d4(int);
int FUN_8c27a488(int, int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
extern void _builtin_ftrv(float *, float *);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int _jtSndActSeSet(int, int, int, int, int, int);
int _lsfts(int, int, int);
int _pow5(int, int);
int jtArcTan(float, float);
float jtStageGetCameraDistance(int);
extern int jtZeroMemory();
int kmProcessVertexRenderState(int);
int game_memcpy(int, int, int);
int game_memset(int, int, int);
int njControl3D(int);
float njDistanceP2P(float);
int njPopMatrix(int);
int njPushMatrix(int);
int njRollCameraInterest(int, int);
int njRotateXYZ(int, int, int, int);
int njScale(int, float, float, float);
int njSetTexture(int);
int njTranslate(int, float, float, float);
int njTranslateEx(int);
int njUnitMatrix(int);
int sdMemBlkCheck(int, int, int, int);
int sdMemBlkSetRealUsePrm(int, int, int, int, int);
int sdMemBlkSetUserSetPrm(int, int, int, int, int);
int sdMoveWrkMemToSndMem(int, int, int, int, int);
int sdSysErrTrap(int, int);
int syMalloc(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int FUN_8c041208(int a4);
int FUN_8c05a308(int a4, int a5);
int FUN_8c08467c(int a4);
int FUN_8c08f158(int a4);
int FUN_8c0c1e20(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6);
int FUN_8c0cd770(int a4, int a5, int a6);
int FUN_8c0cf14c(int a4, float f4);
int FUN_8c0cf2a4(int a4, float f4);
float FUN_8c0e32f0(int a4, float f4, float f5, float f6);
int FUN_8c0e8c14(int a4, int a5);
int kmiFBgetfreememEx(int a4, int a5);
int kmiDiscardRenderPipeline(int a4, int a5, int a6, int a7);
int njInitContext(int a4);
int syG2DmaSetPrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
int vmsfs_isformat(int a4, int a5, int a6, int a7);
int sdMemBlkCpuTransfer(int a4, int a5, int a6, int a7);
int sdMemBlkSetPrm(int a4, int a5, int a6, int a7, int a8);
float _in_modfs(int a4, float f4);
int FUN_8c03bf10(int a4);
int FUN_8c0314f8(int a4);
int FUN_8c0491e4(void);
int FUN_8c0429cc(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c06dd14(int a4, int a5);
int FUN_8c070e84(int a4, int a5);
int FUN_8c06e680(int a4, float f4);
float FUN_8c098328(int a4, float f4);
int FUN_8c09691c(int a4);
float FUN_8c0a46b8(int a4, float f4);
int FUN_8c0a9918(int a4, int a5, int a6, int a7);
int FUN_8c0b0b38(int a4, int a5, int a6, float f4);
int FUN_8c0b2c44(int a4);
int FUN_8c0c1d84(int a4, int a5, int a6, int a7, int a8, float f4, float f5, float f6);
int FUN_8c0d5cf0(int a4, int a5);
int FUN_8c104e10(int a4, int a5, float f4);
int kmiFlipVertexBuffer(int a4);
int FUN_8c231660(int a4, int a5, int a6, int a7);
int FUN_8c2362e4(int a4);
int FUN_8c277cc0(int a4, int a5);
int FUN_8c27644c(int a4, int a5, float f4, float f5, float f6, float f7);
int set_vmstime(int a4, int a5);
int _pow10(int a4, int a5, int a6);
int FUN_8c070fa0(int a4, int a5);
float FUN_8c09e4a4(int a4, int a5, int a6, float f4);
int FUN_8c0a7040(int a4, int a5, int a6, int a7);
float FUN_8c0d1010(int a4, int a5, int a6, float f4);
int FUN_8c0cf1fc(int a4, int a5, float f4);
int FUN_8c0cf354(int a4, int a5, float f4);


int syG2DmaSetPrm(int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
    register int t0;

    t0 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    *(unsigned int *)((a4 + 0x4)) = (a5 & 0x1FFFFFE0);
    *(unsigned int *)((a4 + 0x8)) = (a6 & 0x1FFFFFE0);
    *(unsigned int *)((a4 + 0xC)) = ((a7 & 0x1FFFFE0) | 0x80000000);
    *(unsigned int *)((a4 + 0x10)) = (a8 & 0x1);
    if (a9 == 1) {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) | 0x1);
    } else {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) & 0xFFFFFFFD);
    }
    if (a10 == 1) {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) | 0x4);
    } else {
        *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) & 0xFFFFFFFE);
    }
    *(unsigned int *)((a4 + 0x14)) = ((*(int *)((a4 + 0x14))) & 0x7);
    *(unsigned int *)((a4 + 0x1C)) = a11;
    *(unsigned int *)((a4 + 0x20)) = a12;
    *(unsigned int *)((a4 + 0x30)) = 0x0;
    _builtin_set_imask(((unsigned int)(((t0 & 0xF) << 2) << 2) >> 4));
    return 0x0;
}

int vmsfs_isformat(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;

    t1 = 0xFFFFFF01;
    if ((*(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x2))) != 0) {
        t2 = vmsio_isready(a4);
        if (t2 == 0) {
            vmsfs_unmount(a4);
            t2 = 0xFFFFFF01;
        } else {
            t3 = vmsio_ismount(a4);
            t4 = 0xFFFFFF01;
            if ((t3 != 0) && (t0 = *(signed char *)((((a4 * 0x148) + 0x8C3407F8) + 0x8)), t0 != 0)) {
                t0 = (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x20)));
                t3 = 0x0;
                for (;;) {
                    if ((unsigned char)(*(signed char *)((t0 + 0x0))) != 85) {
                        break;
                    }
                    t3 = (t3 + 0x1);
                    t0 = (t0 + 0x1);
                    if ((int)t3 >= (int)0x10) {
                        if ((*(int *)(((a4 << 2) + 0x8C341238))) != 0) {
                            return 0xFFFFFF03;
                        }
                        return 0x0;
                    }
                }
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xB)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xC)) = 0x0;
                t4 = 0xFFFFFF03;
            }
            t2 = t4;
        }
        t1 = t2;
    }
    return t1;
}


int set_vmstime(int a4, int a5)
{
    register int t16;

    *(unsigned char *)((a4 + 0x0)) = (DECtoBCD(((int)((int)(unsigned short)(*(short *)((a5 + 0x0))) / (int)0x64))));
    *(unsigned char *)(((a4 + 0x1) + 0x0)) = (DECtoBCD(((int)((int)(unsigned short)(*(short *)((a5 + 0x0))) % (int)0x64))));
    *(unsigned char *)((((a4 + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x2)))));
    *(unsigned char *)(((((a4 + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x3)))));
    *(unsigned char *)((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x4)))));
    *(unsigned char *)(((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x5)))));
    *(unsigned char *)((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (DECtoBCD((unsigned char)(*(signed char *)((a5 + 0x6)))));
    t16 = *(signed char *)((a5 + 0x7));
    *(unsigned char *)(((((((((a4 + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x1) + 0x0)) = (*(signed char *)((0x8C2A7D28 + ((unsigned char)t16 & 0x7))));
    return ((unsigned char)t16 & 0x7);
}


