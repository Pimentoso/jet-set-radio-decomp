/* Straight-line functions with calls and guards (batch gen_hv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o14C_int { char p[0x14C]; int v; };
struct o14C_uint { char p[0x14C]; unsigned int v; };
struct o150_uint { char p[0x150]; unsigned int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o268_int { char p[0x268]; int v; };
struct o364_int { char p[0x364]; int v; };
struct o368_int { char p[0x368]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
int _jtActionGet(int);
int FUN_8c0413b8(int a4);

int FUN_8c0413b8(int a4)
{
    int stk[23];
    register int t7;
    register int t9;
    register int t8;
    register int t12;
    register int t13;
    register int t1;
    register int t10;
    register int t0;
    register int t11;
    register int t14;
    register int t3;
    register int t15;
    register int t16;
    register int t25;
    register int t45;
    register int t48;

    t0 = _jtActionGet(0x6A);
    if (t0 == 0) {
        for (;;) {
        }
    }
    (((struct o6C_uint *)(a4))->v) = 0x0;
    (((struct o158_uint *)(a4))->v) = 0x0;
    (((struct o70_uint *)(a4))->v) = 0x1;
    t1 = (((struct o268_int *)(t0))->v);
    t3 = (((struct o364_int *)(t0))->v);
    (((struct o14C_uint *)(a4))->v) = (*(int *)(((((((((t1 << 2) << 1) - t1) << 2) << 2) + 0x8C17F7CC) + ((t3 << 2) << 2)) + 0xC)));
    (((struct o150_uint *)(a4))->v) = ((((struct o368_int *)(t0))->v));
    *(unsigned int *)(((int)stk + 4)) = 0xFFFFFFDC;
    *(unsigned int *)(((int)stk + 0)) = 0x0;
    (((struct o40_uint *)(((int)stk + 0)))->v) = 0x0;
    *(unsigned int *)(((int)stk + 8)) = (a4 + 0x78);
    *(unsigned int *)(((int)stk + 12)) = (a4 + 0x7C);
    *(unsigned int *)(((((int)stk + 0) + 0x10) + 0x0)) = (a4 + 0x88);
    *(unsigned int *)(((int)stk + 4)) = ((*(int *)(((int)stk + 4))) + 0x8C17FCD0);
    *(unsigned int *)(((((int)stk + 0) + 0x1C) + 0x0)) = (a4 + 0x9C);
    *(unsigned int *)(((((int)stk + 0) + 0x20) + 0x0)) = (a4 + 0xA0);
    *(unsigned int *)(((((int)stk + 0) + 0x24) + 0x0)) = (a4 + 0xA4);
    *(unsigned int *)(((((int)stk + 0) + 0x28) + 0x0)) = (a4 + 0xA8);
    *(unsigned int *)(((((int)stk + 0) + 0x2C) + 0x0)) = (a4 + 0xB0);
    *(unsigned int *)(((((int)stk + 0) + 0x30) + 0x0)) = (a4 + 0xB4);
    *(unsigned int *)(((((int)stk + 0) + 0x34) + 0x0)) = (a4 + 0xB8);
    *(unsigned int *)(((((int)stk + 0) + 0x38) + 0x0)) = (a4 + 0x84);
    *(unsigned int *)(((((int)stk + 0) + 0x3C) + 0x0)) = (a4 + 0xAC);
    t7 = (a4 + 0xAC);
    t8 = (a4 + 0xA0);
    t9 = (a4 + 0x9C);
    t10 = (a4 + 0x88);
    t11 = 0xA4;
    t12 = 0xA8;
    t13 = 0x0;
    t14 = 0x0;
    t15 = 0x0;
    for (;;) {
        t16 = (((struct o14C_int *)(a4))->v);
        if ((unsigned int)t16 <= (unsigned int)t15) {
            break;
        }
        t7 = (*(int *)(((((((((t1 << 2) << 1) - t1) << 2) << 2) + 0x8C17F7CC) + ((t3 << 2) << 2)) + t14)));
        t10 = (*(int *)(((int)stk + 16)));
        t15 = (t15 + 0x1);
        t8 = (*(int *)(((int)stk + 28)));
        t10 = (t10 + t13);
        *(unsigned int *)(((a4 + 0x74) + t13)) = t7;
        t8 = (t8 + t13);
        t7 = (*(int *)(((((int)stk + 0) + 0x28) + 0x0)));
        t9 = (*(int *)(((int)stk + 8)));
        *(unsigned int *)((t9 + t13)) = 0x0;
        t7 = (t7 + t13);
        t11 = (*(int *)(((((int)stk + 0) + 0x34) + 0x0)));
        t9 = (*(int *)(((int)stk + 12)));
        *(unsigned int *)((t9 + t13)) = 0x0;
        t11 = (t11 + t13);
        t12 = (*(int *)(((int)stk + 4)));
        t25 = (((struct o14C_int *)(a4))->v);
        t9 = t25;
        t9 = (t9 << 2);
        t9 = (t9 << 1);
        t9 = (t9 + t25);
        t9 = (t9 << 2);
        t9 = (t9 + t12);
        t12 = (*(int *)(((int)stk + 0)));
        t9 = (t9 + t12);
        t12 = (*(int *)((t9 + 0x0)));
        *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = t12;
        t12 = (*(int *)((t9 + 0x4)));
        *(unsigned int *)(((((int)stk + 0) + 0x18) + 0x0)) = t12;
        t12 = (*(int *)(((int)stk + 0)));
        t12 = (t12 + 0xC);
        *(unsigned int *)(((int)stk + 0)) = t12;
        t12 = (*(int *)(((((int)stk + 0) + 0x14) + 0x0)));
        *(unsigned int *)((t10 + 0x0)) = t12;
        t12 = (*(int *)(((((int)stk + 0) + 0x18) + 0x0)));
        *(unsigned int *)((t10 + 0x4)) = t12;
        t9 = (*(int *)((t9 + 0x8)));
        *(unsigned int *)((t10 + 0x8)) = t9;
        *(float *)((t8 + 0x0)) = 0.0f;
        t8 = (*(int *)(((((int)stk + 0) + 0x20) + 0x0)));
        *(unsigned int *)((t8 + t13)) = 0x0;
        t9 = (*(int *)(((((int)stk + 0) + 0x24) + 0x0)));
        t8 = ((((struct o40_int *)(((int)stk + 0)))->v));
        *(unsigned int *)((t9 + t13)) = t8;
        *(float *)((t7 + 0x0)) = 0.0f;
        t7 = t8;
        t7 = (t7 + 0x5);
        (((struct o40_uint *)(((int)stk + 0)))->v) = t7;
        t7 = (*(int *)(((a4 + 0x74) + t13)));
        t7 = (t7 << 2);
        t8 = (*(int *)((t7 + ((((struct o0_int *)0x8C1843D8)->v)))));
        t7 = (*(int *)(((((int)stk + 0) + 0x2C) + 0x0)));
        *(unsigned int *)((t7 + t13)) = t8;
        t7 = (*(int *)(((a4 + 0x74) + t13)));
        t7 = (t7 << 2);
        t8 = (*(int *)((t7 + ((((struct o4_int *)0x8C1843D8)->v)))));
        t7 = (*(int *)(((((int)stk + 0) + 0x30) + 0x0)));
        *(unsigned int *)((t7 + t13)) = t8;
        *(float *)((t11 + 0x0)) = 0.0f;
        t45 = *(int *)(((((((((t1 << 2) << 1) - t1) << 2) << 2) + 0x8C17F7CC) + ((t3 << 2) << 2)) + t14));
        t14 = (t14 + 0x4);
        t7 = t45;
        t7 = (t7 << 2);
        t7 = (t7 << 1);
        t7 = (t7 - t45);
        t7 = (t7 << 2);
        t7 = (t7 + 0x8C17F698);
        t8 = (*(int *)((t7 + 0x14)));
        t48 = t13;
        t13 = (t13 + 0x48);
        t7 = (*(int *)(((((int)stk + 0) + 0x38) + 0x0)));
        *(unsigned int *)((t7 + t48)) = t8;
        t7 = (*(int *)(((((int)stk + 0) + 0x3C) + 0x0)));
        t8 = 0xFFFFFFFF;
        *(unsigned int *)((t7 + t48)) = t8;
    }
    return t16;
}
