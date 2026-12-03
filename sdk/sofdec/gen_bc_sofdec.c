/* Straight-line functions with calls and guards (batch gen_bc): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1B4_int { char p[0x1B4]; int v; };
struct o1C8_int { char p[0x1C8]; int v; };
struct o1D8_int { char p[0x1D8]; int v; };
struct o268_int { char p[0x268]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o90_int { char p[0x90]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oDC_int { char p[0xDC]; int v; };
struct oDC_uint { char p[0xDC]; unsigned int v; };
struct oE0_int { char p[0xE0]; int v; };
struct oE0_uint { char p[0xE0]; unsigned int v; };
struct oE4_int { char p[0xE4]; int v; };
struct oE4_uint { char p[0xE4]; unsigned int v; };
struct oF8_int { char p[0xF8]; int v; };
struct oFC_int { char p[0xFC]; int v; };
int ADXT_Pause(int, int, int, int, int, int, int);
int ADXT_Stop(int, int, int, int);
int EnemyLibSubAngle(int, int);
float FUN_8c0136b8(float);
int FUN_8c06db1c(int, int);
int FUN_8c06e9f4(int, int);
int FUN_8c0b408c(int);
int FUN_8c0bcf90(int, int, int, int, int, float, float);
int FUN_8c0c3264(void);
float FUN_8c0c327c(void);
int FUN_8c233068(int, int);
int FUN_8c271fa4(int, int);
int FUN_8c272f22(int, int);
int FUN_8c272f2c(int);
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
extern float _builtin_sqrtf(float);
int _jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int asmEnemyLibAngleSupple(int, int, int);
int jtClippingVisibleBall(int, int, float, float);
int kmiCopyToFrameBuffer(int, int, int);
int kmiWriteRegister(int, int);
int kmtex_GetTextureLevel(int, int);
int njCollisionCheckSS(int, int);
int njControl3D(int);
int sdHostCmd2ndBufSend(int, int, int, int);
int sdMemBlkServer(void);
int sdMidiContinue(int);
int sdMidiServer(int);
int sdMidiStop(int);
int sdPstmServer(void);
int sdShotServer(void);
int sdShotStop(int);
int sdSndMemReadUint16(int, int);
int sdSysErrTrap(int, int, int);
int FUN_8c0ec87c(int a4, int a5, int a6, int a7);
int kmtex_TextureSize_smallVQ(int a4);
float ADX_GetCoefficient(int a4, int a5, int a6, int a7);
int ADXSTMF_Create(int a4, int a5, int a6, int a7);
int sdMidiGetErr(int a4, int a5);
void sdSysVsyncServer(int a4, int a5, int a6, int a7);
int FUN_8c031a48(void);
int FUN_8c06df7c(int a4, float f4, float f5, float f6);
int FUN_8c06e56c(int a4);
int FUN_8c088704(int a4);
int FUN_8c0941a8(int a4);
int FUN_8c0a021c(int a4, int a5, float f4);
int FUN_8c0a9600(int a4);
int FUN_8c0f9b1c(int a4);
int kmSetPaletteBankData(int a4, int a5, int a6);
int FUN_8c2784cc(int a4, int a5);
int FUN_8c27b774(int a4);
int FUN_8c280294(int a4, int a5);


float ADX_GetCoefficient(int a4, int a5, int a6, int a7)
{
    register float t1;
    register float u2;
    register float u4;
    register float u5;

    t1 = FUN_8c0136b8((((float)a4 * ((((struct o0_float *)0x8C299640)->v))) / (float)a5));
    u2 = _builtin_sqrtf((((_builtin_sqrtf((1.0f + 1.0f)) - t1) + (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)) * ((_builtin_sqrtf((1.0f + 1.0f)) - t1) - (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f))));
    *(unsigned short *)((a6 + 0x0)) = (int)((((_builtin_sqrtf((1.0f + 1.0f)) - t1) - u2) / (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)) * ((((struct o8_float *)0x8C299640)->v)));
    u4 = (((struct oC_float *)0x8C299640)->v);
    u5 = ((((_builtin_sqrtf((1.0f + 1.0f)) - t1) - u2) / (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)) * (((_builtin_sqrtf((1.0f + 1.0f)) - t1) - u2) / (_builtin_sqrtf((1.0f + 1.0f)) + -1.0f)));
    *(unsigned short *)((a7 + 0x0)) = (int)(-(u5 * u4));
    return u4;
}

int ADXSTMF_Create(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    for (;;) {
        if ((*(signed char *)((((t0 * 0x64) + 0x8C34CED8) + 0x0))) != 0) {
            t0 = (t0 + 0x1);
            if ((int)t0 >= (int)0x20) {
                break;
            }
            continue;
        }
        break;
    }
    if (t0 == 32) {
        t1 = 0x0;
    } else {
        *(unsigned char *)((((t0 * 0x64) + 0x8C34CED8) + 0x1)) = 0x1;
        *(unsigned char *)((((t0 * 0x64) + 0x8C34CED8) + 0x2)) = 0x0;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x4)) = a7;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x8)) = a4;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0xC)) = 0x0;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x10)) = a5;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x14)) = a6;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x2C)) = 0x7FFFFFFF;
        t2 = *(int *)((((t0 * 0x64) + 0x8C34CED8) + 0x14));
        t3 = (t2 + 0x7FF);
        if ((int)(t2 + 0x7FF) < 0) {
            t3 = ((t2 + 0x7FF) + 0x7FF);
        }
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x30)) = ((int)t3 >> 11);
        *(unsigned char *)((((t0 * 0x64) + 0x8C34CED8) + 0x0)) = 0x1;
        t2 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((a7 + 0x0))) + 0x24)))))(a7, 0x0, a6, 0x1);
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x18)) = t2;
        *(unsigned int *)((((t0 * 0x64) + 0x8C34CED8) + 0x1C)) = t2;
        t1 = ((t0 * 0x64) + 0x8C34CED8);
    }
    return t1;
}

int sdMidiGetErr(int a4, int a5)
{
    int stk[2];
    register int t39;
    register int t44;
    register int t1;
    register int t3;

    t39 = 0xD000001;
    t44 = 0x0;
    if ((*(int *)0x8C2AFD50) == 0) {
    } else {
        t39 = 0x7000103;
        t44 = 0x0;
        if (a4 == 0) {
        } else {
            t39 = 0x7000102;
            t44 = 0x0;
            if (a4 == -1) {
            } else {
                t39 = 0x7000203;
                t44 = 0x0;
                if (a5 == 0) {
                } else {
                    t39 = 0x7000202;
                    if (a5 == -1) {
                        t44 = 0x0;
                    } else {
                        *(unsigned int *)((a5 + 0x0)) = 0x0;
                        t1 = *(signed char *)((a4 + 0x0));
                        t3 = (((struct o88_int *)((*(int *)0x8C2AFD50)))->v);
                        *(unsigned int *)(((int)stk + 4)) = ((((t1 << 2) << 2) << 2) + t3);
                        sdSndMemReadUint16((((((t1 << 2) << 2) << 2) + t3) + 0x2), ((int)stk + 0));
                        *(unsigned int *)((a5 + 0x0)) = (unsigned short)(*(short *)(((int)stk + 0)));
                        t39 = 0x0;
                    }
                }
            }
        }
    }
    if (t39 != 0) {
        sdSysErrTrap(0x8C2A0BE4, t39, t44);
    }
    return t39;
}

void sdSysVsyncServer(int a4, int a5, int a6, int a7)
{
    int t0;
    register int t1;
    register int t2;

    t1 = _builtin_get_imask();
    _builtin_set_imask(0xF);
    t2 = (((struct o0_int *)0x8C2AFD50)->v);
    if ((t2 != 0) && (t0 = (((struct o4_int *)0x8C2AFD50)->v), t0 == 1)) {
        if ((int)(*(int *)((t2 + 0x18))) > 0) {
            sdHostCmd2ndBufSend(t2, a5, a6, a7);
        } else {
            t0 = t2;
        }
        sdMidiServer(t0);
        sdShotServer();
        sdPstmServer();
        sdMemBlkServer();
    }
    _builtin_set_imask(((unsigned int)(((t1 & 0xF) << 2) << 2) >> 4));
}


