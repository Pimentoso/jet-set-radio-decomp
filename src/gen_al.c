/* Straight-line functions with calls and guards (batch gen_al): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4_float { char p[0x4]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o6C_int { char p[0x6C]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct oB8_float { char p[0xB8]; float v; };
struct oC0_float { char p[0xC0]; float v; };
struct oF4_int { char p[0xF4]; int v; };
int EnemyLibCalcAngle(int, int, int, float);
int FUN_8c29444e(int, int, int);
int FUN_8c29496c(int, int);
int check_file_correct(int, int);
int get_fat(int, int);
int sdPstmResetPrm(int, int);
int sdSysErrTrap(int, int, int, int);
int vmsfs_read_retry(int, int, int);
int read_dir(int a4);
int vmsfs_scanfile(int a4, int a5, int a6);
int sdPstmSetUseSlotNum(int a4, int a5, int a6, int a7);
int FUN_8c092790(int a4, float f4);

int read_dir(int a4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;

    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C));
    t1 = *(int *)((t0 + 0x18));
    t2 = *(int *)((t0 + 0x14));
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x28));
    t3 = 0x0;
    if ((int)t1 > 0) {
        t4 = 0x0;
        t5 = t2;
        t2 = t0;
        for (;;) {
            t0 = vmsfs_read_retry(a4, (unsigned short)t5, t2);
            if ((int)t0 < 0) {
                break;
            }
            t6 = get_fat(a4, (unsigned short)t5);
            if ((unsigned short)t6 != 0xFFFA) {
                t4 = (t4 + 0x1);
                t5 = t6;
                t2 = (t2 + 0x200);
                if ((int)t4 >= (int)t1) {
                    return 0x0;
                }
                continue;
            }
            return 0x0;
        }
        t3 = t0;
    }
    return t3;
}

int vmsfs_scanfile(int a4, int a5, int a6)
{
    int stk[12];
    register int t0;
    register int t15;
    register int t3;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t12;
    register int t4;

    *(unsigned int *)(((int)stk + 0)) = a5;
    t0 = FUN_8c29444e(a4, a5, (((int)stk + 0) + 0x4));
    t15 = 0xFFFFFF05;
    if ((int)t0 < 0) {
    } else {
        t3 = FUN_8c29496c(a4, t0);
        t6 = *(int *)(((int)stk + 16));
        *(unsigned short *)((a6 + 0x0)) = t6;
        t5 = t4;
        t7 = (a6 + 0x2);
        t8 = 0x0;
        for (;;) {
            if ((int)t8 >= (int)(*(int *)(((int)stk + 44)))) {
                break;
            }
            t5 = a4;
            t3 = (get_fat(t5, t6));
            t5 = (unsigned short)t3;
            t6 = t5;
            *(unsigned short *)((t7 + 0x0)) = t6;
            t8 = (t8 + 0x1);
            t7 = (t7 + 0x2);
        }
        t12 = check_file_correct(a4, (*(int *)(((int)stk + 0))));
        t15 = t0;
        if ((int)t12 < 0) {
            t15 = t12;
        }
    }
    return t15;
}

int sdPstmSetUseSlotNum(int a4, int a5, int a6, int a7)
{
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t11;

    t1 = *(int *)0x8C2AFD50;
    t2 = 0xD000001;
    t3 = t1;
    t4 = a7;
    if (t1 != 0) {
        t2 = 0x7000103;
        t3 = t1;
        t4 = a7;
        if (a4 != 0) {
            t2 = 0x3000001;
            t3 = t1;
            t4 = a7;
            if (((int)(signed char)a5 >= (int)0x1) && ((int)(signed char)a5 <= (int)0x4)) {
                t11 = *(signed char *)((a4 + 0x0));
                t4 = *(int *)((t1 + 0x4));
                t1 = 0x3000001;
                if (((int)(signed char)a5 >= 0) && (t3 = *(signed char *)(((t4 + (t11 * 0x2A0)) + 0x8)), (int)t3 >= (int)(signed char)a5)) {
                    *(unsigned char *)(((t4 + (t11 * 0x2A0)) + 0x9)) = a5;
                    sdPstmResetPrm(a4, 0xFFFFFFFF);
                    t1 = 0x0;
                } else {
                    t3 = (t4 + (t11 * 0x2A0));
                    t4 = (t11 * 0x2A0);
                }
                t2 = t1;
            }
        }
    }
    if (t2 != 0) {
        sdSysErrTrap(0x8C2A3800, t2, t3, t4);
    }
    return t2;
}

int FUN_8c092790(int a4, float f4)
{
    int stk[3];
    register int t0;
    register int t4;
    register int t11;
    register int t12;

    t0 = (((struct o6C_int *)(a4))->v);
    *(float *)(((0x0 + ((int)stk + 0)) + 0x0)) = (((((struct oB8_float *)(((((struct oF4_int *)(t0))->v))))->v)) - ((((struct o6C_float *)(t0))->v)));
    (((struct o4_float *)(((int)stk + 0)))->v) = 0.0f;
    t4 = (((struct o6C_int *)(a4))->v);
    (((struct o8_float *)(((int)stk + 0)))->v) = (((((struct oC0_float *)(((((struct oF4_int *)(t4))->v))))->v)) - ((((struct o74_float *)(t4))->v)));
    EnemyLibCalcAngle((((((struct o6C_int *)(a4))->v)) + 0x78), ((int)stk + 0), 0x8000, f4);
    t11 = *(int *)((((int)stk + 0) + 0x4));
    (((struct o80_uint *)(a4))->v) = (*(int *)((((int)stk + 0) + 0x0)));
    *(unsigned int *)(((a4 + 0x80) + 0x4)) = t11;
    t12 = *(int *)((((int)stk + 0) + 0x8));
    *(unsigned int *)(((a4 + 0x80) + 0x8)) = t12;
    return t12;
}
