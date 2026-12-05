/* Straight-line functions with calls and guards (batch gen_ec): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o10C_uint { char p[0x10C]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_short { char p[0x20]; short v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o22_short { char p[0x22]; short v; };
struct o24_float { char p[0x24]; float v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o26_short { char p[0x26]; short v; };
struct o28_int { char p[0x28]; int v; };
struct o28_short { char p[0x28]; short v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o284_uint { char p[0x284]; unsigned int v; };
struct o2A_short { char p[0x2A]; short v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_uint { char p[0x34]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o5C0_uint { char p[0x5C0]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o870_uint { char p[0x870]; unsigned int v; };
struct oC_float { char p[0xC]; float v; };
struct oE_ushort { char p[0xE]; unsigned short v; };
int FUN_8c0186e4(void);
int FUN_8c018f94(int);
int FUN_8c030414(void);
int FUN_8c06d8f4(int);
int FUN_8c0b1b78(int, int);
int game_error_exit(void);
int FUN_8c0b408c(int);
int FUN_8c0b46e4(int);
int FUN_8c0b50a4(int);
int FUN_8c0b5984(int);
int FUN_8c0b5e44(int, int, int);
int FUN_8c0c8b1c(int, int);
int FUN_8c0d5df0(int);
int FUN_8c0d5e10(int);
int FUN_8c28d0c4(int);
int _jtActionGet(int);
int sdMemBlkCreate(int);
int sdMemBlkSetPrm(int, int, int, int, int);
int sdMultiUnitDownload(int);
int syFree(int);
int FUN_8c0b1cd8(int a4);
int FUN_8c0b5ad8(int a4);
int FUN_8c06d840(int a4, int a5);
int FUN_8c0d5d80(int a4);
int FUN_8c0b86d8(int a4, int a5);
int FUN_8c0c5294(int a4, int a5, int a6, int a7);
int FUN_8c0b82bc(int a4, int a5);
int _lsfts(int a4, int a5, int a6);
int FUN_8c0b84fc(int a4, int a5);
int syG2FifoWaitEmpty(void);


int syG2FifoWaitEmpty(void)
{
    int stk[1];
    register int t2;

    for (;;) {
        FUN_8c28d0c4(((int)stk + 0));
        if ((*(int *)(((int)stk + 0))) != 1) continue;
        t2 = *(int *)0x8C2AF408;
        (((struct o10C_uint *)(t2))->v) = (((((struct o10C_int *)(t2))->v)) + 0x1);
        if ((*(int *)(((int)stk + 0))) == 1) {
            break;
        }
    }
    return 0x0;
}
