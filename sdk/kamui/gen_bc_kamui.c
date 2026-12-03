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


int kmtex_TextureSize_smallVQ(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    t0 = *(int *)((a4 + 0xC));
    t1 = *(int *)((a4 + 0x10));
    t2 = kmtex_GetTextureLevel(t0, t1);
    if (((*(int *)((a4 + 0x18))) & 0x1) != 0) {
        t3 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
        if ((unsigned int)((unsigned int)((unsigned int)t0 >> 1) >> 1) < (unsigned int)((unsigned int)((unsigned int)t1 >> 1) >> 1)) {
            t3 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
        }
        t4 = (((unsigned int)t0 >> 1) * ((unsigned int)t1 >> 1));
        t5 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
        t6 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
        if ((unsigned int)t3 > (unsigned int)0x1) {
            t7 = t3;
            t3 = (((unsigned int)t0 >> 1) * ((unsigned int)t1 >> 1));
            t8 = ((unsigned int)((unsigned int)t0 >> 1) >> 1);
            t9 = ((unsigned int)((unsigned int)t1 >> 1) >> 1);
            for (;;) {
                t10 = (t8 * t9);
                t8 = ((unsigned int)t8 >> 1);
                t9 = ((unsigned int)t9 >> 1);
                t7 = ((unsigned int)t7 >> 1);
                t3 = (t3 + t10);
                if ((unsigned int)t7 <= (unsigned int)0x1) {
                    break;
                }
            }
            t4 = t3;
            t5 = t8;
            t6 = t9;
        }
        t3 = (t4 + (t5 * t6));
        if (t5 == t6) {
            t3 = (t4 + 0x2);
        }
        t4 = ((t3 + 0xA) + (*(int *)(((t2 << 2) + 0x8C2A633C))));
    } else {
        t4 = ((((unsigned int)t0 >> 1) * ((unsigned int)t1 >> 1)) + (*(int *)(((t2 << 2) + 0x8C2A6320))));
    }
    return t4;
}


int kmSetPaletteBankData(int a4, int a5, int a6)
{
    register int t0;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = (a5 + a4);
    if ((int)(a5 + a4) > (int)0x400) {
        t0 = 0x3FF;
    }
    if ((int)a4 < (int)t0) {
        t2 = ((a4 << 2) + a6);
        t3 = ((a4 << 2) + 0x1000);
        t4 = a4;
        for (;;) {
            t5 = *(int *)((t2 + 0x0));
            t2 = (t2 + 0x4);
            kmiWriteRegister(t3, t5);
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x4);
            if ((int)t4 >= (int)t0) {
                break;
            }
        }
    }
    return 0x0;
}

int FUN_8c2784cc(int a4, int a5)
{
    register int t4;
    int t6;
    register int t7;

    t4 = *(int *)((((*(int *)((((((struct o0_int *)0x8C2AF1AC)->v)) + 0x0))) + ((((0x1FFF & a5) << 1) + (0x1FFF & a5)) << 2)) + 0x8));
    if (((*(int *)((t4 + 0x0))) == ((((struct oC_int *)0x8C2AF1AC)->v))) && (t6 = *(int *)((t4 + 0x4)), t7 = (((struct o10_int *)0x8C2AF1AC)->v), t7 == t6)) {
    } else {
        (((struct oC_uint *)0x8C2AF1AC)->v) = (*(int *)((t4 + 0x0)));
        (((struct o10_uint *)0x8C2AF1AC)->v) = (*(int *)((t4 + 0x4)));
        (((struct o0_uint *)0x8C330B30)->v) = ((((((struct o0_int *)0x8C330B30)->v)) & 0xFFFFFFC0) | ((*(int *)((t4 + 0x8))) & 0x3F));
        (((struct o4_uint *)0x8C330B30)->v) = (*(int *)((t4 + 0xC)));
        (((struct o18_uint *)0x8C2AF1AC)->v) = ((unsigned int)(*(int *)((t4 + 0x18))) >> 16);
    }
    (((struct o0_uint *)0x8C330B30)->v) = (((((((((struct o0_int *)0x8C330B30)->v)) & 0xFFF800FF) | (((0xF000 & a4) << 2) << 1)) | (a4 & 0xF00)) | ((unsigned int)(0x2000 & a5) >> 1)) | ((unsigned int)(a5 & 0x4000) >> 1));
    return ((((struct o18_int *)0x8C2AF1AC)->v));
}

int FUN_8c27b774(int a4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;
    register float u4;
    register float u5;

    u0 = *(float *)((a4 + 0x0));
    u1 = (((struct o4_float *)(a4))->v);
    u2 = (((struct o4_float *)((a4 + 0x4)))->v);
    u3 = (((struct o4_float *)(((a4 + 0x4) + 0x4)))->v);
    u4 = 0.0f;
    if (0.0f > u0) {
    } else {
        u5 = u0;
        if (u0 > 1.0f) {
            u5 = 1.0f;
        }
        u4 = u5;
    }
    u0 = 0.0f;
    if (0.0f > u1) {
    } else {
        u5 = u1;
        if (u1 > 1.0f) {
            u5 = 1.0f;
        }
        u0 = u5;
    }
    u1 = 0.0f;
    if (0.0f > u2) {
    } else {
        u5 = u2;
        if (u2 > 1.0f) {
            u5 = 1.0f;
        }
        u1 = u5;
    }
    u2 = 0.0f;
    if (0.0f > u3) {
    } else {
        u5 = u3;
        if (u3 > 1.0f) {
            u5 = 1.0f;
        }
        u2 = u5;
    }
    u3 = *(float *)0x8C27B974;
    return ((((((int)(u4 * u3) << 16) << 8) | ((int)(u0 * u3) << 16)) | ((int)(u1 * u3) << 8)) | (int)(u2 * u3));
}

int FUN_8c280294(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;

    t0 = FUN_8c233068((*(int *)((a4 + 0xC))), (*(int *)((a4 + 0x10))));
    if (((*(int *)((a4 + 0x18))) & 1) != 0) {
        t1 = ((*(int *)(((t0 << 2) + 0x8C2AF35C))) + 0xA);
        t2 = (*(int *)(((t0 << 2) + 0x8C2AF324)));
    } else {
        t1 = (*(int *)(((t0 << 2) + 0x8C2AF340)));
        t2 = (*(int *)(((t0 << 2) + 0x8C2AF308)));
    }
    t0 = *(int *)((a4 + 0x1C));
    kmiCopyToFrameBuffer(t0, a5, t2);
    kmiCopyToFrameBuffer((t0 + 0x800), (a5 + t2), t1);
    return 0x0;
}
