/* Straight-line functions with calls and guards (batch gen_cn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o40_uint { char p[0x40]; unsigned int v; };
int FUN_8c29444e(int, int, int);
int FUN_8c2949cc(int);
int FUN_8c2949d4(void);
int buIsFormat(int);
int check_file_correct(int, int);
int open_file_handle(void);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int vmsfs_fopen(int a4, int a5, int a6);

int vmsfs_fopen(int a4, int a5, int a6)
{
    int stk[12];

    register int R1;
    register int R2;
    register int R3;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    v0_5 = a4;
    v0_3 = a5;
    v0_4 = a6;
    *(unsigned int *)(((int)stk + 0)) = v0_4;
    *(unsigned int *)((v0_4 + 0x0)) = 0x0;
    v0_2 = (v0_3);
    v0_0 = (0x0);
    v0_1 = (v0_5);
    if (((*(signed char *)(((v0_5 * 0x148) + 0x8C3407FA))) == 0)) goto L_8C29246C;
    v0_5 = (vmsio_isready(v0_1)) != 0;
    if (v0_5) goto L_8C292454;
    vmsfs_unmount(v0_1);
    L_8C29246C:;
    v0_0 = (0xFFFFFF01);
    L_8C292520:;
    return v0_0;
    L_8C292454:;
    v0_5 = (vmsio_ismount(v0_1)) == 0;
    if (v0_5) goto L_8C29246C;
    if (((*(signed char *)(((v0_1 * 0x148) + 0x8C340800))) != 0)) goto L_8C292472;
    goto L_8C29246C;
    L_8C292472:;
    v0_3 = (int)(buIsFormat(v0_1)) >= 0;
    if (v0_3) goto L_8C292482;
    v0_0 = (0xFFFFFF03);
    goto L_8C292520;
    L_8C292482:;
    v0_3 = (int)(FUN_8c2949d4()) < 0;
    if (v0_3) goto L_8C2924AC;
    v0_3 = (int)(check_file_correct(v0_1, v0_2)) >= 0;
    if (v0_3) goto L_8C2924A0;
    v0_0 = (0xFFFFFF41);
    goto L_8C292520;
    L_8C2924A0:;
    v0_4 = open_file_handle();
    v0_3 = (v0_4);
    if (!((v0_4 != 0))) goto L_8C2924AC;
    v0_2 = FUN_8c29444e(v0_1, v0_2, (((int)stk + 0) + 0x4));
    *(unsigned int *)0x8C3456FC = v0_2;
    if (((int)v0_2 >= 0)) goto L_8C292500;
    FUN_8c2949cc(v0_3);
    v0_0 = (0xFFFFFF05);
    goto L_8C292520;
    L_8C2924AC:;
    v0_0 = (0xFFFFFF07);
    goto L_8C292520;
    L_8C292500:;
    *(unsigned int *)((v0_3 + 0x4)) = v0_0;
    *(unsigned int *)((v0_3 + 0x34)) = (*(int *)(((int)stk + 44)));
    v0_2 = *(int *)(((int)stk + 16));
    *(unsigned int *)((v0_3 + 0x38)) = v0_2;
    (((struct o40_uint *)(v0_3))->v) = v0_2;
    *(unsigned int *)((v0_3 + 0x28)) = v0_1;
    *(unsigned short *)((v0_3 + 0x2)) = (*(short *)(((int)stk + 12)));
    *(unsigned char *)((v0_3 + 0x1)) = (*(signed char *)(((int)stk + 14)));
    *(unsigned int *)(((*(int *)(((int)stk + 0))) + 0x0)) = v0_3;
    v0_0 = (v0_0);
    goto L_8C292520;
}
