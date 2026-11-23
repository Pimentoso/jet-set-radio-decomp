/* Straight-line functions with calls and guards (batch gen_da): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o16C_float { char p[0x16C]; float v; };
struct o170_int { char p[0x170]; int v; };
struct o170_uint { char p[0x170]; unsigned int v; };
struct o174_uint { char p[0x174]; unsigned int v; };
struct o178_int { char p[0x178]; int v; };
struct o188_uint { char p[0x188]; unsigned int v; };
struct o204_uint { char p[0x204]; unsigned int v; };
struct o24C_int { char p[0x24C]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_int { char p[0x88]; int v; };
struct oA8_int { char p[0xA8]; int v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
struct oF0_float { char p[0xF0]; float v; };
struct oF4_int { char p[0xF4]; int v; };
int FUN_8c06e438(void);
int FUN_8c1045cc(int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c2a4f84(int, int);
int jtCalcPoint(int, int);
int njTranslateEx(int);
int sdSysErrTrap(int, int, int);
int sdPstmGetFlg(int a4, int a5, int a6);
int FUN_8c078c84(int a4);

int sdPstmGetFlg(int a4, int a5, int a6)
{
    int stk[1];
    register int t0;
    register int t68;
    register int t73;
    register int t1;
    register int t2;
    int t3;

    t0 = *(int *)0x8C2AFD50;
    t68 = 0xD000001;
    t73 = a6;
    if (t0 == 0) {
    } else {
        t68 = 0x7000103;
        t73 = a6;
        if (a4 == 0) {
        } else {
            t68 = 0x7000203;
            t73 = a6;
            if (a6 == 0) {
            } else {
                t1 = *(signed char *)((a4 + 0x0));
                t2 = *(int *)((t0 + 0x4));
                t68 = 0x3000001;
                if (((int)(signed char)a5 >= 0) && (t3 = *(signed char *)((((t1 * 0x2A0) + t2) + 0x9)), (int)t3 > (int)(signed char)a5)) {
                    FUN_8c2a4f84(((((((struct o88_int *)(t0))->v)) + 0x1200) + ((((*(signed char *)((((signed char)a5 + (0x21C + ((t1 * 0x2A0) + t2))) + 0x0))) << 2) << 2) << 2)), ((int)stk + 0));
                    *(unsigned int *)((a6 + 0x0)) = (unsigned char)(*(signed char *)(((int)stk + 0)));
                    if ((*(int *)((((0x18C + ((t1 * 0x2A0) + t2)) + ((((signed char)a5 << 2) << 2) << 1)) + 0x0))) != 0) {
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) | 0x4);
                    } else {
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) & 0xFFFFFFFB);
                    }
                    if ((*(int *)((((0x18C + ((t1 * 0x2A0) + t2)) + ((((signed char)a5 << 2) << 2) << 1)) + 0x4))) != 0) {
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) | 0x10);
                    } else {
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) & 0xFFFFFFEF);
                    }
                    if ((*(int *)((((0x18C + ((t1 * 0x2A0) + t2)) + ((((signed char)a5 << 2) << 2) << 1)) + 0x1C))) != 0) {
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) | 0x8);
                    } else {
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) & 0xFFFFFFF7);
                    }
                    if ((*(int *)(((((((signed char)a5 << 2) << 2) << 1) + (0x18C + ((t1 * 0x2A0) + t2))) + 0x18))) != 0) {
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) | 0x20);
                    } else {
                        *(unsigned int *)((a6 + 0x0)) = ((*(int *)((a6 + 0x0))) & 0xFFFFFFDF);
                    }
                    t68 = 0x0;
                } else {
                    t73 = a6;
                }
            }
        }
    }
    if (t68 != 0) {
        sdSysErrTrap(0x8C2A2084, t68, t73);
    }
    return t68;
}

int FUN_8c078c84(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;

    t0 = 0x0;
    if (((((struct o70_int *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v)) != 9) {
        t1 = FUN_8c06e438();
        t2 = 0x0;
        if (t1 != 0) {
            t1 = 0x0;
            t3 = 0x0;
            for (;;) {
                if ((*(int *)(((((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) + 0x800) + t3))) == 0) {
                    break;
                }
                t1 = (t1 + 0x1);
                t3 = (t3 + 0x4);
                if ((unsigned int)0x3 <= (unsigned int)t1) {
                    return 0x0;
                }
            }
            (((struct oCC_uint *)(a4))->v) = 0x10;
            (((struct o204_uint *)(a4))->v) = 0x10;
            (((struct o16C_float *)(a4))->v) = 0.0f;
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) | 0x4000000);
            (((struct oA8_uint *)(a4))->v) = (((((struct oA8_int *)(a4))->v)) & 0xFFFFFFF9);
            *(unsigned int *)(((((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v)) + 0x800) + (t1 << 2))) = 0x1;
            (((struct o170_uint *)(a4))->v) = t1;
            (((struct o174_uint *)(a4))->v) = 0xA;
            (((struct o188_uint *)(a4))->v) = ((((struct o70_int *)(((((struct oF4_int *)(((((struct o6C_int *)(((((struct o24C_int *)(a4))->v))))->v))))->v))))->v));
            (((struct oF0_float *)(a4))->v) = 0.0f;
            (((struct o84_float *)(a4))->v) = 0.0f;
            (((struct o78_uint *)(a4))->v) = 0x0;
            FUN_8c27a9f8();
            njTranslateEx((a4 + 0x6C));
            FUN_8c1045cc(((((struct o7C_int *)(a4))->v)));
            if (((((struct o170_int *)(a4))->v)) == 0) {
                jtCalcPoint(((((struct o178_int *)(a4))->v)), (a4 + 0xD4));
            } else {
                jtCalcPoint((((((struct o178_int *)(a4))->v)) + 0xC), (a4 + 0xD4));
            }
            FUN_8c27a8a0();
            t2 = 0x1;
        }
        t0 = t2;
    }
    return t0;
}
