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
