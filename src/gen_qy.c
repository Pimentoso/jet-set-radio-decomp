/* Straight-line functions with calls and guards (batch gen_qy): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o70_int { char p[0x70]; int v; };
struct o74_int { char p[0x74]; int v; };
struct o78_int { char p[0x78]; int v; };
struct o84_int { char p[0x84]; int v; };
int FUN_8c0dad04(int);
int njColorBlendingMode(int, int);
int njDrawPolygon(int, int, int);
int njDrawTexture(int, int, int, int);
int njSetTexture(int);
int FUN_8c0dadf0(int a4);

int FUN_8c0dadf0(int a4)
{
    int stk[5];
    register int t19;
    register int t20;
    register int t43;
    register int t42;
    register int t24;
    register int t45;
    register int t25;
    register int t44;
    register int t23;
    register int t21;
    register int t22;
    register int t46;
    register int t0;
    register int t11;
    register int t26;
    register int t47;
    register int t59;
    register int t65;
    register int t18;
    register int t8;

    t0 = (((struct o84_int *)(a4))->v);
    t65 = 0x1;
    if ((unsigned int)t0 <= (unsigned int)0x1) {
    } else {
        if (((((struct o68_int *)(a4))->v)) != 0) {
            njColorBlendingMode(0x0, ((((struct o6C_int *)(a4))->v)));
            njColorBlendingMode(0x1, ((((struct o70_int *)(a4))->v)));
        } else {
            t8 = t0;
        }
        t11 = *(int *)((a4 + 0x0));
        if (t11 != 0) {
            njSetTexture(t11);
            t20 = *(int *)((a4 + 0x4));
            t18 = *(int *)(((*(int *)(((((t20 << 1) + t20) << 2) + ((*(int *)(((*(int *)((a4 + 0x0))) + 0x0))) + 0x8)))) + 0x0));
            t19 = (((t20 << 1) + t20) << 2);
            t21 = 0x0;
            t22 = 0x0;
            t23 = 0x0;
            t24 = 0x0;
            t25 = 0x0;
            for (;;) {
                t26 = (((struct o84_int *)(a4))->v);
                if ((unsigned int)(t26 << 1) <= (unsigned int)t21) {
                    break;
                }
                t20 = a4;
                t20 = (t20 + 0x74);
                t19 = 0x8CFC0000;
                t19 = (t19 + 0x4);
                *(float *)(((0x8CFC0000 + t24) + 0x0)) = (*(float *)((((*(int *)((t20 + 0x0))) + t25) + 0x0)));
                t19 = (t19 + t24);
                *(float *)((t19 + 0x0)) = (*(float *)(((((*(int *)((t20 + 0x0))) + 0x4) + t25) + 0x0)));
                t19 = (*(int *)((t20 + 0x0)));
                t19 = (t19 + 0x8);
                t19 = (t19 + t25);
                t20 = 0x8CFC0000;
                t20 = (t20 + 0x10);
                *(float *)(((0x8CFC0008 + t24) + 0x0)) = (*(float *)((t19 + 0x0)));
                t19 = a4;
                t20 = (t20 + t24);
                t19 = (t19 + 0x7C);
                *(float *)(((0x8CFC000C + t24) + 0x0)) = (*(float *)(((((((struct o78_int *)(a4))->v)) + t23) + 0x0)));
                *(float *)((t20 + 0x0)) = (*(float *)((((((((struct o78_int *)(a4))->v)) + 0x4) + t23) + 0x0)));
                t20 = (FUN_8c0dad04(((*(int *)((t19 + 0x0))) + t22)));
                t19 = 0x8CFC0000;
                t19 = (t19 + 0x14);
                *(unsigned int *)((t19 + t24)) = t20;
                t25 = (t25 + 0xC);
                t24 = (t24 + 0x18);
                t23 = (t23 + 0x8);
                t22 = (t22 + 0x10);
                t21 = (t21 + 0x1);
            }
            t59 = (njDrawTexture(0x8CFC0000, (t26 << 1), t18, 0x1));
        } else {
            t42 = t8;
            t44 = 0x0;
            t45 = 0x0;
            t46 = 0x0;
            for (;;) {
                t47 = (((struct o84_int *)(a4))->v);
                if ((unsigned int)(t47 << 1) <= (unsigned int)t46) {
                    break;
                }
                t42 = 0x8CFC0000;
                t43 = 0x8CFC0000;
                t42 = (t42 + t45);
                t43 = (t43 + 0x4);
                *(float *)((t42 + 0x0)) = (*(float *)(((((((struct o74_int *)(a4))->v)) + t44) + 0x0)));
                t42 = a4;
                t43 = (t43 + t45);
                *(float *)((t43 + 0x0)) = (*(float *)((((((((struct o74_int *)(a4))->v)) + 0x4) + t44) + 0x0)));
                t42 = (t42 + 0x7C);
                t43 = ((((struct o74_int *)(a4))->v));
                t43 = (t43 + 0x8);
                t43 = (t43 + t44);
                *(float *)(((0x8CFC0008 + t45) + 0x0)) = (*(float *)((t43 + 0x0)));
                t43 = (FUN_8c0dad04(((*(int *)((t42 + 0x0))) + t45)));
                t42 = 0x8CFC0000;
                t42 = (t42 + 0xC);
                *(unsigned int *)((t42 + t45)) = t43;
                t44 = (t44 + 0xC);
                t45 = (t45 + 0x10);
                t46 = (t46 + 0x1);
            }
            t59 = (njDrawPolygon(0x8CFC0000, (t47 << 1), 0x1));
        }
        return t59;
    }
    return t65;
}
