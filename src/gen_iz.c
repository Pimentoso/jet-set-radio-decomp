/* Straight-line functions with calls and guards (batch gen_iz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o10_int { char p[0x10]; int v; };
struct o8_int { char p[0x8]; int v; };
int FUN_8c013de0(int, int);
int FUN_8c0b93c4(int, int, int, float);
int FUN_8c236c9a(int);
int jtTranslate(float, float, float);
int njPopMatrix(int);
int njPushMatrix(int, float, float, float, float, float, float, float, float);
int FUN_8c02bf88(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11);

int FUN_8c02bf88(int a4, int a5, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11)
{
    register int t0;
    register int t1;
    register int t3;
    register int t4;
    register int t2;

    njPushMatrix(0x0, f4, f5, f6, f7, f8, f9, f10, f11);
    t0 = 0;
    if (a4 == 0) {
        t1 = (((struct o8_int *)0x8CF001F4)->v);
        t2 = (((struct o10_int *)0x8CF001F4)->v);
        if (a5 == 1) {
            jtTranslate(30.5197601f, 0.0f, 0.0f);
            t3 = t2;
            t4 = t1;
            t0 = 1;
        } else {
            t3 = t2;
            t4 = t1;
            t0 = 1;
        }
    } else {
        if ((a4 == 1) || (a4 == 3)) {
            t1 = (((struct o0_int *)0x8CF001F4)->v);
            if (a5 == 0) {
                jtTranslate(-30.5197601f, 0.0f, 0.0f);
                t3 = 0x0;
                t4 = t1;
                t0 = 1;
            } else {
                t3 = 0x0;
                t4 = t1;
                t0 = 1;
            }
        }
    }
    if (t0) {
        if (t3 == 0) {
            FUN_8c236c9a(t4);
        } else {
            t0 = *(short *)((t3 + 0x2));
            t1 = (int)f4;
            if ((int)(int)f4 >= (int)(unsigned short)t0) {
                t1 = (FUN_8c013de0((int)f4, (unsigned short)t0));
            }
            FUN_8c0b93c4(t4, t3, 0x1, (float)t1);
        }
        return (njPopMatrix(0x1));
    } else {
        return a4;
    }
    return t0;
}
