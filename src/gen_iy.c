/* Straight-line functions with calls and guards (batch gen_iy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c013de0(int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c236c9a(int);
int jtTranslate(float, float, float);
int njPopMatrix(int);
int njPushMatrix(int, float);
int FUN_8c028ed0(int a4, int a5, int a6, int a7, int a8, float f4);
int FUN_8c028e24(int a4, int a5, int a6, float f4);

int FUN_8c028ed0(int a4, int a5, int a6, int a7, int a8, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    register int t6;
    int t4;
    register int t3;
    register int t7;
    register float u0;
    register int t5;

    t0 = 0x0;
    t1 = (a4 + (a7 << 2));
    t2 = (a5 + (a7 << 2));
    t3 = 0x0;
    t4 = a7;
    for (;;) {
        t5 = *(int *)((t1 + 0x0));
        if ((t5 != 0) && ((int)a8 > (int)t3)) {
            t0 = (*(int *)((t2 + 0x0)));
            if ((t0 != 0) && (t4 == a6)) {
                t0 = (*(int *)((t0 + 0x0)));
                t0 = (*(short *)((t0 + 0x2)));
                t6 = (int)f4;
                if ((int)t6 >= (int)(unsigned short)t0) {
                    t7 = (unsigned short)t0;
                    t0 = 0x8C013DE0;
                    t0 = (FUN_8c013de0(t6, t7));
                    t6 = t0;
                } else {
                    u0 = f4;
                }
                t0 = 0x8C27A974;
                t0 = (njPushMatrix(0x0, u0));
                t0 = 0x8C028F80;
                u0 = *(float *)((t0 + 0x0));
                t0 = 0x8C104624;
                t0 = (jtTranslate(0.0f, 0.0f, u0));
                t0 = (*(int *)((t2 + 0x0)));
                t7 = *(int *)((t0 + 0x0));
                t0 = 0x8C0B93C4;
                t0 = (FUN_8c0b93c4((*(int *)(((*(int *)((t1 + 0x0))) + 0x0))), t7, 0x1, (float)t6));
                t0 = 0x8C27A85C;
                t0 = (njPopMatrix(0x1));
                t0 = 0x0;
            } else {
                t0 = 0x8C236C9A;
                t0 = (FUN_8c236c9a((*(int *)((t5 + 0x0)))));
                t0 = 0x1;
            }
            t2 = (t2 + 0x4);
            t1 = (t1 + 0x4);
            t4 = (t4 + 0x1);
            t3 = (t3 + 0x1);
            continue;
        }
        break;
    }
    return t0;
}

int FUN_8c028e24(int a4, int a5, int a6, float f4)
{
    register int t0;
    register int t1;
    register int t2;
    int t3;
    register int t5;
    register int t6;
    register float u0;
    register int t4;

    t0 = 0x0;
    t1 = a4;
    t2 = a5;
    t3 = 0x0;
    for (;;) {
        t4 = *(int *)((t1 + 0x0));
        if (t4 == 0) {
            break;
        }
        t0 = (*(int *)((t2 + 0x0)));
        if ((t0 != 0) && (t3 == a6)) {
            t0 = (*(int *)((t0 + 0x0)));
            t0 = (*(short *)((t0 + 0x2)));
            t5 = (int)f4;
            if ((int)t5 >= (int)(unsigned short)t0) {
                t6 = (unsigned short)t0;
                t0 = 0x8C013DE0;
                t0 = (FUN_8c013de0(t5, t6));
                t5 = t0;
            } else {
                u0 = f4;
            }
            t0 = 0x8C27A974;
            t0 = (njPushMatrix(0x0, u0));
            t0 = 0x8C028EBC;
            u0 = *(float *)((t0 + 0x0));
            t0 = 0x8C104624;
            t0 = (jtTranslate(0.0f, 0.0f, u0));
            t0 = (*(int *)((t2 + 0x0)));
            t6 = *(int *)((t0 + 0x0));
            t0 = 0x8C0B93C4;
            t0 = (FUN_8c0b93c4((*(int *)(((*(int *)((t1 + 0x0))) + 0x0))), t6, 0x1, (float)t5));
            t0 = 0x8C27A85C;
            t0 = (njPopMatrix(0x1));
            t0 = 0x0;
        } else {
            t0 = 0x8C236C9A;
            t0 = (FUN_8c236c9a((*(int *)((t4 + 0x0)))));
            t0 = 0x1;
        }
        t2 = (t2 + 0x4);
        t1 = (t1 + 0x4);
        t3 = (t3 + 0x1);
    }
    return t0;
}
