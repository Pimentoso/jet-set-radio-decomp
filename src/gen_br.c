/* Straight-line functions with calls and guards (batch gen_br): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o118_int { char p[0x118]; int v; };
struct o118_uint { char p[0x118]; unsigned int v; };
struct o11C_float { char p[0x11C]; float v; };
struct o120_float { char p[0x120]; float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_uchar { char p[0x4]; unsigned char v; };
struct o8_float { char p[0x8]; float v; };
struct o81C_int { char p[0x81C]; int v; };
struct o828_float { char p[0x828]; float v; };
struct o828_uint { char p[0x828]; unsigned int v; };
struct o82C_float { char p[0x82C]; float v; };
struct o830_float { char p[0x830]; float v; };
int FUN_8c013de0(void);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c0bb2ac(int, int, int, int);
int FUN_8c0bb2dc(int, int, int, int);
int FUN_8c0bb310(int, int, int, int);
int FUN_8c0bb340(int, int, int, int);
int FUN_8c1045cc(int);
int FUN_8c104710(int, int);
int FUN_8c235968(int);
int FUN_8c236c9a(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(float, float, float, float, float, float, float, float);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
int jtTranslate(float, float, float);
int njPopMatrix(int);
int njPushMatrix(int, float);
int njTranslateEx(int);
int njUnitMatrix(int);
int sdHostCmdSet(int);
int sdPstmResetPrmWrk(int, int);
int sdSysErrTrap(int, int, int);
int FUN_8c0530e0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c235aa4(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int sdPstmResetPrm(int a4, int a5);
int FUN_8c0baff8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c0bb0bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);
int FUN_8c028ed0(int a4, int a5, int a6, int a7, int a8, float f4);

int FUN_8c0530e0(int a4, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    int stk[3];
    register int t1;

    t1 = *(int *)(((a4 + 0x81C) + 0x4));
    (((struct o828_uint *)(a4))->v) = ((((struct o81C_int *)(a4))->v));
    *(unsigned int *)(((a4 + 0x828) + 0x4)) = t1;
    *(unsigned int *)(((a4 + 0x828) + 0x8)) = (*(int *)(((a4 + 0x81C) + 0x8)));
    FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
    njUnitMatrix(0x0);
    FUN_8c1045cc(((((struct o118_int *)(a4))->v)));
    *(float *)(((int)stk + 0)) = 0.0f;
    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
    (((struct o8_float *)(((int)stk + 0)))->v) = (-((((struct o11C_float *)(a4))->v)));
    FUN_8c104710(((int)stk + 0), ((int)stk + 0));
    FUN_8c27a8a0();
    (((struct o828_float *)(a4))->v) = (((((struct o828_float *)(a4))->v)) + (*(float *)(((int)stk + 0))));
    (((struct o82C_float *)(a4))->v) = (((((struct o82C_float *)(a4))->v)) + (*(float *)(((int)stk + 4))));
    (((struct o830_float *)(a4))->v) = (((((struct o830_float *)(a4))->v)) + ((((struct o8_float *)(((int)stk + 0)))->v)));
    (((struct o118_uint *)(a4))->v) = 0x0;
    (((struct o11C_float *)(a4))->v) = 0.0f;
    (((struct o120_float *)(a4))->v) = 0.0f;
    return 0x118;
}


int FUN_8c0baff8(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x0));
            t4 = *(int *)((t2 + 0x4));
            t5 = *(int *)((t2 + 0x8));
            t6 = *(int *)((t2 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            FUN_8c0bb2ac(t0, t4, a6, (t3 & 0x1));
            FUN_8c0bb2dc(t0, t5, a6, (t3 & 0x2));
            FUN_8c0bb310(t0, t6, a6, (t3 & 0x4));
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)(((a7 << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))(FUN_8c0baff8))(t2, a5, a6, a7);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

int FUN_8c0bb0bc(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    if (a4 != 0) {
        t0 = a4;
        for (;;) {
            t2 = *(int *)((a5 + 0x0));
            t3 = *(int *)((t2 + 0x4));
            t4 = *(int *)((t2 + 0x8));
            t5 = *(int *)((t2 + 0xC));
            FUN_8c27a9f8(f4, f5, f6, f7, f8, f9, f10, f11);
            FUN_8c0bb2ac(t0, t3, a6, ((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x1));
            FUN_8c0bb340(t0, t4, a6, ((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x8));
            FUN_8c0bb310(t0, t5, a6, ((*(int *)(((*(int *)((a5 + 0x0))) + 0x0))) & 0x4));
            t2 = *(int *)((t0 + 0x4));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))((*(int *)(((a7 << 2) + 0x8C1CE5F8)))))(t2, a5, a6, a7);
            }
            *(unsigned int *)((a5 + 0x0)) = ((*(int *)((a5 + 0x0))) + 0x10);
            t2 = *(int *)((t0 + 0x2C));
            if (t2 != 0) {
                t3 = ((int (*)(int, int, int, int))(FUN_8c0bb0bc))(t2, a5, a6, a7);
            }
            t1 = FUN_8c27a8a0();
            t0 = (*(int *)((t0 + 0x30)));
            if (t0 == 0) {
                break;
            }
        }
        t0 = t1;
    }
    return t0;
}

