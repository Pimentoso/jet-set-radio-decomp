/* Straight-line functions with calls and guards (batch gen_ch): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o39_uchar { char p[0x39]; unsigned char v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o42_short { char p[0x42]; short v; };
struct o44_short { char p[0x44]; short v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oB8_uint { char p[0xB8]; unsigned int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
int ADXCRS_Lock(int, int);
int ADXCRS_Unlock(void);
int ADXSTM_Close(int);
int ADXSTM_Seek(int, int);
int ADXSTM_Start(int);
int ADXSTM_Stop(int);
int FUN_8c03e3dc(int, int);
int FUN_8c0ab17c(int);
int FUN_8c21e32c(void);
int FUN_8c220baa(void);
int FUN_8c27f45c(int, int);
int FUN_8c2807ec(int, int, int);
int FUN_8c28dd1e(int, int);
int FUN_8c29b3fe(int);
int FUN_8c29b8ee(int);
int FUN_8c29c314(int, int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int game_memset(int, int, int);
int mwRnaErrEntryFunc(int, int);
int mwRnaInitCs(void);
int njCacheTextureMalloc(int);
int nuTexFseek(int, int);
int sdModuleClosePort(int, int);
int sdPstmResetPrm(int, int);
int sdPstmStop(int);
int sdSysErrTrap(int, int);
int syFree(int);
int syG2DmaEndIntrruptHandler(int);
int syG2DmaIsBusy(int, int);
int thunk_FUN_8c059d28_8c05db40(void);
int thunk_mwRnaSetOutPan(int, int, int);
int thunk_mwRnaSetPlaySw(int, int);
int thunk_mwRnaSetTransSw(int, int);
int sdPstmClosePort(int a4);
int FUN_8c28004c(int a4, int a5);
int adxt_RcvrReplay(int a4, int a5, int a6, int a7);
int FUN_8c05daac(int a4);
int ADXT_StopWithoutLsc(int a4, int a5, int a6, int a7);
int FUN_8c0dac54(int a4);
int mwRnaInit(void);
int adxt_set_outpan(int a4);
int sdMemBlkServer(void);


int FUN_8c0dac54(int a4)
{
    register int t0;

    t0 = (((struct oB8_int *)(a4))->v);
    if (t0 != 0) {
        (((struct oBC_uint *)(t0))->v) = ((((struct oBC_int *)(a4))->v));
        t0 = (((struct oBC_int *)(a4))->v);
        if (t0 != 0) {
            (((struct oB8_uint *)(t0))->v) = ((((struct oB8_int *)(a4))->v));
        }
    } else {
        *(unsigned int *)0x8C2CBB1C = ((((struct oBC_int *)(a4))->v));
        t0 = (((struct oBC_int *)(a4))->v);
        if (t0 != 0) {
            (((struct oB8_uint *)(t0))->v) = 0x0;
        }
    }
    t0 = (((struct o74_int *)(a4))->v);
    if (t0 != 0) {
        syFree(t0);
    }
    t0 = (((struct o78_int *)(a4))->v);
    if (t0 != 0) {
        syFree(t0);
    }
    t0 = (((struct o7C_int *)(a4))->v);
    if (t0 != 0) {
        syFree(t0);
    }
    return (syFree(a4));
}


