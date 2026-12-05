/* Straight-line functions with calls and guards (batch gen_ck): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_float { char p[0x10]; float v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o20_int { char p[0x20]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o28_int { char p[0x28]; int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o8_float { char p[0x8]; float v; };
struct o8_int { char p[0x8]; int v; };
struct oC_float { char p[0xC]; float v; };
struct oC_int { char p[0xC]; int v; };
float FUN_8c013708(float);
int FUN_8c013ca8(int, int);
int FUN_8c013d48(int, int);
int FUN_8c013de0(int, int);
int FUN_8c0b1234(int, int);
int FUN_8c0b1288(int, float, float, float);
int FUN_8c0b129c(int, float, float);
int game_error_exit(void);
int FUN_8c0c249c(int);
int FUN_8c0c5dd4(void);
int FUN_8c27c50c(int);
int FUN_8c27c894(int);
int frame_end(void);
int FUN_8c280870(int);
int _jtActionGet(int);
int buFbrCreateFiber(int, int, int, int);
int gdFsClose(int);
int gdFsGetFileSize(int, int);
int gdFsGetStat(int);
int gdFsOpen(int, int);
int gdFsReqRd32(int, int, int);
int mwRnaErrCallFunc(int, int, int, int, int);
int mwRnaSetOutPan(int, int, int);
int njPopMatrix(int);
int njPushMatrix(int);
int njSetTexture(int);
int syMalloc(int);
int FUN_8c02f6f0(int a4, int a5);
float FUN_8c04fee8(int a4, int a5, float f4, float f5, float f6, float f7);
int FUN_8c050300(int a4, int a5, int a6);
int FUN_8c05036c(int a4, int a5, float f4);
int FUN_8c06961c(int a4);
int FUN_8c0a008c(int a4, int a5, int a6);
int FUN_8c0b1b78(int a4, int a5);
float FUN_8c0c20e4(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0c219c(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0c2250(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0c2318(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0c23ec(int a4, int a5, int a6, int a7, int a8);
int FUN_8c0c5c90(int a4, int a5, int a6, int a7);
int FUN_8c0c92a0(int a4);
int FUN_8c0c92d8(int a4);
int FUN_8c0d1a18(int a4, int a5);
int mwRnaSetNumChan(int a4, int a5, int a6, int a7);
int vmsfb_create(int a4, int a5, int a6);


int mwRnaSetNumChan(int a4, int a5, int a6, int a7)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    if (a4 == 0) {
        t0 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948));
    } else {
        if ((int)a5 > (int)(unsigned char)(*(signed char *)((a4 + 0x2)))) {
            t1 = (mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A59E4));
        } else {
            *(unsigned char *)((a4 + 0x3)) = a5;
            t2 = *(int *)((a4 + 0x38));
            t3 = ((int (*)(int, int, int, int))((*(int *)(((*(int *)((t2 + 0x0))) + 0x1C)))))(t2, (signed char)a5, a6, a7);
            if (a5 == 1) {
                (((struct o64_uint *)(a4))->v) = 0x0;
                (((struct o68_uint *)(a4))->v) = 0x0;
            } else {
                (((struct o64_uint *)(a4))->v) = 0xFFFFFFF1;
                (((struct o68_uint *)(a4))->v) = 0xF;
            }
            t2 = 0x0;
            for (;;) {
                t3 = *(signed char *)((a4 + 0x3));
                if ((int)t2 >= (int)(unsigned char)t3) {
                    break;
                }
                mwRnaSetOutPan(a4, t2, (*(int *)((((t2 << 2) + (a4 + 0x64)) + 0x0))));
                t2 = (t2 + 0x1);
            }
            t1 = (unsigned char)t3;
        }
        t0 = t1;
    }
    return t0;
}

