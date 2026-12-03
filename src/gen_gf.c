/* Straight-line functions with calls and guards (batch gen_gf): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_float { char p[0x14]; float v; };
struct o20_int { char p[0x20]; int v; };
struct o24_float { char p[0x24]; float v; };
struct o2C_float { char p[0x2C]; float v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o4_float { char p[0x4]; float v; };
struct oC_float { char p[0xC]; float v; };
int FUN_8c014478(void);
int FUN_8c0145bc(void);
int FUN_8c0174f8(void);
int FUN_8c0b2e24(void);
int FUN_8c235bbc(int, int, int, int);
int FUN_8c235c84(int, int, int, int);
int FUN_8c273094(int, int, int);
int FUN_8c27a064(int, float);
int FUN_8c27e33a(int, int, int, int, int);
int FileSystemInit(void);
int _jtActionSet(int, int, int, int, int, int, int, int);
int jtActionInit(void);
int jtDrePassInit(void);
int jtSndActAllManagerSet(void);
int jtSndLibInit(void);
int njCalcPoint(int, int, int);
int njInit3D(int, int);
int njInitMatrix(int, int, int);
int njInitTexture(int, int);
int njPrintSize(int);
int njSetBackColor(int, int, int);
int njSetBorderColor(int, int, int, int);
int sbInitSystem(int, int, int);
int syCblCheck(void);
int syCfgExit(void);
int syCfgGetLanguage(int);
int syCfgInit(int);
int njUserInit(int a4, int a5, int a6, int a7);
int FUN_8c235968(int a4);

int njUserInit(int a4, int a5, int a6, int a7)
{
    register int t0;

    njSetBorderColor(0x0, a5, a6, a7);
    t0 = syCblCheck();
    if ((unsigned char)t0 == 1) {
        sbInitSystem(0x31, 0x0, 0x2);
    } else {
        sbInitSystem(0x6007A, 0x0, 0x2);
    }
    FUN_8c27e33a(0x3D090, 0x249F0, 0xFFFE7960, 0x186A0, 0xC350);
    FUN_8c0145bc();
    FUN_8c0b2e24();
    njInitMatrix(0x8C2FEAE0, 0x20, 0x0);
    njInit3D(0x8CE00000, 0xD55);
    njInitTexture(0x8C2BC274, 0x1F4);
    FUN_8c273094(0x0, 0x0, 0x0);
    njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
    njPrintSize(0x10);
    syCfgInit(0x8CFC0000);
    syCfgGetLanguage(0x8C2EB97C);
    t0 = (((struct o0_int *)0x8C2EB97C)->v);
    if (((int)t0 <= (int)0x5) && ((int)t0 >= 0)) {
        switch ((t0 << 2)) {
            case 0:
            {
                (((struct o0_uint *)0x8C2EB97C)->v) = 0x1;
            }
                break;
            case 4:
            {
                (((struct o0_uint *)0x8C2EB97C)->v) = 0x1;
            }
                break;
            case 8:
            {
                (((struct o0_uint *)0x8C2EB97C)->v) = 0x2;
            }
                break;
            case 12:
            {
                (((struct o0_uint *)0x8C2EB97C)->v) = 0x3;
            }
                break;
            case 16:
            {
                (((struct o0_uint *)0x8C2EB97C)->v) = 0x4;
            }
                break;
            default:
            {
                (((struct o0_uint *)0x8C2EB97C)->v) = 0x1;
            }
                break;
        }
    } else {
        (((struct o0_uint *)0x8C2EB97C)->v) = 0x1;
    }
    syCfgExit();
    FUN_8c014478();
    (((struct o10_uint *)0x8C2EB97C)->v) = 0x0;
    jtDrePassInit();
    jtSndLibInit();
    FileSystemInit();
    jtActionInit();
    jtSndActAllManagerSet();
    t0 = _jtActionSet(0x0, 0x8C0E98E0, 0x8C0E9B60, 0x8C0E98CC, 0x8C0E9B64, 0x7C, 0x4, 0x38);
    _jtActionSet(t0, 0x8C0160C0, 0x0, 0x8C01479C, 0x0, 0xB8, 0x6, 0x8);
    return (FUN_8c0174f8());
}

