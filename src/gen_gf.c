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

int FUN_8c235968(int a4)
{
    int stk[3];

    register int R2;
    register int R3;
    register int R6;
    register int R7;
    register float F2;
    register float F3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register float w0_0;
    register float w0_1;
    register float w0_2;
    register float w0_3;
    register float w0_4;
    register float w0_5;
    register float w0_6;
    register float w0_7;
    v0_4 = a4;
    v0_2 = *(int *)((v0_4 + 0x0));
    v0_1 = (((struct o20_int *)0x8C32FDE0)->v);
    njCalcPoint(0x0, (v0_4 + 0x8), ((int)stk + 0));
    w0_2 = (((struct o14_float *)(v0_4))->v);
    w0_3 = *(float *)(((int)stk + 8));
    v0_0 = (v0_4);
    v0_1 = (v0_1);
    v0_2 = (v0_2);
    w0_0 = (w0_2);
    w0_1 = ((w0_3 + w0_2));
    if ((!((w0_3 + w0_2) > ((((struct o2C_float *)0x8C32FD98)->v))))) goto L_8C235A1C;
    if ((((*(float *)(((int)stk + 8))) - w0_0) > ((((struct o30_float *)0x8C32FD98)->v)))) goto L_8C235A1C;
    w0_2 = (((struct o0_float *)0x8C32FD98)->v);
    w0_7 = *(float *)(((int)stk + 0));
    w0_6 = (((struct o34_float *)0x8C32FD98)->v);
    w0_3 = (((struct oC_float *)0x8C32FD98)->v);
    w0_4 = (w0_2 * w0_6);
    w0_5 = (w0_4 * (w0_7 - w0_0));
    w0_4 = w0_3;
    w0_4 = w0_4 + ((1.0f / w0_1)) * w0_5;
    v0_4 = (0x8C32FD98);
    v0_3 = (0x8C32FDB4);
    w0_5 = ((1.0f / w0_1));
    w0_5 = ((w0_7 - w0_0));
    w0_5 = (w0_7);
    w0_6 = ((w0_2 * w0_6));
    w0_2 = ((w0_2 * ((((struct o38_float *)0x8C32FD98)->v))));
    w0_1 = ((1.0f / w0_1));
    w0_3 = (w0_3);
    if ((w0_4 > ((((struct o24_float *)0x8C32FD98)->v)))) goto L_8C235A1C;
    w0_4 = (w0_6 * (w0_5 + w0_0));
    w0_3 = w0_3;
    w0_3 = w0_3 + w0_1 * w0_4;
    w0_5 = (w0_1);
    if (((*(float *)((v0_3 + 0x0))) > w0_3)) goto L_8C235A1C;
    w0_3 = *(float *)(((int)stk + 4));
    w0_6 = (((struct o10_float *)(v0_4))->v);
    w0_5 = (w0_2 * (w0_3 - w0_0));
    w0_4 = w0_6;
    w0_4 = w0_4 + w0_1 * w0_5;
    w0_5 = (w0_1);
    w0_5 = (w0_6);
    w0_3 = (w0_3);
    if ((w0_4 > ((((struct oC_float *)(v0_3))->v)))) goto L_8C235A1C;
    w0_2 = (w0_2 * (w0_3 + w0_0));
    w0_3 = w0_5;
    w0_3 = w0_3 + w0_1 * w0_2;
    w0_5 = (w0_1);
    if ((!(((((struct o4_float *)(v0_3))->v)) > w0_3))) goto L_8C235A20;
    L_8C235A1C:;
    v0_0 = (0xFFFFFFFF);
    L_8C235A62:;
    return v0_0;
    L_8C235A20:;
    (((struct o10_uint *)0x8C32FE34)->v) = 0x0;
    v0_4 = (0x8C32FE44);
    if (((((((struct o0_int *)0x8C32FDE0)->v)) & 64) == 0)) goto L_8C235A40;
    if ((!(((*(float *)(((int)stk + 8))) + w0_0) > ((((struct o0_float *)0x8C32FE34)->v))))) goto L_8C235A40;
    *(unsigned int *)((v0_4 + 0x0)) = 0x1;
    L_8C235A40:;
    FUN_8c27a064(((int)stk + 0), w0_0);
    if ((v0_2 == 0)) goto L_8C235A52;
    v0_3 = ((FUN_8c235bbc(v0_2, v0_1, R6, R7)));
    L_8C235A52:;
    v0_0 = *(int *)((v0_0 + 0x4));
    v0_4 = (v0_0);
    R6 = ((*(int *)0x8C32FBF8));
    if ((v0_0 == 0)) goto L_8C235A60;
    FUN_8c235c84(v0_4, v0_3, R6, v0_1);
    L_8C235A60:;
    v0_0 = (0x0);
    goto L_8C235A62;
}
